/* f_0x1031ed6b - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 1

   Calls a formatting/parse helper, derives status flags, and writes a result structure.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=2 */
void cow_fn_1031ed6b(Guest* g, uint32_t out, uint32_t param2, uint32_t sp0)
{
    const uint32_t ebp = sp0 - 4u;
    const uint32_t local_18 = ebp - 0x18u;
    const uint32_t local_c  = ebp - 0xcu;
    const uint32_t local_8  = ebp - 0x8u;
    const uint32_t local_4  = ebp - 0x4u;

    (void)cow_frame(g, sp0, 0x40u);

    uint32_t flags = cow_cdecl(g, COW_IMG(0x103246d8u), 7u,
                               local_18,
                               local_4,
                               param2,
                               0u,
                               0u,
                               0u,
                               0u);

    uint32_t edi = 0u;

    if ((flags & 4u) != 0u)
    {
        edi = 0x200u;
        wr32(local_c, 0u);
        wr32(local_8, 0u);
    }
    else
    {
        uint32_t eax = cow_cdecl(g, COW_IMG(0x10323837u), 2u,
                                 local_18,
                                 local_c);

        if (((flags & 2u) != 0u) || (eax == 1u))
        {
            edi = 0x80u;
        }

        if (((flags & 1u) != 0u) || (eax == 2u))
        {
            edi |= 0x100u;
        }
    }

    uint32_t ecx = rd32(local_4);
    ecx = ecx - param2;

    double d = rdf64(local_c);

    wr32(out, edi);
    wrf64(out + 0x10u, d);
    wr32(out + 4u, ecx);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1031ed6b(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t out = rd32(sp0 + 4u);
    const uint32_t param2 = rd32(sp0 + 8u);

    cow_fn_1031ed6b(g, out, param2, sp0);

    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
