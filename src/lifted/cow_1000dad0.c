/* f_0x1000dad0 - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 3

   loads a string resource from a DLL, translates %-tokens, and stores the resulting registry value.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_1000dad0(Guest* g, uint32_t sp0, uint32_t self,
                         uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
    const uint32_t ebp = sp0 - 4u;

    const uint32_t a_ebp_m4    = ebp - 0x4u;
    const uint32_t a_ebp_m8    = ebp - 0x8u;
    const uint32_t a_ebp_mc    = ebp - 0xcu;
    const uint32_t a_ebp_m10   = ebp - 0x10u;
    const uint32_t a_ebp_m18   = ebp - 0x18u;
    const uint32_t a_ebp_m38   = ebp - 0x38u;
    const uint32_t a_ebp_m1038 = ebp - 0x1038u;

    const uint32_t a_ebp_p8    = ebp + 0x8u;
    const uint32_t a_ebp_p10   = ebp + 0x10u;
    const uint32_t a_ebp_p14   = ebp + 0x14u;

    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t edi;

    uint32_t getlast;
    uint32_t charnext;
    uint32_t hModule;
    uint32_t hResInfo;
    uint32_t lpString;
    uint32_t resSize;
    uint32_t wb_buf;
    uint32_t wb_size;
    uint32_t wb_alloc;
    uint32_t p;
    uint32_t q;
    uint32_t cnt;
    uint32_t tmp;

    /* Prologue: push ebp; mov ebp, esp; alloca(0x1038); push ebx/esi/edi. */
    cow_frame(g, sp0, 0x1048u);

    wr32(a_ebp_m4, self);

    ebx = arg1;
    esi = 0u;
    wr32(a_ebp_m8, esi);

    if (ebx != 0u)
    {
        eax = cow_stdcall(g, rd32(COW_IMG(0x1032913cu)), 1u, ebx);

        edi = eax + eax + 2u;

        eax = edi;
        eax = eax + 3u;
        eax = (eax & 0xFFFFFFFCu);

        /*
         * Second alloca.  Before it, esp is ebp - 0x1044 == sp0 - 0x1048.
         * The allocated buffer begins at esp - eax, i.e. sp0 - (0x1048 + eax).
         */
        wb_alloc = 0x1048u + eax;
        wb_buf = cow_frame(g, sp0, wb_alloc);
        wb_size = edi;

        esi = wb_buf;
        wr8(esi, 0u);

        cow_stdcall(g,
                    rd32(COW_IMG(0x10329154u)),
                    8u,
                    0u,
                    0u,
                    ebx,
                    0xFFFFFFFFu,
                    esi,
                    wb_size,
                    0u,
                    0u);
    }

    hModule = cow_stdcall(g, rd32(COW_IMG(0x1032916cu)), 3u, esi, 0u, 2u);
    wr32(a_ebp_mc, hModule);

    if (hModule == 0u)
    {
        getlast = rd32(COW_IMG(0x10329168u));

        eax = cow_stdcall(g, getlast, 0u);
        if (eax == 0u)
        {
            esi = 0u;
        }
        else
        {
            eax = cow_stdcall(g, getlast, 0u);
            esi = (eax & 0xFFFFu) | 0x80070000u;
        }

        /* This path does NOT call FreeLibrary. */
        return esi;
    }

    eax = rd32(a_ebp_p10);
    ecx = rd32(a_ebp_p10 - 4u);

    hResInfo = cow_stdcall(g, rd32(COW_IMG(0x10329164u)), 3u, hModule, ecx, eax);

    if (hResInfo == 0u)
    {
        getlast = rd32(COW_IMG(0x10329168u));

        eax = cow_stdcall(g, getlast, 0u);
        if (eax == 0u)
        {
            esi = 0u;
        }
        else
        {
            eax = cow_stdcall(g, getlast, 0u);
            esi = (eax & 0xFFFFu) | 0x80070000u;
        }

        cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);
        return esi;
    }

    lpString = cow_stdcall(g, rd32(COW_IMG(0x10329160u)), 2u, hModule, hResInfo);

    if (lpString == 0u)
    {
        getlast = rd32(COW_IMG(0x10329168u));

        eax = cow_stdcall(g, getlast, 0u);
        if (eax == 0u)
        {
            esi = 0u;
        }
        else
        {
            eax = cow_stdcall(g, getlast, 0u);
            esi = (eax & 0xFFFFu) | 0x80070000u;
        }

        cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);
        return esi;
    }

    resSize = cow_stdcall(g, rd32(COW_IMG(0x1032915cu)), 2u, hModule, hResInfo);

    if (rd8(lpString + resSize) != 0u)
    {
        eax = resSize + 1u;
        eax = eax + 3u;
        eax = (eax & 0xFFFFFFFCu);

        wb_alloc = 0x1048u + eax;
        wb_buf = cow_frame(g, sp0, wb_alloc);

        ecx = resSize + 1u;
        edx = ecx;
        ecx = ecx >> 2;

        p = lpString;
        q = wb_buf;

        while (ecx != 0u)
        {
            wr32(q, rd32(p));
            p = p + 4u;
            q = q + 4u;
            ecx = ecx - 1u;
        }

        ecx = edx & 3u;
        while (ecx != 0u)
        {
            wr8(q, rd8(p));
            p = p + 1u;
            q = q + 1u;
            ecx = ecx - 1u;
        }

        wr8(wb_buf + resSize, 0u);
        lpString = wb_buf;
    }

    ebx = lpString;

    wr32(a_ebp_p8, 0u);

    eax = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1u, ebx);
    eax = eax + eax;

    cow_thiscall(g, COW_IMG(0x1000de00u), a_ebp_m18, 1u, eax);

    eax = rd32(a_ebp_m10);
    if (eax == 0u)
    {
        cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1u, 0u);
        esi = 0x8007000Eu;

        cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);
        return esi;
    }

    ebx = lpString;
    edi = 0u;
    wr32(a_ebp_m8, ebx);

    charnext = rd32(COW_IMG(0x10329370u));

    eax = ebx;
    for (;;)
    {
        if (rd8(eax) == 0u)
        {
            break;
        }

        if (rd8(eax) == 0x25u)
        {
            eax = cow_stdcall(g, charnext, 1u, eax);
            wr32(a_ebp_m8, eax);

            if (rd8(eax) == 0x25u)
            {
                cow_thiscall(g, COW_IMG(0x1000de20u), a_ebp_m18, 1u, eax);
            }
            else
            {
                p = cow_cdecl(g, COW_IMG(0x1000e070u), 2u, eax, 0x25u);

                eax = rd32(a_ebp_m8);

                if (p == 0u)
                {
                    edi = 0x80020009u;
                    break;
                }

                ecx = p - eax;
                if ((int32_t)ecx > 0x1F)
                {
                    edi = 0x80004005u;
                    break;
                }

                ecx = ecx + 1u;

                cow_stdcall(g, rd32(COW_IMG(0x10329158u)), 3u, a_ebp_m38, eax, ecx);

                ecx = rd32(a_ebp_m4);
                eax = cow_thiscall(g, COW_IMG(0x1000df80u), ecx, 1u, a_ebp_m38);

                if (eax == 0u)
                {
                    edi = 0x80020009u;
                    break;
                }

                cow_thiscall(g, COW_IMG(0x1000de80u), a_ebp_m18, 1u, eax);

                eax = rd32(a_ebp_m8);
                while (eax != p)
                {
                    eax = cow_stdcall(g, charnext, 1u, eax);
                    wr32(a_ebp_m8, eax);
                }
            }
        }
        else
        {
            cow_thiscall(g, COW_IMG(0x1000de20u), a_ebp_m18, 1u, eax);
        }

        eax = rd32(a_ebp_m8);
        eax = cow_stdcall(g, charnext, 1u, eax);
        wr32(a_ebp_m8, eax);
    }

    eax = rd32(a_ebp_m8);
    cow_thiscall(g, COW_IMG(0x1000de20u), a_ebp_m18, 1u, eax);

    if ((int32_t)edi >= 0)
    {
        eax = rd32(a_ebp_m10);
        wr32(a_ebp_m10, 0u);
        wr32(a_ebp_p8, eax);
    }

    eax = rd32(a_ebp_m10);
    cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1u, eax);

    if ((int32_t)edi < 0)
    {
        esi = edi;
        cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);
        return esi;
    }

    esi = edi;

    eax = rd32(a_ebp_p8);
    wr32(a_ebp_m8, eax);

    if (rd8(eax) == 0u)
    {
        cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);
        return esi;
    }

    for (;;)
    {
        esi = cow_thiscall(g, COW_IMG(0x1000e0f0u), a_ebp_m8, 1u, a_ebp_m1038);
        if ((int32_t)esi < 0)
        {
            break;
        }

        ebx = cow_cdecl(g, COW_IMG(0x1000e030u), 1u, a_ebp_m1038);
        if (ebx == 0u)
        {
            esi = 0x80020009u;
            break;
        }

        esi = cow_thiscall(g, COW_IMG(0x1000e0f0u), a_ebp_m8, 1u, a_ebp_m1038);
        if ((int32_t)esi < 0)
        {
            break;
        }

        if (rd8(a_ebp_m1038) != 0x7Bu)
        {
            esi = 0x80020009u;
            break;
        }

        eax = rd32(a_ebp_p14);

        if (eax == 0u)
        {
            esi = cow_thiscall(g,
                               COW_IMG(0x1000e250u),
                               a_ebp_m8,
                               4u,
                               a_ebp_m1038,
                               ebx,
                               0u,
                               0u);
            if ((int32_t)esi < 0)
            {
                break;
            }
        }
        else
        {
            edi = rd32(a_ebp_m8);

            esi = cow_thiscall(g,
                               COW_IMG(0x1000e250u),
                               a_ebp_m8,
                               4u,
                               a_ebp_m1038,
                               ebx,
                               eax,
                               0u);
            if ((int32_t)esi < 0)
            {
                wr32(a_ebp_m8, edi);

                esi = cow_thiscall(g,
                                   COW_IMG(0x1000e250u),
                                   a_ebp_m8,
                                   4u,
                                   a_ebp_m1038,
                                   ebx,
                                   0u,
                                   0u);
                if ((int32_t)esi < 0)
                {
                    break;
                }
            }
        }

        cow_fastcall(g, COW_IMG(0x1000e0a0u), a_ebp_m8, 0u, 0u);

        eax = rd32(a_ebp_m8);
        if (rd8(eax) != 0u)
        {
            continue;
        }

        break;
    }

    edx = rd32(a_ebp_p8);
    cow_stdcall(g, rd32(COW_IMG(0x103294a8u)), 1u, edx);

    cow_stdcall(g, rd32(COW_IMG(0x10329130u)), 1u, hModule);

    return esi;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1000dad0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const uint32_t a1 = rd32(sp0 + 4u);
    const uint32_t a2 = rd32(sp0 + 8u);
    const uint32_t a3 = rd32(sp0 + 12u);
    const uint32_t a4 = rd32(sp0 + 16u);

    const uint32_t result = cow_fn_1000dad0(g, sp0, self, a1, a2, a3, a4);

    g->esp = sp0;
    rt_return(g, result, 16u);
}
/* COW_ADAPTER END */
