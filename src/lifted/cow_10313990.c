/* f_0x10313990 - CONVEYOR UNIT. COW_OWNER: conveyor   station: draft   attempt: 3

   parses a signed/unsigned integer string with the given base, storing the end pointer and returning the converted value.

   Written by the local model from the original's instructions and kept ONLY because judge v2
   proved it (tools/cow/conveyor.py, docs/cow/SYSTEM2.md). This is not a reading with evidence: the
   summary above and every name below are the model's guess. Naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=strict stack_args=4 */
uint32_t cow_fn_10313990(Guest* g, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
    uint32_t value = 0u;
    uint32_t p = param1;
    uint32_t q = param1 + 1u;
    uint32_t ch = (uint32_t)rd8(p);
    uint32_t table;
    uint32_t global_flag;
    uint32_t classval;
    uint32_t quotient_max;
    uint32_t remainder_max;
    uint32_t digit_val;
    uint32_t tmp;
    uint32_t errptr;
    int loop;

    /* Skip whitespace using table bit 8 or the helper. */
    for (;;)
    {
        global_flag = rd32(COW_IMG(0x103d023cu));
        if ((int32_t)global_flag > 1)
        {
            classval = cow_cdecl(g, COW_IMG(0x10315180u), 2, ch & 0xFFu, 8u);
        }
        else
        {
            table = rd32(COW_IMG(0x103d0030u));
            classval = (uint32_t)(rd8(table + (ch & 0xFFu) * 2u)) & 8u;
        }
        if (classval == 0u)
            break;
        ch = (uint32_t)rd8(q);
        p = q;
        q = p + 1u;
    }

    /* Optional sign. */
    if ((ch & 0xFFu) == 0x2Du)
    {
        param4 |= 2u;
        ch = (uint32_t)rd8(q);
        p = q;
        q = p + 1u;
    }
    else if ((ch & 0xFFu) == 0x2Bu)
    {
        ch = (uint32_t)rd8(q);
        p = q;
        q = p + 1u;
    }

    /* Validate base. */
    if (((int32_t)param3 < 0) || (param3 == 1u) || ((int32_t)param3 > 0x24))
    {
        if (param2 != 0u)
            wr32(param2, param1);
        /* edx is whatever the original leaves here: input edx, or the last call's edx. */
        return 0u;
    }

    /* Auto-detect base. */
    if (param3 == 0u)
    {
        if ((ch & 0xFFu) != 0x30u)
        {
            param3 = 10u;
        }
        else
        {
            tmp = (uint32_t)rd8(q);
            if (((tmp & 0xFFu) == 0x78u) || ((tmp & 0xFFu) == 0x58u))
                param3 = 16u;
            else
                param3 = 8u;
        }
    }

    /* Skip "0x"/"0X" for hexadecimal. */
    if ((param3 == 16u) && ((ch & 0xFFu) == 0x30u))
    {
        tmp = (uint32_t)rd8(q);
        if (((tmp & 0xFFu) == 0x78u) || ((tmp & 0xFFu) == 0x58u))
        {
            ch = (uint32_t)rd8(q + 1u);
            q = q + 2u;
            p = q;
        }
    }

    /*
       10313a55:
         or  eax, -1
         xor edx, edx
         div dword [ebp+0x10]
       This sets edx = 0xFFFFFFFF % base.
    */
    quotient_max = cow_divu(g, 0xFFFFFFFFu, param3);
    remainder_max = cow_modu(g, 0xFFFFFFFFu, param3);
    g->edx = remainder_max;

    /* Main digit loop. */
    loop = 1;
    while (loop)
    {
        global_flag = rd32(COW_IMG(0x103d023cu));

        /* Is digit? bit 4. */
        if ((int32_t)global_flag > 1)
        {
            classval = cow_cdecl(g, COW_IMG(0x10315180u), 2, ch & 0xFFu, 4u);
        }
        else
        {
            table = rd32(COW_IMG(0x103d0030u));
            classval = (uint32_t)(rd8(table + (ch & 0xFFu) * 2u)) & 4u;
        }

        if (classval != 0u)
        {
            digit_val = (uint32_t)((int32_t)(int8_t)(uint8_t)ch - 0x30);
        }
        else
        {
            /* Is alphabetic digit? bit mask 0x103. */
            if ((int32_t)global_flag > 1)
            {
                classval = cow_cdecl(g, COW_IMG(0x10315180u), 2, ch & 0xFFu, 0x103u);
            }
            else
            {
                table = rd32(COW_IMG(0x103d0030u));
                classval = (uint32_t)(rd16(table + (ch & 0xFFu) * 2u)) & 0x103u;
            }

            if (classval == 0u)
            {
                /* Fall through to the end-of-parse block. */
                break;
            }

            /*
               10313ab7:
                 movsx eax, bl
                 push eax
                 call 0x10313bb4
                 pop ecx
                 mov ecx, eax
                 sub ecx, 0x37
            */
            tmp = cow_cdecl(g, COW_IMG(0x10313bb4u), 1, (uint32_t)(int32_t)(int8_t)(uint8_t)ch);
            digit_val = (uint32_t)(tmp - 0x37u);
        }

        /* 10313ac6: cmp ecx, [ebp+0x10]; jae end */
        if (digit_val >= param3)
        {
            break;
        }

        /*
           10313acb:
             mov esi, [ebp-8]
             or [ebp+0x14], 8
             cmp esi, [ebp-0xc]
             jb accumulate
             jne overflow
             or eax, -1
             xor edx, edx
             div dword [ebp+0x10]
             cmp ecx, edx
             jbe accumulate
             or [ebp+0x14], 4
        */
        param4 |= 8u;

        if (value < quotient_max)
        {
            value = value * param3 + digit_val;
        }
        else if (value == quotient_max)
        {
            /* Recompute edx exactly as the original div would: edx = 0xFFFFFFFF % base. */
            remainder_max = cow_modu(g, 0xFFFFFFFFu, param3);
            g->edx = remainder_max;

            if (digit_val <= remainder_max)
            {
                value = value * param3 + digit_val;
            }
            else
            {
                param4 |= 4u;
            }
        }
        else
        {
            param4 |= 4u;
        }

        ch = (uint32_t)rd8(q);
        q = q + 1u;
        p = q;
    }

    /* LAB_10313b01 */
    q = q - 1u;

    if ((param4 & 8u) == 0u)
    {
        if (param2 != 0u)
            q = param1;
        value = 0u;
    }
    else if (((param4 & 4u) != 0u) ||
             (((param4 & 1u) == 0u) &&
              (((param4 & 2u) != 0u && value > 0x80000000u) ||
               ((param4 & 2u) == 0u && value > 0x7FFFFFFFu))))
    {
        errptr = cow_cdecl(g, COW_IMG(0x10319c89u), 0);
        wr32(errptr, 0x22u);

        if ((param4 & 1u) == 0u)
        {
            /*
               mov eax, [ebp+0x14]
               and al, 2
               neg al
               sbb eax, eax
               neg eax
               add eax, esi(0x7fffffff)
            */
            value = 0x7FFFFFFFu + ((param4 & 2u) != 0u ? 1u : 0u);
        }
        else
        {
            value |= 0xFFFFFFFFu;
        }
    }

    if (param2 != 0u)
        wr32(param2, q);

    if ((param4 & 2u) != 0u)
        value = (uint32_t)(-(int32_t)value);

    return value;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10313990(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t param1 = rd32(sp0 + 4u);
    const uint32_t param2 = rd32(sp0 + 8u);
    const uint32_t param3 = rd32(sp0 + 12u);
    const uint32_t param4 = rd32(sp0 + 16u);

    const uint32_t result = cow_fn_10313990(g, param1, param2, param3, param4);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
