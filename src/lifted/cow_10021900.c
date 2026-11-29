/* f_0x10021900 - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 2

   Updates an object's cached float state, conditionally recomputes it, and returns the original's low-byte-zeroed eax.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=0 */

static int cow_pf_test_ah(uint32_t eax, uint8_t mask)
{
    uint8_t ah = (uint8_t)(eax >> 8);
    uint8_t r = (uint8_t)(ah & mask);
    uint32_t p = 0;
    p ^= (uint32_t)(r & 1u);
    p ^= (uint32_t)((r >> 1) & 1u);
    p ^= (uint32_t)((r >> 2) & 1u);
    p ^= (uint32_t)((r >> 3) & 1u);
    p ^= (uint32_t)((r >> 4) & 1u);
    p ^= (uint32_t)((r >> 5) & 1u);
    p ^= (uint32_t)((r >> 6) & 1u);
    p ^= (uint32_t)((r >> 7) & 1u);
    return (p & 1u) == 0u;
}

static uint16_t cow_fcomp_m32(Guest* g, uint32_t addr)
{
    double st0 = fpop(g);
    double mem = (double)rdf32(addr);
    return cow_fsw(g, st0, mem, 0u);
}

static uint16_t cow_fcom_m32(Guest* g, uint32_t addr)
{
    double st0 = fpop(g);
    double mem = (double)rdf32(addr);
    uint16_t sw = cow_fsw(g, st0, mem, 0u);
    fpush(g, st0);
    return sw;
}

