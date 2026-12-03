/* f_0x102eb17e - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 1

   Parses a mask string, accumulating bit flags for recognized characters and validating that each character's type does not exceed the previous one.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=1 */
uint32_t cow_fn_102eb17e(Guest* g, uint32_t self, uint32_t str)
{
    (void)g;
    if (str == 0u) {
        return 0xF0000u;
    }
    uint8_t c = rd8(str);
    if (c == 0u) {
        return 0xF0000u;
    }

    uint32_t eax = 0u;
    uint32_t edx = str;
    uint32_t prev_type = 0u; /* value stored at [ebp+8], updated each iteration */

    for (;;) {
        int32_t ecx = (int32_t)(int8_t)c;
        uint32_t type_val;

        if (ecx > 0x77) {
            /* 'x','y','z' or other chars > 'w' */
            ecx -= 0x78;
            if (ecx == 0) {
                /* 'x' -> type 0, flag 0x10000 */
                type_val = 0u;
                eax |= 0x10000u;
            } else {
                ecx -= 1;
                if (ecx == 0) {
                    /* 'y' -> type 1, flag 0x20000 */
                    type_val = 1u;
                    eax |= 0x20000u;
                } else {
                    ecx -= 1;
                    if (ecx != 0) {
                        goto invalid;
                    }
                    /* 'z' -> type 2, flag 0x40000 */
                    type_val = 2u;
                    eax |= 0x40000u;
                }
            }
        } else if (ecx == 0x77) {
            /* 'w' -> type 3, flag 0x80000 */
            type_val = 3u;
            eax |= 0x80000u;
        } else {
            ecx -= 0x61;
            if (ecx == 0) {
                /* 'a' -> type 3, flag 0x80000 */
                type_val = 3u;
                eax |= 0x80000u;
            } else {
                ecx -= 1;
                if (ecx == 0) {
                    /* 'b' -> type 2, flag 0x40000 */
                    type_val = 2u;
                    eax |= 0x40000u;
                } else {
                    ecx -= 5;
                    if (ecx == 0) {
                        /* 'g' -> type 1, flag 0x20000 */
                        type_val = 1u;
                        eax |= 0x20000u;
                    } else {
                        ecx -= 0xb;
                        if (ecx != 0) {
                            goto invalid;
                        }
                        /* 'r' -> type 0, flag 0x10000 */
                        type_val = 0u;
                        eax |= 0x10000u;
                    }
                }
            }
        }

        /* Check at 102eb1c1: if (edx != esi) && (type_val <= prev_type) -> invalid */
        if (edx != str) {
            if (type_val <= prev_type) {
                goto invalid;
            }
        }

        edx += 1u;
        prev_type = type_val;
        c = rd8(edx);
        if (c == 0u) {
            break;
        }
    }

    return eax;

invalid:
    cow_cdecl(g, COW_IMG(0x102ea931u), 3u, self, COW_IMG(0x10346784u), str);
    wr32(self + 0x98u, 1u);
    return 0u;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102eb17e(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_102eb17e(g, g->ecx, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, result, 4u);
}
/* COW_ADAPTER END */
