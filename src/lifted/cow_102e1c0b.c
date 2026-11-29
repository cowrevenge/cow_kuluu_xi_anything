/* f_0x102e1c0b - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 1

   Fills/initializes an 8-byte entry in a cached table, constructs its payload when needed, copies vector data, updates mask bits, and releases or recycles the payload.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=0 */
uint32_t cow_fn_102e1c0b(Guest* g, uint32_t self, uint32_t sp0)
{
    uint32_t ebx = self;
    uint32_t ebp = sp0 - 4u;

    uint32_t arg8  = rd32(ebp + 8u);
    uint32_t argC  = rd32(ebp + 0xcu);
    uint32_t arg10 = rd32(ebp + 0x10u);

    uint32_t local10 = 0u;
    uint32_t local14 = 0u;
    uint32_t local18 = 0u;

    uint32_t eax = 0u;
    uint32_t ecx = 0u;
    uint32_t edx = 0u;
    uint32_t esi = 0u;
    uint32_t edi = 0u;

    esi = arg8 + rd32(ebx + 0x1034u);
    arg8 = esi;

    eax = rd32(ebx + 0x1040u);
    argC += eax;

    if (rd32(ebx + 0x10c0u) == 0u)
    {
        uint32_t size = rd32(ebx + 0x10a8u) * rd32(ebx + 0x10acu);
        size <<= 3;

        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0;
        cow_cdecl(g, COW_IMG(0x10311bfbu), 1u, size);
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;

        edi = eax;
        wr32(ebx + 0x10c0u, edi);

        if (edi == 0u)
        {
            g->edx = edx;
            return eax;
        }

        ecx = rd32(ebx + 0x10a8u) * rd32(ebx + 0x10acu);
        ecx <<= 3;
        edx = ecx;
        ecx >>= 2;
        eax = 0u;

        while (ecx != 0u)
        {
            wr32(edi, 0u);
            edi += 4u;
            --ecx;
        }

        ecx = edx & 3u;
        while (ecx != 0u)
        {
            wr8(edi, 0u);
            ++edi;
            --ecx;
        }
    }

    eax = argC - rd32(ebx + 0x109cu);
    ecx = esi - rd32(ebx + 0x1090u);
    eax *= rd32(ebx + 0x10a8u);
    ecx >>= 2;
    eax += ecx;
    ecx = rd32(ebx + 0x10c0u);
    edi = ecx + eax * 8u;
    local10 = edi;

    if (rd32(edi + 4u) == 0u)
    {
        eax = rd32(ebx + 0x10a4u);
        eax <<= 4;
        local18 = eax;
        eax <<= 4;

        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0;
        cow_cdecl(g, COW_IMG(0x10311bfbu), 1u, eax);
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;

        local14 = eax;

        if (eax != 0u)
        {
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0;
            cow_stdcall(g, COW_IMG(0x102d31edu), 4u,
                        eax,
                        0x10u,
                        local18,
                        COW_IMG(0x102d2a17u));
            eax = g->eax;
            ecx = g->ecx;
            edx = g->edx;

            eax = local14;
        }
        else
        {
            eax = 0u;
        }

        wr32(edi + 4u, eax);

        if (eax == 0u)
        {
            g->edx = edx;
            return eax;
        }

        wr32(edi, 0u);
        wr32(ebx + 0x10bcu, rd32(ebx + 0x10bcu) + 1u);
    }

    if (rd32(edi) == 0u)
    {
        eax = rd32(ebx + 0x103cu);
        edx = 4u;

        if (eax < edx)
            ecx = edx;
        else
            ecx = eax;

        eax = esi & 3u;

        if (eax < rd32(ebx + 0x1034u))
        {
            eax = rd32(ebx + 0x108cu);
            edi = esi >> 2;
            edi *= rd32(ebx + 0x1050u);

            ecx = eax >> 2;
            ecx *= rd32(ebx + 0x1080u);
            edi += ecx;

            ecx = rd32(ebx + 0x1054u);
            ecx *= argC;
            edi += ecx;

            ecx = rd32(local10 + 4u);
            edi += rd32(ebx + 0x18u);

            local14 = ecx;
            local18 = eax;

            while (local18 < rd32(ebx + 0x1094u))
            {
                uint32_t target = rd32(ebx + 0x1084u);

                g->eax = eax;
                g->ecx = ecx;
                g->edx = edx;
                g->esp = sp0;
                cow_cdecl(g, target, 2u, local14, edi);
                eax = g->eax;
                ecx = g->ecx;
                edx = g->edx;

                edi += rd32(ebx + 0x1080u);
                local14 += 0x100u;
                local18 += 4u;
                eax = local18;
            }

            edi = local10;
        }
        else
        {
            eax += 4u;

            if (eax <= ecx)
            {
                eax = rd32(ebx + 0x1038u);
                local18 = edx;

                if (eax >= edx)
                    local18 = eax;

                eax = rd32(ebx + 0x108cu);

                if (eax < rd32(ebx + 0x1030u))
                {
                    eax >>= 2;
                    eax *= rd32(ebx + 0x1080u);

                    ecx = esi >> 2;
                    ecx *= rd32(ebx + 0x1050u);
                    eax += ecx;

                    ecx = rd32(ebx + 0x1054u);
                    ecx *= argC;
                    eax += ecx;

                    eax += rd32(ebx + 0x18u);

                    uint32_t target = rd32(ebx + 0x1084u);

                    g->eax = eax;
                    g->ecx = ecx;
                    g->edx = edx;
                    g->esp = sp0;
                    cow_cdecl(g, target, 2u, rd32(edi + 4u), eax);
                    eax = g->eax;
                    ecx = g->ecx;
                    edx = g->edx;
                }

                eax = rd32(ebx + 0x1094u);

                if (eax > local18)
                {
                    eax -= 4u;
                    eax >>= 2;
                    eax *= rd32(ebx + 0x1080u);

                    ecx = esi >> 2;
                    ecx *= rd32(ebx + 0x1050u);
                    eax += ecx;

                    ecx = rd32(ebx + 0x1054u);
                    ecx *= argC;
                    eax += ecx;

                    eax += rd32(ebx + 0x18u);

                    uint32_t target = rd32(ebx + 0x1084u);

                    g->eax = eax;
                    g->ecx = ecx;
                    g->edx = edx;
                    g->esp = sp0;
                    cow_cdecl(g, target, 2u, rd32(edi + 4u), eax);
                    eax = g->eax;
                    ecx = g->ecx;
                    edx = g->edx;
                }
            }
        }
    }

    if (rd32(ebx + 0x1048u) != 0u)
    {
        g->eax = eax;
        g->ecx = ebx;
        g->edx = edx;
        g->esp = sp0;
        cow_thiscall(g, COW_IMG(0x102e17b2u), ebx, 1u, arg10);
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;

        arg10 = eax;
    }

    eax = rd32(ebx + 0x1030u) - rd32(ebx + 0x108cu);
    edx = rd32(ebx + 0x1058u) + eax;
    ecx = (esi - rd32(ebx + 0x1090u)) & 3u;

    if (eax < edx)
    {
        while (eax < edx)
        {
            edi = eax & 0xfffffffcu;
            edi |= ecx;
            edi <<= 2;
            edi |= (eax & 3u);
            edi <<= 4;
            edi += rd32(local10 + 4u);

            uint32_t src = arg10;
            arg10 += 0x10u;

            wr32(edi,      rd32(src));
            wr32(edi + 4u, rd32(src + 4u));
            wr32(edi + 8u, rd32(src + 8u));
            wr32(edi + 12u, rd32(src + 12u));

            ++eax;
        }

        esi = arg8;
        edi = local10;
    }

    eax = (esi - rd32(ebx + 0x1090u)) & 3u;

    if (rd32(ebx + 0x1074u) == 0u)
    {
        edx = 1u;
        edx <<= (eax & 31u);
        wr32(edi, rd32(edi) | edx);
    }
    else
    {
        arg10 = 0u;

        while (arg10 < 4u)
        {
            ecx = rd32(ebx + 0x107cu) & arg10;

            if (ecx == eax)
            {
                ecx = arg10;
                edx = 1u;
                edx <<= (ecx & 31u);
                wr32(edi, rd32(edi) | edx);
            }

            ++arg10;
        }
    }

    if (rd32(edi) != 0xfu)
    {
        g->edx = edx;
        return eax;
    }

    eax = rd32(ebx + 0x108cu);

    esi >>= 2;
    esi *= rd32(ebx + 0x1050u);

    ecx = eax >> 2;
    ecx *= rd32(ebx + 0x1080u);
    esi += ecx;

    ecx = rd32(ebx + 0x1054u);
    ecx *= argC;
    esi += ecx;

    ecx = rd32(edi + 4u);
    esi += rd32(ebx + 0x18u);

    argC = ecx;
    local18 = eax;

    while (local18 < rd32(ebx + 0x1094u))
    {
        eax = 0u;
        local14 = esi;

        if (rd32(ebx + 0x1074u) != 0u)
        {
            while (eax < 4u)
            {
                arg10 = 0u;
                arg8 = argC;
                ecx = eax << 2;

                while (arg10 < 4u)
                {
                    esi = arg10 & rd32(ebx + 0x1078u);
                    edx = rd32(ebx + 0x107cu) & eax;
                    esi += edx * 4u;

                    if (ecx != esi)
                    {
                        uint32_t src = arg8;
                        uint32_t dst = (esi << 4) + argC;

                        wr32(dst,       rd32(src));
                        wr32(dst + 4u,  rd32(src + 4u));
                        wr32(dst + 8u,  rd32(src + 8u));
                        wr32(dst + 12u, rd32(src + 12u));

                        edi = local10;
                    }

                    ++arg10;
                    arg8 += 0x10u;
                    ++ecx;
                }

                edx = arg8;
                ++eax;
            }
        }

        uint32_t target = rd32(ebx + 0x1088u);
        esi = local14;

        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0;
        cow_cdecl(g, target, 2u, argC, esi);
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;

        esi += rd32(ebx + 0x1080u);
        argC += 0x100u;
        local18 += 4u;
        eax = local18;
    }

    local14 = esi;

    ecx = rd32(ebx + 0x10acu) * rd32(ebx + 0x10a8u);
    edx = rd32(ebx + 0x10c0u);
    eax = local10 + 8u;
    ecx = edx + ecx * 8u;

    if (eax < ecx)
    {
        ecx = 0u;

        if ((rd32(eax) == 0u) && (rd32(local10 + 0xcu) == 0u))
        {
            eax = rd32(local10 + 4u);
            wr32(local10 + 0xcu, eax);
            wr32(local10 + 4u, 0u);
        }
        else
        {
            g->eax = eax;
            g->ecx = ecx;
            g->edx = edx;
            g->esp = sp0;
            cow_cdecl(g, COW_IMG(0x10311bf0u), 1u, rd32(local10 + 4u));
            eax = g->eax;
            ecx = g->ecx;
            edx = g->edx;

            wr32(ebx + 0x10bcu, rd32(ebx + 0x10bcu) - 1u);
        }
    }
    else
    {
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0;
        cow_cdecl(g, COW_IMG(0x10311bf0u), 1u, rd32(local10 + 4u));
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;

        wr32(ebx + 0x10bcu, rd32(ebx + 0x10bcu) - 1u);
    }

    wr32(local10 + 4u, 0u);

    g->edx = edx;
    return eax;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102e1c0b(Guest* g)
{
    const uint32_t sp0 = g->esp;

    const uint32_t saved_ebx = g->ebx;
    const uint32_t saved_esi = g->esi;
    const uint32_t saved_edi = g->edi;
    const uint32_t saved_ebp = g->ebp;

    const uint32_t self = g->ecx;
    const uint32_t result = cow_fn_102e1c0b(g, self, sp0);

    g->ebx = saved_ebx;
    g->esi = saved_esi;
    g->edi = saved_edi;
    g->ebp = saved_ebp;
    g->esp = sp0;

    rt_return(g, result, 12u);
}
/* COW_ADAPTER END */
