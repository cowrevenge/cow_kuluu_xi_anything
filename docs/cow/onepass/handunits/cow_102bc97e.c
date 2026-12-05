/* f_0x102bc97e - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   Pulls the COMMAND WORD out of a script line and hands it to the object's two hooks.

     ebx  = [ebp+8]   the object: +0x6c the parse flags, +0x40 an optional callback
     esi  = [ebp+0xc] the line

   The flags at +0x6c are a pair of bits, and they are what the lifter could not decide for itself, so both
   are read straight off the object:

     neither 0x40000 nor 0x80000  -> the line is used unchanged, no copy at all
     0x80000 (TRIM)               -> the word is COPIED into the 16-byte local at [ebp-0x10] and terminated
     0x40000 (the other bit)      -> without 0x80000 it only moves the pointer along, it does not copy

   With a line that starts at '#', the word is the run from +1 up to the first space within the next fourteen
   characters, copied down over the '#', and terminated one past it; the `rep movsd` / `rep movsb` pair is the
   compiler's split of that copy into dwords and a tail, and it reads exactly `count` bytes, so the byte loop
   below reads exactly the same bytes and no more (a wider read could fault where the original does not). The
   terminator index is the counter register, NOT the count: when the count comes out of `dec eax` at or below
   zero the loop is skipped with the counter still 0, so the string is empty, and that is a different byte
   from buffer[count].

   Without the '#', TRIM instead synthesises the word "0".

   Then, in order, the optional callback at [ebx+0x40] as cdecl (ebx, the word) and 0x102bcb20 as cdecl
   (ebx, the word); both are followed by `pop ecx / pop ecx`, so the callee pops nothing.

   The word lives at [ebp-0x10], which is GUEST stack (this function's own frame), because the two callees are
   handed a pointer to it - a host C array would not be an address they can read. EAX and EDX are both
   compared at the `ret` and neither is written here: the two callees leave them, so the unit returns what
   they left rather than a value it computed.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=2 */

static void cow_copy_bytes(uint32_t dst, uint32_t src, uint32_t n)
{
    for (; n != 0u; ++dst, ++src, --n)
        wr8(dst, rd8(src));
}

void cow_fn_102bc97e(Guest* g, uint32_t obj, uint32_t str, uint32_t buf)
{
    uint32_t flags = rd32(obj + 0x6cu);                /* 102bc98c mov ecx,[ebx+0x6c] */
    uint32_t esi = str;

    if ((flags & 0xc0000u) != 0u)                      /* 102bc98f test ecx,0xc0000 / je 102bc9f0 */
    {
        if (rd8(str) == 0x23u)                         /* 102bc997 cmp byte[esi],0x23 ('#') */
        {
            uint32_t eax = 1u;                         /* 102bc99c..102bc99e xor eax,eax / inc eax */
            for (;;)                                   /* 102bc99f..102bc9a9 */
            {
                if (rd8(str + eax) == 0x20u) break;    /* the first space, searched from +1 */
                ++eax;
                if (eax >= 0xfu) break;                /* cmp eax,0xf / jl - so 15 stops the scan */
            }

            if ((flags & 0x80000u) == 0u)              /* 102bc9ab test ecx,0x80000 / je 102bc9d9 */
            {
                esi = str + eax;                       /* 102bc9d9: no copy, just step past the word */
            }
            else
            {
                uint32_t n = eax - 1u;                 /* 102bc9b5 dec eax */
                uint32_t term = 0u;                    /* 102bc9b3 xor ecx,ecx - the terminator index */
                if ((int32_t)n > 0)                    /* 102bc9b6 test eax,eax / 102bc9b8 jle 102bc9d2 */
                {
                    term = n;                          /* 102bc9ba mov ecx,eax */
                    /* 102bc9bd..102bc9cd: rep movsd (n>>2 dwords) then rep movsb (n&3 bytes), from str+1
                       into the frame at [ebp-0x10] - `inc esi` at 102bc9bf is what skips the '#' */
                    cow_copy_bytes(buf, str + 1u, n);
                }
                wr8(buf + term, 0u);                   /* 102bc9d2 and byte ptr [ebp+ecx-0x10], 0 */
                esi = buf;                             /* 102bc9ed lea esi,[ebp-0x10] */
            }
        }
        else if ((flags & 0x80000u) != 0u)             /* 102bc9dd test ecx,0x80000 / je 102bc9f0 */
        {
            wr8(buf + 1u, 0u);                         /* 102bc9e5 and byte ptr [ebp-0xf], 0  - FIRST */
            wr8(buf, 0x30u);                           /* 102bc9e9 mov byte ptr [ebp-0x10], 0x30 ('0') */
            esi = buf;                                 /* 102bc9ed */
        }
    }

    /* 102bc9f0..102bc9fc: the object's own hook, if it has one - cdecl, the caller pops both words */
    {
        uint32_t cb = rd32(obj + 0x40u);
        if (cb != 0u)
            cow_cdecl(g, cb, 2, obj, esi);
    }
    /* 102bc9fd..102bca05: then the common tail */
    cow_cdecl(g, COW_IMG(0x102bcb20u), 2, obj, esi);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102bc97e(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t obj = rd32(sp0 + 4u + 0x0u);              /* 102bc985 mov ebx,[ebp+8] */
    uint32_t str = rd32(sp0 + 4u + 0x4u);              /* 102bc989 mov esi,[ebp+0xc] */
    /* 102bc981 sub esp,0x10 and the word at [ebp-0x10]: the callees are given a POINTER to it, so it has to
       be real guest memory at the address the machine used, not a host array. */
    const uint32_t buf = sp0 - 0x10u;
    const uint32_t in_ebx = g->ebx, in_esi = g->esi, in_edi = g->edi, in_ebp = g->ebp;
    cow_fn_102bc97e(g, obj, str, buf);
    g->ebx = in_ebx; g->esi = in_esi; g->edi = in_edi; g->ebp = in_ebp;
    g->esp = sp0;
    rt_return(g, g->eax, 0u);                          /* 102bca09: leave / ret - a bare ret, the CALLER pops
                                                          the two words (contract stack_args=2) */
}
/* COW_ADAPTER END */
