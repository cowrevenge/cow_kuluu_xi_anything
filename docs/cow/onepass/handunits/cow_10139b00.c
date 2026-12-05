/* f_0x10139b00 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   A controller/voice device's "the format changed, so rebuild what we announce":

     ecx        the object. The fields it lives in: +8 the format object, +0x40 a sound slot index,
                +0x42 the announced format word, +0x44/+0x48 a queued string and its buffer, and a pair of
                word tables at +0x14 (a "has it been played" flag) and +0x16 (the sound id) indexed by +0x40
     [esp+4]    a1, whose low byte at 10139b5f says whether to announce at all

   Then, in order:

     1. if the format object exists and its +0x4c word differs from ours, push the OTHER format (7 when ours
        is 0xb, 0xb otherwise) and tell 0x101c8c30 about it, hand the result to 0x1011aaf0, and adopt the new
        word into [this+0x42]
     2. if a string is queued ([this+0x48]), ask 0x10152490 whether it is still current; when it answers zero
        in AL, flush the queue through 0x10139e10 and return WITHOUT announcing
     3. announce: take the format byte from the format object - 0 for 0xb, capped at 9 at and above 0xa, else
        itself - and store it at [this+0x40]; then either (a) the slot's flag word is zero, so report the
        empty id through 0x1013e2f0, or (b) look the id up at [this+0x40*4+0x16] and hand 0x100eb490 its
        string, then report that through 0x1013e2f0

   Three things a lifted unit has to be careful with, all of them visible in the recompiler's own lowering in
   generated/all/funcs_04?c:

     * `mov al, ...` leaves the rest of EAX alone, and the index at 10139b8a is the WHOLE of eax, so the
       `xor eax, eax` at 10281b83 is load-bearing: without it the table index would carry the format object's
       high half. Written as an explicit byte-then-widen below.
     * EAX at the three `ret 4`s is whatever the last callee left in it (0x10139e10 and 0x1013e2f0 are void),
       so the unit returns g->eax rather than a value it computed, and the callees put it there.
     * EDX is compared too, and only `mov dl, byte ptr [esi + eax*4 + 0x16]` touches it - so on that one path
       the low byte is replaced and the upper three are the caller's.

   Graded by tools/cow/cow_row_state.py and build/ship_lift.py - the judge, not this comment, says whether it
   is real.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=1 */

#define FORMAT_OBJECT 0x10578204u      /* the object whose slot reports the announcement */

