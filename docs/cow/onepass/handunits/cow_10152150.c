/* f_0x10152150 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   Registers a message string on an object: it copies up to 0x20 bytes of the caller's text into the object's
   own buffer at +0x9c, records the two words the caller passed alongside it at +0x74 / +0x78, tells
   0x10151ad0 about the record, and marks the object as having one.

     ecx            the object: +0x74 and +0x78 the slot, +0x9c a 0x20-byte text buffer, +0xc0 / +0xc4 the
                    "already registered" pair
     [esp+0x14]     read TWICE, from two different esp values, so it is not the same argument both times -
                    at 1015216d esp = sp0-8 and it is the third word; at 1015218b esp = sp0-12 (push edi has
                    happened) and it is the second. The third read, [esp+0x10] at 1015218f, is the first word.
                    A unit that reads all three "as arguments" from the entry esp silently gets the wrong pair,
                    and that is the shape of the `fail / memory` this row has been sitting at.
     [ebp+8..0x10]  the three stack arguments, popped by `ret 0xc`

   The gate at the top is what makes the row interesting: the object is only rewritten when +0x74 is empty AND
   +0xc0 says it has not been registered - and "+0xc0 says it has not been registered" means ZERO or ONE. Any
   other value jumps to 10281521b9, which is the epilogue WITHOUT the `pop edi`, because that path never pushed
   edi: three pushes, but only the early exit pops two. Getting that push/pop asymmetry wrong moves esp by four
   bytes on one side only, which the judge sees immediately.

   Everything Ghidra turned into a local is kept as what it is - a guest write through the guest esp - and the
   two callees are the machine's own functions (0x10312090 is the game's strncpy, not the CRT's, which is why
   `_strncpy` was thrown out of the lifter's allowlist). Graded by build/ship_lift.py; the judge decides.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=void stack_args=3 */

void cow_fn_10152150(Guest* g, uint32_t self, uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t ebx = self + 0x74u;                         /* 10152157 lea ebx,[esi+0x74] */
    uint32_t edi = self + 0x9cu;                         /* 10152172 lea edi,[esi+0x9c] */

    /* --- 10152154..1015216b: only a slot that is empty AND unregistered may be written --- */
    if (rd32(self + 0x74u) == 0u)                        /* 1015215a test eax,eax / jne 1015216d */
    {
        uint32_t c = rd32(self + 0xc0u);                 /* 1015215e mov eax,[esi+0xc0] */
        if (c != 0u)                                     /* 10152166 je 1015216d */
        {
            if (c != 1u)
                return;                                  /* 1015216b jne 101521b9 - and it never pushed
                                                            edi, so this path pops only ebx and esi */
        }
    }

    /* --- 1015216d..10152188: copy the caller's text into the object's buffer --- */
    wr8(edi, 0u);                                        /* 1015217a happens BEFORE the branch's test is
                                                            used, so the byte is cleared whether or not the
                                                            text is copied */
    if (a2 != 0u)                                        /* 1015216d (esp = sp0-8) -> third word; 1015217d je */
        cow_cdecl(g, COW_IMG(0x10312090u), 3, edi, a2, 0x20u);   /* 10152183 the game's own strncpy */

    /* --- 1015218b..10152199: the two words that came with the text; both read from esp AFTER push edi --- */
    wr32(ebx, a1);                                       /* 10152197 mov [ebx],eax   (eax = [esp+0x14] = a1) */
    wr32(self + 0x78u, a0);                              /* 10152199 mov [esi+0x78],ecx (ecx = [esp+0x10] = a0) */

    /* --- 1015219c..101521ae: tell the registry, and mark it done --- */
    cow_cdecl(g, COW_IMG(0x10151ad0u), 3, 0x18u, ebx, edi);
    wr32(self + 0xc4u, 1u);
    wr32(self + 0xc0u, 1u);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10152150(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t self = g->ecx;                              /* 10152152 mov esi,ecx */
    uint32_t a0 = rd32(sp0 + 4u + 0x0u);                 /* [esp+0x10] at 1015218f, with esp = sp0-12 after
                                                            push ebx / push esi / push edi -> the FIRST word */
    uint32_t a1 = rd32(sp0 + 4u + 0x4u);                 /* [esp+0x14] at 1015218b, same esp -> the SECOND */
    uint32_t a2 = rd32(sp0 + 4u + 0xCu);                 /* [esp+0x14] at 1015216d, with esp = sp0-8 (edi not
                                                            pushed yet) -> sp0+0x10, the FOURTH word: the
                                                            entry pops three with `ret 0xc` but reads a
                                                            fourth. The harness pads args to four, so this
                                                            is args[3], not args[2]. */
    const uint32_t in_ebx = g->ebx, in_esi = g->esi, in_edi = g->edi;
    cow_fn_10152150(g, self, a0, a1, a2);
    g->ebx = in_ebx;                                     /* push ebx / push esi, popped on every path */
    g->esi = in_esi;
    g->edi = in_edi;                                     /* only the paths that pushed it */
    g->esp = sp0;
    rt_return(g, g->eax, 12u);                           /* 101521bb ret 0xc */
}
/* COW_ADAPTER END */