static uint32_t cow_fn_10021900(Guest* g, uint32_t self, uint32_t sp0)
{
    uint32_t eax = g->eax;
    uint32_t buf;
    uint32_t esp8;
    uint16_t sw;
    double st0;
    double mem;

    buf = cow_frame(g, sp0, 0x20u);

    if (rd8(self + 0x88u) != 0u)
    {
        fpush(g, (double)rdf32(self + 0x8cu));
        wrf32(buf + 0x00u, (float)fpop(g));

        fpush(g, (double)rdf32(self + 0x90u));
        wrf32(buf + 0x04u, (float)fpop(g));

        fpush(g, (double)rdf32(self + 0x94u));
        wrf32(buf + 0x08u, (float)fpop(g));

        eax = buf;
        g->eax = eax;
        eax = cow_thiscall(g, COW_IMG(0x1001e760u), self, 1u, buf);
        wr8(self + 0x88u, 0u);
    }

    if (rd8(self + 0x89u) != 0u)
    {
        fpush(g, (double)rdf32(self + 0x98u));
        wrf32(buf + 0x00u, (float)fpop(g));

        fpush(g, (double)rdf32(self + 0x9cu));
        wrf32(buf + 0x04u, (float)fpop(g));

        fpush(g, (double)rdf32(self + 0xa0u));
        wrf32(buf + 0x08u, (float)fpop(g));

        g->eax = eax;
        eax = cow_thiscall(g, COW_IMG(0x1001e780u), self, 1u, buf);
        wr8(self + 0x89u, 0u);
    }

    if (rd8(self + 0x8au) != 0u)
    {
        fpush(g, (double)rdf32(self + 0xa4u));
        wrf32(self + 0x5cu, (float)fpop(g));
        wr8(self + 0x8au, 0u);
    }

    g->eax = eax;
    eax = cow_cdecl(g, COW_IMG(0x10014cf0u), 0u);

    sw = cow_fcomp_m32(g, COW_IMG(0x1032a40cu));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    if (cow_pf_test_ah(eax, 5u))
    {
        fpush(g, (double)rdf32(COW_IMG(0x1032a40cu)));
    }
    else
    {
        g->eax = eax;
        eax = cow_cdecl(g, COW_IMG(0x10014cf0u), 0u);
    }

    g->eax = eax;
    eax = cow_cdecl(g, COW_IMG(0x10311c6cu), 0u);
    esp8 = eax;

    fpush(g, (double)rdf32(self + 0x7cu));
    sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    if (!cow_pf_test_ah(eax, 0x44u))
    {
        fpush(g, (double)rdf32(self + 0x80u));
        sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
        eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

        if (!cow_pf_test_ah(eax, 0x44u))
        {
            return eax & 0xFFFFFF00u;
        }
    }

    fpush(g, (double)rdf32(self + 0x7cu));
    sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    fpush(g, (double)(int32_t)esp8);
    st0 = fpop(g);
    st0 = fr(g, cow_fmul_m(st0, self + 0x80u));
    fpush(g, st0);

    fnstsw:
    sw = (uint16_t)(eax & 0xFFFFu);
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;
    eax &= 0x4100u;

    if (eax != 0u)
    {
        st0 = fpop(g);
        st0 = fr(g, cow_fadd_m(st0, self + 0x7cu));
        wrf32(self + 0x7cu, (float)st0);
        fpush(g, st0);

        sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
        eax = (eax & 0xFFFF0000u) | (uint32_t)sw;
        eax &= 0x4100u;

        if (eax != 0u)
        {
            return eax & 0xFFFFFF00u;
        }
    }
    else
    {
        st0 = fpop(g);
        mem = (double)rdf32(self + 0x7cu);
        st0 = fr(g, cow_fsub_r(mem, st0));
        wrf32(self + 0x7cu, (float)st0);
        fpush(g, st0);

        sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
        eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

        if (cow_pf_test_ah(eax, 5u))
        {
            return eax & 0xFFFFFF00u;
        }
    }

    fpush(g, (double)rdf32(self + 0x7cu));
    sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    fpush(g, (double)rdf32(self + 0x7cu));
    if (!cow_pf_test_ah(eax, 5u))
    {
        st0 = fpop(g);
        st0 = (double)cow_fchs(st0);
        fpush(g, st0);
    }

    sw = cow_fcomp_m32(g, COW_IMG(0x1032a1a8u));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    if (!cow_pf_test_ah(eax, 5u))
    {
        fpush(g, (double)rdf32(self + 0x80u));
        sw = cow_fcomp_m32(g, COW_IMG(0x103295d8u));
        eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

        fpush(g, (double)rdf32(self + 0x80u));
        if (!cow_pf_test_ah(eax, 5u))
        {
            st0 = fpop(g);
            st0 = (double)cow_fchs(st0);
            fpush(g, st0);
        }

        sw = cow_fcomp_m32(g, COW_IMG(0x1032a1a8u));
        eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

        if (!cow_pf_test_ah(eax, 5u))
        {
            wr32(self + 0x80u, 0u);
            wr32(self + 0x7cu, 0u);
            return eax & 0xFFFFFF00u;
        }
    }

    fpush(g, (double)rdf32(self + 0x7cu));
    st0 = fpop(g);
    st0 = fr(g, cow_fmul_m(st0, COW_IMG(0x1032a408u)));
    wrf32(self + 0x7cu, (float)st0);
    fpush(g, st0);

    st0 = fpop(g);
    st0 = fr(g, cow_fmul_m(st0, COW_IMG(0x1032a3bcu)));
    fpush(g, st0);

    sw = cow_fcom_m32(g, COW_IMG(0x103295d8u));
    eax = (eax & 0xFFFF0000u) | (uint32_t)sw;

    st0 = fpop(g);
    wrf32(self + 0x80u, (float)st0);
    fpush(g, st0);

    if (cow_pf_test_ah(eax, 5u))
    {
        (void)fpop(g);
    }
    else
    {
        st0 = fpop(g);
        st0 = (double)cow_fchs(st0);
        wrf32(self + 0x80u, (float)st0);
    }

    g->eax = eax;
    eax = cow_cdecl(g, COW_IMG(0x1006bfd0u), 1u, 0x41200000u);

    st0 = fpop(g);
    st0 = fr(g, cow_fmul_m(st0, COW_IMG(0x1032a378u)));
    fpush(g, st0);

    st0 = fpop(g);
    st0 = fr(g, cow_fadd_m(st0, COW_IMG(0x1032961cu)));
    wrf32(self + 0x84u, (float)st0);

    return eax & 0xFFFFFF00u;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10021900(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_10021900(g, g->ecx, sp0);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
