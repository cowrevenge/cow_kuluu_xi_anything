/* f_0x1032104e - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 1

   validates an object, searches a table returned by FUN_1031652b, and dispatches matches to FUN_103213bc or failure paths.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=void stack_args=8 */
void cow_fn_1032104e(Guest* g, uint32_t sp0,
                     uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3,
                     uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    const uint32_t frame = cow_frame(g, sp0, 0x1cu);
    (void)frame;

    const uint32_t addr_local_4   = sp0 - 8u;       /* [ebp - 4]  */
    const uint32_t addr_local_8   = sp0 - 0xcu;     /* [ebp - 8]  */
    const uint32_t addr_local_c   = sp0 - 0x10u;    /* [ebp - c]  */
    const uint32_t addr_local_10  = sp0 - 0x14u;    /* [ebp - 10] */
    const uint32_t addr_local_14  = sp0 - 0x18u;    /* [ebp - 14] */
    const uint32_t addr_local_18  = sp0 - 0x1cu;    /* [ebp - 18] */

    uint32_t local_10;
    uint32_t local_14;
    uint32_t esi;
    uint32_t ebx;
    uint32_t edi;
    uint32_t ebp8;
    uint32_t ebp10;
    uint32_t mode;
    uint32_t p;
    uint32_t r;
    uint32_t local_4;
    uint32_t local_18;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t ptr;
    uint32_t edi_ptr;
    uint32_t r2;
    uint32_t outer_done;
    uint32_t inner_done;
    uint32_t loop_done;

    local_10 = rd32(arg1 + 8u);
    local_14 = 0u;
    wr8(addr_local_14, 0u);

    if ((int32_t)local_10 < -1)
    {
        cow_cdecl(g, COW_IMG(0x10321895u), 0u);
    }
    else
    {
        uint32_t ecx = arg4;
        if ((int32_t)local_10 >= (int32_t)rd32(ecx + 4u))
        {
            cow_cdecl(g, COW_IMG(0x10321895u), 0u);
        }
    }

    esi = arg0;
    ebx = 0xe06d7363u;
    edi = 0x19930520u;
    ebp8 = arg0;
    ebp10 = arg2;

    mode = 0u; /* 0 = return, 1 = lab_103210f3, 2 = lab_103211d6 */

    if (rd32(esi) != ebx)
    {
        mode = 2u;
    }
    else if (rd32(esi + 0x10u) != 3u ||
             rd32(esi + 0x14u) != edi ||
             rd32(esi + 0x1cu) != 0u)
    {
        mode = 1u;
    }
    else
    {
        p = cow_cdecl(g, COW_IMG(0x1031a04du), 0u);
        if (rd32(p + 0x6cu) == 0u)
        {
            mode = 0u;
        }
        else
        {
            p = cow_cdecl(g, COW_IMG(0x1031a04du), 0u);
            esi = rd32(p + 0x6cu);

            p = cow_cdecl(g, COW_IMG(0x1031a04du), 0u);
            ebp10 = rd32(p + 0x70u);

            local_14 = (local_14 & 0xffffff00u) | 1u;
            wr8(addr_local_14, 1u);

            r = cow_cdecl(g, COW_IMG(0x10324c86u), 2u, esi, 1u);
            if (r == 0u)
            {
                cow_cdecl(g, COW_IMG(0x10321895u), 0u);
            }

            if (rd32(esi) != ebx)
            {
                mode = 2u;
            }
            else if (rd32(esi + 0x10u) != 3u ||
                     rd32(esi + 0x14u) != edi ||
                     rd32(esi + 0x1cu) != 0u)
            {
                mode = 1u;
            }
            else
            {
                cow_cdecl(g, COW_IMG(0x10321895u), 0u);
                mode = 1u;
            }
        }
    }

    if (mode == 0u)
    {
        return;
    }

    if (mode == 2u)
    {
        if ((uint8_t)arg5 == 0u)
        {
            cow_cdecl(g, COW_IMG(0x10321201u), 8u,
                      esi,
                      arg1,
                      ebp10,
                      arg3,
                      arg4,
                      local_10,
                      arg6,
                      arg7);
        }
        else
        {
            cow_tailcall(g, COW_IMG(0x1032181cu), g->eax, g->ecx, g->edx);
        }
        return;
    }

    /* lab_103210f3 */
    if (rd32(esi) != ebx ||
        rd32(esi + 0x10u) != 3u ||
        rd32(esi + 0x14u) != edi)
    {
        if ((uint8_t)arg5 == 0u)
        {
            cow_cdecl(g, COW_IMG(0x10321201u), 8u,
                      esi,
                      arg1,
                      ebp10,
                      arg3,
                      arg4,
                      local_10,
                      arg6,
                      arg7);
        }
        else
        {
            cow_tailcall(g, COW_IMG(0x1032181cu), g->eax, g->ecx, g->edx);
        }
        return;
    }

    edi = local_10;

    ebx = cow_cdecl(g, COW_IMG(0x1031652bu), 5u,
                    arg4,
                    arg6,
                    local_10,
                    addr_local_4,
                    addr_local_18);

    loop_done = 0u;
    while (loop_done == 0u)
    {
        local_4 = rd32(addr_local_4);
        local_18 = rd32(addr_local_18);

        if ((uint32_t)local_4 >= (uint32_t)local_18)
        {
            loop_done = 1u;
        }
        else if ((int32_t)rd32(ebx) > (int32_t)edi ||
                 (int32_t)edi > (int32_t)rd32(ebx + 4u))
        {
            /* lab_103211b6 */
            local_4 = local_4 + 1u;
            wr32(addr_local_4, local_4);
            ebx = ebx + 0x14u;
        }
        else
        {
            ebp8 = rd32(ebx + 0x10u);
            local_c = rd32(ebx + 0xcu);
            wr32(addr_local_c, local_c);

            if ((int32_t)local_c > 0)
            {
                outer_done = 0u;
                while (outer_done == 0u)
                {
                    ptr = rd32(rd32(esi + 0x1cu) + 0xcu);
                    edi_ptr = ptr + 4u;
                    local_8 = rd32(ptr);
                    wr32(addr_local_8, local_8);

                    if ((int32_t)local_8 > 0)
                    {
                        inner_done = 0u;
                        while (inner_done == 0u)
                        {
                            r2 = cow_cdecl(g, COW_IMG(0x103212abu), 3u,
                                           ebp8,
                                           rd32(edi_ptr),
                                           rd32(esi + 0x1cu));

                            if (r2 != 0u)
                            {
                                cow_cdecl(g, COW_IMG(0x103213bcu), 11u,
                                          esi,
                                          arg1,
                                          ebp10,
                                          arg3,
                                          arg4,
                                          ebp8,
                                          rd32(edi_ptr),
                                          ebx,
                                          arg6,
                                          arg7,
                                          local_14);
                                inner_done = 1u;
                            }
                            else
                            {
                                local_8 = local_8 - 1u;
                                wr32(addr_local_8, local_8);
                                edi_ptr = edi_ptr + 4u;

                                if ((int32_t)local_8 <= 0)
                                {
                                    inner_done = 1u;
                                }
                            }
                        }
                    }

                    /* lab_10321180 */
                    local_c = local_c - 1u;
                    wr32(addr_local_c, local_c);
                    ebp8 = ebp8 + 0x10u;

                    if ((int32_t)local_c <= 0)
                    {
                        outer_done = 1u;
                    }
                }
            }

            /* lab_103211b3 */
            edi = local_10;

            /* lab_103211b6 */
            local_4 = rd32(addr_local_4) + 1u;
            wr32(addr_local_4, local_4);
            ebx = ebx + 0x14u;
        }
    }

    /* lab_103211c1 */
    if ((uint8_t)arg5 != 0u)
    {
        cow_cdecl(g, COW_IMG(0x10321740u), 2u, esi, 1u);
    }
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1032104e(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t arg0 = rd32(sp0 + 4u);
    const uint32_t arg1 = rd32(sp0 + 8u);
    const uint32_t arg2 = rd32(sp0 + 12u);
    const uint32_t arg3 = rd32(sp0 + 16u);
    const uint32_t arg4 = rd32(sp0 + 20u);
    const uint32_t arg5 = rd32(sp0 + 24u);
    const uint32_t arg6 = rd32(sp0 + 28u);
    const uint32_t arg7 = rd32(sp0 + 32u);

    cow_fn_1032104e(g, sp0, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);

    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
