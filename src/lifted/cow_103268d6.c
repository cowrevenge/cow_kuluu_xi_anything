/* f_0x103268d6 - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 2

   compares two strings using the best available locale-aware comparison, with fallbacks for single-byte and lead-byte cases.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=7 */
uint32_t cow_fn_103268d6(Guest* g, uint32_t sp0,
                         uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4,
                         uint32_t p5, uint32_t p6, uint32_t p7)
{
    uint32_t gval;
    uint32_t r;
    uint32_t len1u;
    uint32_t len2u;
    int32_t  len1;
    int32_t  len2;
    uint32_t cp;
    uint32_t buf_cpinfo;
    uint32_t buf1;
    uint32_t buf2;
    uint32_t size1;
    uint32_t size2;
    uint32_t size1_alloc;
    uint32_t size2_alloc;
    uint32_t conv1;
    uint32_t conv2;
    uint32_t lead;
    uint32_t maxchar;
    uint32_t lo;
    uint32_t hi;
    uint32_t ch;

    len1u = p4;
    len2u = p6;
    len1  = (int32_t)p4;
    len2  = (int32_t)p6;
    cp    = p7;

    gval = rd32(COW_IMG(0x109b2a68u));

    if (gval == 0u)
    {
        r = cow_stdcall(g, rd32(COW_IMG(0x103292b0u)), 6u,
                        0u, 0u,
                        COW_IMG(0x1034a454u), 1u,
                        COW_IMG(0x1034a454u), 1u);
        if (r != 0u)
        {
            wr32(COW_IMG(0x109b2a68u), 1u);
        }
        else
        {
            r = cow_stdcall(g, rd32(COW_IMG(0x103292acu)), 6u,
                            0u, 0u,
                            COW_IMG(0x1034a450u), 1u,
                            COW_IMG(0x1034a450u), 1u);
            if (r == 0u)
            {
                return 0u;
            }
            wr32(COW_IMG(0x109b2a68u), 2u);
        }
    }

    if (len1 > 0)
    {
        r = cow_cdecl(g, COW_IMG(0x10326b53u), 2u, p3, len1u);
        len1u = r;
        len1  = (int32_t)r;
        wr32(sp0 + 4u + 4u * 3u, len1u);
    }

    if (len2 > 0)
    {
        r = cow_cdecl(g, COW_IMG(0x10326b53u), 2u, p5, len2u);
        len2u = r;
        len2  = (int32_t)r;
        wr32(sp0 + 4u + 4u * 5u, len2u);
    }

    gval = rd32(COW_IMG(0x109b2a68u));

    if (gval == 2u)
    {
        return cow_stdcall(g, rd32(COW_IMG(0x103292acu)), 6u,
                           p1, p2, p3, len1u, p5, len2u);
    }

    if (gval != 1u)
    {
        return 0u;
    }

    if (cp == 0u)
    {
        cp = rd32(COW_IMG(0x109b27c8u));
        wr32(sp0 + 4u + 4u * 6u, cp);
    }

    if (len1u != 0u && len2u != 0u)
    {
        size1 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                            cp, 9u, p3, len1u, 0u, 0u);
        if (size1 == 0u)
        {
            return 0u;
        }

        size1_alloc = (size1 * 2u + 3u) & 0xfffffffcu;
        buf1 = cow_frame(g, sp0, 0x50u + size1_alloc);

        conv1 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                            cp, 1u, p3, len1u, buf1, size1);
        if (conv1 == 0u)
        {
            return 0u;
        }

        size2 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                            cp, 9u, p5, len2u, 0u, 0u);
        if (size2 == 0u)
        {
            return 0u;
        }

        size2_alloc = (size2 * 2u + 3u) & 0xfffffffcu;
        buf2 = cow_frame(g, sp0, 0x50u + size1_alloc + size2_alloc);

        conv2 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                            cp, 1u, p5, len2u, buf2, size2);
        if (conv2 == 0u)
        {
            return 0u;
        }

        return cow_stdcall(g, rd32(COW_IMG(0x103292b0u)), 6u,
                           p1, p2, buf1, size1, buf2, size2);
    }

    if (len1u == len2u)
    {
        return 2u;
    }

    if (len2 > 1)
    {
        return 1u;
    }

    if (len1 > 1)
    {
        return 3u;
    }

    buf_cpinfo = cow_frame(g, sp0, 0x40u);

    r = cow_stdcall(g, rd32(COW_IMG(0x10329274u)), 2u, cp, buf_cpinfo);
    if (r == 0u)
    {
        return 0u;
    }

    maxchar = rd32(buf_cpinfo);

    if (len1 > 0)
    {
        if (maxchar < 2u)
        {
            return 3u;
        }

        lead = buf_cpinfo + 6u;

        while (rd8(lead) != 0u)
        {
            lo = rd8(lead);
            hi = rd8(lead + 1u);

            if (hi == 0u)
            {
                return 3u;
            }

            ch = rd8(p3);

            if (ch >= lo && ch <= hi)
            {
                return 2u;
            }

            lead += 2u;
        }

        return 3u;
    }

    if (len2 > 0)
    {
        if (maxchar < 2u)
        {
            return 1u;
        }

        lead = buf_cpinfo + 6u;

        while (rd8(lead) != 0u)
        {
            lo = rd8(lead);
            hi = rd8(lead + 1u);

            if (hi == 0u)
            {
                return 1u;
            }

            ch = rd8(p5);

            if (ch >= lo && ch <= hi)
            {
                return 2u;
            }

            lead += 2u;
        }

        return 1u;
    }

    size1 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                        cp, 9u, p3, len1u, 0u, 0u);
    if (size1 == 0u)
    {
        return 0u;
    }

    size1_alloc = (size1 * 2u + 3u) & 0xfffffffcu;
    buf1 = cow_frame(g, sp0, 0x50u + size1_alloc);

    conv1 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                        cp, 1u, p3, len1u, buf1, size1);
    if (conv1 == 0u)
    {
        return 0u;
    }

    size2 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                        cp, 9u, p5, len2u, 0u, 0u);
    if (size2 == 0u)
    {
        return 0u;
    }

    size2_alloc = (size2 * 2u + 3u) & 0xfffffffcu;
    buf2 = cow_frame(g, sp0, 0x50u + size1_alloc + size2_alloc);

    conv2 = cow_stdcall(g, rd32(COW_IMG(0x10329144u)), 6u,
                        cp, 1u, p5, len2u, buf2, size2);
    if (conv2 == 0u)
    {
        return 0u;
    }

    return cow_stdcall(g, rd32(COW_IMG(0x103292b0u)), 6u,
                       p1, p2, buf1, size1, buf2, size2);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_103268d6(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t p1 = rd32(sp0 + 4u);
    const uint32_t p2 = rd32(sp0 + 8u);
    const uint32_t p3 = rd32(sp0 + 12u);
    const uint32_t p4 = rd32(sp0 + 16u);
    const uint32_t p5 = rd32(sp0 + 20u);
    const uint32_t p6 = rd32(sp0 + 24u);
    const uint32_t p7 = rd32(sp0 + 28u);

    const uint32_t ebx0 = g->ebx;
    const uint32_t esi0 = g->esi;
    const uint32_t edi0 = g->edi;
    const uint32_t ebp0 = g->ebp;

    const uint32_t result = cow_fn_103268d6(g, sp0, p1, p2, p3, p4, p5, p6, p7);

    g->ebx = ebx0;
    g->esi = esi0;
    g->edi = edi0;
    g->ebp = ebp0;
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