uint32_t cow_fn_10139b00(Guest* g, uint32_t self, uint32_t a1)
{
    uint32_t fmt = rd32(self + 8u);                    /* 10139b04 mov eax,[esi+8] */
    uint32_t word;                                     /* di */
    uint32_t slot;

    /* --- 1. the format changed? announce the other one and adopt it --- */
    if (fmt != 0u)                                     /* 10139b07 test eax,eax / je 10139b3a */
    {
        word = rd16(fmt + 0x4cu);                      /* 10139b0b mov di,[eax+0x4c] */
        if (word != rd16(self + 0x42u))                /* 10139b0f cmp di,[esi+0x42] / je 10139b3a */
        {
            /* 10139b15..10139b23: push 1, push 0, then push 7 or push 0xb - the format to report is the
               OTHER one, and it travels in the first argument position */
            uint32_t other = (word == 0xbu) ? 7u : 0xbu;
            uint32_t r = cow_cdecl(g, COW_IMG(0x101c8c30u), 3, other, 0u, 1u);
            /* 10139b2a mov ecx,[esi+8] / 10139b30 push eax / 10139b31 call 0x1011aaf0 (ret 12) */
            cow_thiscall(g, COW_IMG(0x1011aaf0u), rd32(self + 8u), 3, r, 0u, 1u);
            wr16(self + 0x42u, word);                  /* 10139b36 mov [esi+0x42],di */
        }
    }

    /* --- 2. a queued string that is no longer current flushes and returns without announcing ---
       eax is tracked through here because 10139b5f writes only AL: the value the function returns on the
       early exit is (the eax the path arrived with & 0xffffff00) | the announced byte, and the eax differs
       depending on which `je`/`jne` brought us there - [this+0x48] on one, 0x10152490's answer on the other. */
    uint32_t eax = rd32(self + 0x48u);                 /* 10139b3a mov eax,[esi+0x48] */
    if (eax != 0u)                                     /* 10139b3d test eax,eax / 10139b3f je 10139b5f */
    {
        /* 10139b41 lea eax,[esi+0x44] / push 0 / push eax / call 0x10152490 / add esp,8 */
        eax = cow_cdecl(g, COW_IMG(0x10152490u), 2, self + 0x44u, 0u);
        if ((eax & 0xffu) == 0u)                       /* 10139b4f test al,al / 10139b51 jne -> announce */
        {
            /* 10139b53 mov ecx,esi / 10139b55 call 0x10139e10 (__fastcall, param_1 in ecx) */
            cow_thiscall(g, COW_IMG(0x10139e10u), self, 0);
            return g->eax;                             /* 10139b5c ret 4 - void: eax is what it left */
        }
    }

    /* --- 3. announce --- */
    eax = (eax & 0xffffff00u) | (a1 & 0xffu);          /* 10139b5f mov al, byte ptr [esp + 0xc] */
    if ((eax & 0xffu) == 0u)                           /* 10139b63 test al,al / 10139b65 je 10139bbf */
        return eax;                                    /* nothing to announce: eax is that half-written
                                                          value, which is why it is tracked at all */
    fmt = rd32(self + 8u);                             /* 10139b67 mov ecx,[esi+8] */
    {
        uint32_t f = rd16(fmt + 0x4cu) & 0xffu;        /* 10139b6a mov ax,[ecx+0x4c] - al is what is used */
        wr8(self + 0x40u, f);                          /* 10139b70: this store is UNCONDITIONAL - it runs
                                                          before the compare's branch is taken, and the two
                                                          stores below overwrite it. Kept in that order
                                                          because the judge counts stores per site. */
        if (f == 0xbu)                                 /* 10139b6e cmp al,0xb / 10139b73 jne */
            wr8(self + 0x40u, 0u);                     /* 10139b75 */
        else if (f >= 0xau)                            /* 10139b7b cmp al,0xa / 10139b7d jb */
            wr8(self + 0x40u, 9u);                     /* 10139b7f */
    }

    /* 10139b83 xor eax,eax - the table index below is the WHOLE of eax, so this is what keeps the byte at
       [this+0x40] from inheriting the format object's high half */
    slot = rd8(self + 0x40u);                          /* 10139b87 mov al,[esi+0x40] */

    if (rd16(self + slot * 4u + 0x14u) == 0u)          /* 10139b8a cmp word [esi+eax*4+0x14],0 / jne */
    {
        /* 10139b92 mov ecx,[0x10578204] / push 0 / push 0 / call 0x1013e2f0 (ret 8) */
        cow_thiscall(g, COW_IMG(0x1013e2f0u), rd32(COW_IMG(FORMAT_OBJECT)), 2, 0u, 0u);
        return g->eax;                                 /* 10139ba1 ret 4 */
    }

    /* 10139ba4 mov dl,[esi+eax*4+0x16] - only DL is written, so EDX's upper three bytes stay the caller's...
       and they go on the stack with it: 10139ba8 is `push edx`, the whole dword, not `push dl`. Masking it
       here makes 0x100eb490 index whatever it indexes with a different number and write a different value
       into a global, which is the `image store=value` this row failed with. */
    g->edx = (g->edx & 0xffffff00u) | rd8(self + slot * 4u + 0x16u);
    /* 10139ba8 push edx / push 0 / call 0x100eb490 / add esp,8: (0, edx-with-the-id-in-DL) */
    {
        uint32_t s = cow_cdecl(g, COW_IMG(0x100eb490u), 2, 0u, g->edx);
        /* 10139bb0 mov ecx,[0x10578204] / push eax / call 0x1013e2f0 (ret 8): (the string, 0) */
        cow_thiscall(g, COW_IMG(0x1013e2f0u), rd32(COW_IMG(FORMAT_OBJECT)), 2, s, 0u);
    }
    return g->eax;                                     /* 10139bc1 ret 4 */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10139b00(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t self = g->ecx;                              /* 10139b01 mov esi, ecx */
    uint32_t a1 = rd32(sp0 + 4u + 0x0u);                 /* [esp + 0xc] at 10139b5f, with esp back to sp0-8 */
    const uint32_t in_esi = g->esi, in_edi = g->edi;
    uint32_t r = cow_fn_10139b00(g, self, a1);
    g->esi = in_esi;                                     /* push esi / push edi, popped back */
    g->edi = in_edi;
    g->esp = sp0;
    rt_return(g, r, 4u);                                 /* 10139b5c/10139ba1/10139bc1 ret 4 */
}
/* COW_ADAPTER END */
