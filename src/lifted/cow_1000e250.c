/* f_0x1000e250 - RISE UNIT. COW_OWNER: conveyor   station: rise

   Lifted from the instructions by tools/cow/rise/rise.py and kept ONLY because the judge proved it.
   Names are the machine's (registers, stack offsets); naming and structs come later.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"

/* COW_CONTRACT ret=u32 stack_args=4 */
uint32_t cow_fn_1000e250(Guest* g)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t sf;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t273;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t286;
    uint32_t t287;
    uint32_t t288;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t315;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t319;
    uint32_t t32;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t sp0 = COW_ENTRY_SP0(g);
    uint32_t self = g->ecx;
    uint32_t in_edx = g->edx;
    uint32_t in_ebx = g->ebx;
    uint32_t in_esi = g->esi;
    uint32_t in_edi = g->edi;
    uint32_t in_ebp = g->ebp;
    cow_frame(g, sp0, 8772u);
#ifdef COW_BLOCK_ENTRY
    switch (cow_entry_at)
    {
    case 0x1000e25du: eax = g->eax; self = g->ecx; in_edx = g->edx; in_ebx = g->ebx; in_esi = g->esi; in_edi = g->edi; sf = g->sf; in_ebp = rd32(sp0 - 4u); g->ebp = rd32(sp0 - 4u); goto E_1000e25d;
    case 0x1000e27fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e27f;
    case 0x1000e28bu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e28b;
    case 0x1000e28fu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e28f;
    case 0x1000e296u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e296;
    case 0x1000e29eu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e29e;
    case 0x1000e2a5u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2a5;
    case 0x1000e2a9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2a9;
    case 0x1000e2b0u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2b0;
    case 0x1000e2b7u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2b7;
    case 0x1000e2b9u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2b9;
    case 0x1000e2c2u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2c2;
    case 0x1000e2d8u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2d8;
    case 0x1000e2dcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2dc;
    case 0x1000e2deu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2de;
    case 0x1000e2eau: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2ea;
    case 0x1000e2f1u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2f1;
    case 0x1000e2fcu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e2fc;
    case 0x1000e308u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e308;
    case 0x1000e30cu: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e30c;
    case 0x1000e314u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e314;
    case 0x1000e318u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e318;
    case 0x1000e321u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e321;
    case 0x1000e327u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e327;
    case 0x1000e329u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e329;
    case 0x1000e335u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e335;
    case 0x1000e33du: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e33d;
    case 0x1000e340u: eax = g->eax; ecx = g->ecx; edx = g->edx; ebx = g->ebx; self = g->esi; edi = g->edi; sf = g->sf; goto E_1000e340;
    default: break;
    }
#endif

    COW_AT(1000e250)
    wr32(sp0 - 4u, in_ebp);
    COW_AT(1000e25d)
    wr32(sp0 - 0x2234u, in_ebx);
    wr32(sp0 - 8u, 0u);
    wr32(sp0 - 0x14u, 0u);
    wr32(sp0 - 0x2238u, in_esi);
    wr32(sp0 - 0x223cu, in_edi);
    wr32(sp0 - 0x1cu, 1u);
    t1 = rd32(sp0 + 0x10u);
    wr32(sp0 - 0x24u, t1);
    g->eax = t1;
    g->edx = in_edx;
    t2 = rd32(sp0 + 4u);
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e27fu);
    t3 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t4 = g->edx;
    eax = t3;
    edx = t4;
    edi = t2;
    COW_AT(1000e27f)
    if (rd8(rd32(self)) == 0u)
    {
        sp2 = sp0 - 0x223cu;
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec67;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e28b)
    if ((uint8_t)eax != 0x27u) goto L_1000e30c;
    COW_AT(1000e28f)
    wr32(sp0 - 0x2240u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e296u);
    t5 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t6 = g->ecx;
    t7 = g->edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    COW_AT(1000e296)
    wr32(self, eax);
    if (rd8(eax) == 0u) goto L_1000e2f1;
L_1000e29e: ;
    COW_AT(1000e29e)
    g->eax = eax;
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e2a5u);
    t8 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t9 = g->ecx;
    t10 = g->edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    COW_AT(1000e2a5)
    if (eax != 0u) goto L_1000e2f1;
    COW_AT(1000e2a9)
    t11 = rd8(rd32(self));
    if ((uint8_t)t11 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e2b0)
        wr32(sp0 - 0x2240u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp0 - 0x223cu;
        COW_RET(0x1000e2b7u);
        t12 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t13 = g->ecx;
        t14 = g->edx;
        eax = t12;
        ecx = t13;
        edx = t14;
    COW_AT(1000e2b7)
        wr32(self, eax);
    }
    COW_AT(1000e2b9)
    wr32(sp0 - 0x2240u, rd32(self));
    g->eax = eax;
    t15 = rd32(self);
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e2c2u);
    t16 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t15);   /* user32.dll!CharNextA */
    eax = t16;
    ebx = t15;
    COW_AT(1000e2c2)
    t17 = rd32(sp0 + 4u);
    wr32(self, eax);
    if (edi + 2u >= t17 + 0x1000u)
    {
        sp2 = sp0 - 0x223cu;
        edx = edi + 2u;
        goto L_1000ec67;
    }
    ecx = t17 + 0x1000u;
    COW_AT(1000e2d8)
    if (ebx < eax)
    {
    COW_AT(1000e2dc)
        eax = ebx;
L_1000e2de: ;
    COW_AT(1000e2de)
        wr8(edi, rd8(eax));
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            ecx = rd32(self);
            edi = edi + 1u;
            goto L_1000e2de;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
    COW_AT(1000e2ea)
    t18 = rd8(rd32(self));
    if ((uint8_t)t18 != 0u)
    {
        edx = rd32(self);
        goto L_1000e29e;
    }
    edx = rd32(self);
L_1000e2f1: ;
    COW_AT(1000e2f1)
    t19 = rd8(rd32(self));
    if ((uint8_t)t19 == 0u)
    {
        sp2 = sp0 - 0x223cu;
        eax = rd32(self);
        goto L_1000ec67;
    }
    eax = rd32(self);
    COW_AT(1000e2fc)
    wr8(edi, 0u);
    wr32(sp0 - 0x2240u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e308u);
    t20 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, rd32(self));   /* user32.dll!CharNextA */
    t21 = g->edx;
    eax = t20;
    edx = t21;
    COW_AT(1000e308)
    wr32(self, eax);
L_1000e340: ;
    COW_AT(1000e340)
    sp2 = sp0 - 0x223cu;
    eax = (eax & 0xffffff00u) | rd8(rd32(sp0 + 4u));
    ecx = rd32(sp0 + 4u);
    edi = 0u;
L_1000e347: ;
    COW_AT(1000e347)
    if ((uint8_t)eax == 0x7du) goto L_1000ec37;
    COW_AT(1000e34f)
    wr32(sp2 - 4u, rd32(COW_IMG(0x10329ad0u)));
    t29 = rd32(sp0 + 4u);
    wr32(sp2 - 8u, t29);
    g->eax = t29;
    t30 = rd32(COW_IMG(0x10329174u));
    g->esp = sp2;
    COW_RET(0x1000e362u);
    t31 = cow_stdcall(g, t30, 2, t29, rd32(COW_IMG(0x10329ad0u)));   /* kernel32.dll!lstrcmpiA */
    eax = t31;
    ebx = t30;
    COW_AT(1000e362)
    wr32(sp2 - 4u, rd32(COW_IMG(0x10329ac8u)));
    t32 = rd32(sp0 + 4u);
    wr32(sp2 - 8u, t32);
    t33 = -(eax != 0u) + 1u;
    wr32(sp0 - 0x20u, t33);
    g->eax = eax;
    g->edx = t32;
    t34 = rd32(COW_IMG(0x10329ac8u));
    g->esp = sp2;
    COW_RET(0x1000e379u);
    t35 = cow_thiscall(g, ebx, t34, 2, t32, t34);
    t36 = g->ecx;
    t37 = g->edx;
    eax = t35;
    ecx = t36;
    edx = t37;
    edi = t33;
    COW_AT(1000e379)
    if (eax == 0u) goto L_1000e385;
    COW_AT(1000e37d)
    if (edi == 0u) goto L_1000e67d;
L_1000e385: ;
    COW_AT(1000e385)
    g->eax = eax;
    g->edx = edx;
    t38 = rd32(sp0 + 4u);
    g->esp = sp2;
    COW_RET(0x1000e38fu);
    t39 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t40 = g->edx;
    eax = t39;
    edx = t40;
    edi = t38;
    COW_AT(1000e38f)
    if (rd8(rd32(self)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e39b)
    if ((uint8_t)eax != 0x27u) goto L_1000e41c;
    COW_AT(1000e39f)
    wr32(sp2 - 4u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e3a6u);
    t41 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t42 = g->ecx;
    t43 = g->edx;
    eax = t41;
    ecx = t42;
    edx = t43;
    COW_AT(1000e3a6)
    wr32(self, eax);
    if (rd8(eax) == 0u) goto L_1000e401;
L_1000e3ae: ;
    COW_AT(1000e3ae)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e3b5u);
    t44 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t45 = g->ecx;
    t46 = g->edx;
    eax = t44;
    ecx = t45;
    edx = t46;
    COW_AT(1000e3b5)
    if (eax != 0u) goto L_1000e401;
    COW_AT(1000e3b9)
    t47 = rd8(rd32(self));
    if ((uint8_t)t47 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e3c0)
        wr32(sp2 - 4u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e3c7u);
        t48 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t49 = g->ecx;
        t50 = g->edx;
        eax = t48;
        ecx = t49;
        edx = t50;
    COW_AT(1000e3c7)
        wr32(self, eax);
    }
    COW_AT(1000e3c9)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    t51 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e3d2u);
    t52 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t51);   /* user32.dll!CharNextA */
    eax = t52;
    ebx = t51;
    COW_AT(1000e3d2)
    t53 = rd32(sp0 + 4u);
    wr32(self, eax);
    if (edi + 2u >= t53 + 0x1000u)
    {
        edx = t53 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
    COW_AT(1000e3e8)
    if (ebx < eax)
    {
    COW_AT(1000e3ec)
        eax = ebx;
L_1000e3ee: ;
    COW_AT(1000e3ee)
        wr8(edi, rd8(eax));
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            ecx = rd32(self);
            edi = edi + 1u;
            goto L_1000e3ee;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
    COW_AT(1000e3fa)
    t54 = rd8(rd32(self));
    if ((uint8_t)t54 != 0u)
    {
        edx = rd32(self);
        goto L_1000e3ae;
    }
    edx = rd32(self);
L_1000e401: ;
    COW_AT(1000e401)
    t55 = rd8(rd32(self));
    if ((uint8_t)t55 == 0u)
    {
        eax = rd32(self);
        goto L_1000ec54;
    }
    eax = rd32(self);
    COW_AT(1000e40c)
    wr8(edi, 0u);
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->ecx = rd32(self);
    g->edx = edx;
    t56 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e418u);
    t57 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t56);   /* user32.dll!CharNextA */
    t58 = g->ecx;
    t59 = g->edx;
    eax = t57;
    ecx = t58;
    edx = t59;
    COW_AT(1000e418)
    wr32(self, eax);
L_1000e450: ;
    COW_AT(1000e450)
    if (rd32(sp0 + 0xcu) == 0u) goto L_1000e67d;
    COW_AT(1000e45b)
    wr32(sp0 - 0xcu, 0u);
    t68 = rd32(sp0 + 4u);
    if (rd8(t68) == 0u)
    {
        eax = t68;
        ebx = t68;
        goto L_1000e485;
    }
    eax = t68;
    ecx = (ecx & 0xffffff00u) | rd8(t68);
    ebx = t68;
    COW_AT(1000e46d)
    edi = rd32(COW_IMG(0x10329370u));
L_1000e473: ;
    COW_AT(1000e473)
    if ((uint8_t)ecx == 0x5cu) goto L_1000ec5f;
    COW_AT(1000e47c)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e47fu);
    t69 = cow_thiscall(g, edi, ecx, 1, eax);
    t70 = g->ecx;
    t71 = g->edx;
    eax = t69;
    ecx = t70;
    edx = t71;
    COW_AT(1000e47f)
    if (rd8(eax) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(eax);
        goto L_1000e473;
    }
L_1000e485: ;
    COW_AT(1000e485)
    edi = COW_IMG(0x1034f260u);
L_1000e48a: ;
    COW_AT(1000e48a)
    wr32(sp2 - 4u, rd32(edi));
    wr32(sp2 - 8u, ebx);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e494u);
    t74 = cow_stdcall(g, rd32(COW_IMG(0x10329174u)), 2, ebx, rd32(edi));   /* kernel32.dll!lstrcmpiA */
    t75 = g->edx;
    eax = t74;
    edx = t75;
    COW_AT(1000e494)
    if (eax == 0u) goto L_1000e54c;
    COW_AT(1000e49c)
    if ((int32_t)(edi + 4u) < (int32_t)COW_IMG(0x1034f268u))
    {
        edi = edi + 4u;
        goto L_1000e48a;
    }
    COW_AT(1000e4a7)
    wr32(sp2 - 4u, 0x2001fu);
    wr32(sp2 - 8u, ebx);
    t76 = rd32(sp0 + 8u);
    wr32(sp2 - 0xcu, t76);
    wr32(sp0 - 0xcu, t76);
    wr32(sp0 - 0x10u, 0u);
    g->eax = t76;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e4c3u);
    t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);
    t78 = g->edx;
    eax = t77;
    edx = t78;
    COW_AT(1000e4c3)
    if (eax == 0u)
    {
    COW_AT(1000e4c7)
        wr32(sp2 - 4u, sp0 - 0x2cu);
        wr32(sp2 - 8u, eax);
        wr32(sp2 - 0xcu, eax);
        wr32(sp2 - 0x10u, eax);
        wr32(sp2 - 0x14u, sp0 - 0x18u);
        wr32(sp2 - 0x18u, sp0 - 0x230u);
        wr32(sp2 - 0x1cu, 0u);
        t79 = rd32(sp0 - 0x10u);
        wr32(sp2 - 0x20u, t79);
        wr32(sp0 - 0x18u, 0x100u);
        g->eax = sp0 - 0x18u;
        g->edx = t79;
        t80 = rd32(COW_IMG(0x10329004u));
        g->esp = sp2;
        COW_RET(0x1000e4eeu);
        t81 = cow_stdcall(g, t80, 8, t79, 0u, sp0 - 0x230u, sp0 - 0x18u, eax, eax, eax, sp0 - 0x2cu);   /* advapi32.dll!RegEnumKeyExA */
        t82 = g->edx;
        eax = t81;
        edx = t82;
        edi = t80;
    COW_AT(1000e4ee)
        if (eax != 0u) goto L_1000e52a;
L_1000e4f2: ;
    COW_AT(1000e4f2)
        wr32(sp2 - 4u, sp0 - 0x230u);
        g->ebx = ebx;
        g->ebp = sp0 - 4u;
        g->eax = sp0 - 0x230u;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e501u);
        t83 = cow_thiscall(g, COW_IMG(0x1000ed70u), sp0 - 0x10u, 1, sp0 - 0x230u);
        t84 = g->edx;
        eax = t83;
        edx = t84;
    COW_AT(1000e501)
        if (eax != 0u) goto L_1000e53d;
    COW_AT(1000e505)
        wr32(sp2 - 4u, sp0 - 0x2cu);
        wr32(sp2 - 8u, eax);
        wr32(sp2 - 0xcu, eax);
        wr32(sp2 - 0x10u, eax);
        wr32(sp2 - 0x14u, sp0 - 0x18u);
        wr32(sp2 - 0x18u, sp0 - 0x230u);
        wr32(sp2 - 0x1cu, 0u);
        t85 = rd32(sp0 - 0x10u);
        wr32(sp2 - 0x20u, t85);
        wr32(sp0 - 0x18u, 0x100u);
        g->eax = sp0 - 0x230u;
        g->edx = sp0 - 0x18u;
        g->esp = sp2;
        COW_RET(0x1000e526u);
        t86 = cow_thiscall(g, edi, t85, 8, t85, 0u, sp0 - 0x230u, sp0 - 0x18u, eax, eax, eax, sp0 - 0x2cu);
        t87 = g->edx;
        eax = t86;
        edx = t87;
    COW_AT(1000e526)
        if (eax == 0u) goto L_1000e4f2;
L_1000e52a: ;
    COW_AT(1000e52a)
        g->eax = eax;
        g->esp = sp2;
        COW_RET(0x1000e532u);
        t88 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0x10u, edx, 0);
        t89 = g->ecx;
        eax = t88;
        ecx = t89;
    COW_AT(1000e532)
        wr32(sp2 - 4u, ebx);
        t90 = rd32(sp0 - 0xcu);
        wr32(sp2 - 8u, t90);
        g->eax = eax;
        g->edx = t90;
        g->esp = sp2;
        COW_RET(0x1000e53du);
        t91 = cow_stdcall(g, rd32(COW_IMG(0x10329000u)), 2, t90, ebx);   /* advapi32.dll!RegDeleteKeyA */
        t92 = g->edx;
        eax = t91;
        edx = t92;
    }
L_1000e53d: ;
    COW_AT(1000e53d)
    g->esp = sp2;
    COW_RET(0x1000e545u);
    cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0x10u, edx, 0);
    t93 = g->edx;
    edx = t93;
    COW_AT(1000e545)
    wr32(sp0 - 0xcu, 0u);
L_1000e54c: ;
    COW_AT(1000e54c)
    if (rd32(sp0 - 0x20u) == 0u)
    {
        eax = rd32(sp0 - 0x20u);
        goto L_1000e675;
    }
    eax = rd32(sp0 - 0x20u);
    COW_AT(1000e557)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e560u);
    t94 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t95 = g->edx;
    eax = t94;
    edx = t95;
    edi = ebx;
    COW_AT(1000e560)
    if (rd8(rd32(self)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec2a;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e56c)
    if ((uint8_t)eax != 0x27u) goto L_1000e5ed;
    COW_AT(1000e570)
    wr32(sp2 - 4u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e577u);
    t96 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t97 = g->ecx;
    t98 = g->edx;
    eax = t96;
    ecx = t97;
    edx = t98;
    COW_AT(1000e577)
    wr32(self, eax);
    if (rd8(eax) == 0u) goto L_1000e5d2;
L_1000e57f: ;
    COW_AT(1000e57f)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e586u);
    t99 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t100 = g->ecx;
    t101 = g->edx;
    eax = t99;
    ecx = t100;
    edx = t101;
    COW_AT(1000e586)
    if (eax != 0u) goto L_1000e5d2;
    COW_AT(1000e58a)
    t102 = rd8(rd32(self));
    if ((uint8_t)t102 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e591)
        wr32(sp2 - 4u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e598u);
        t103 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t104 = g->ecx;
        t105 = g->edx;
        eax = t103;
        ecx = t104;
        edx = t105;
    COW_AT(1000e598)
        wr32(self, eax);
    }
    COW_AT(1000e59a)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    t106 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e5a3u);
    t107 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t106);   /* user32.dll!CharNextA */
    eax = t107;
    ebx = t106;
    COW_AT(1000e5a3)
    t108 = rd32(sp0 + 4u);
    wr32(self, eax);
    if (edi + 2u >= t108 + 0x1000u)
    {
        edx = t108 + 0x1000u;
        goto L_1000ec2a;
    }
    ecx = edi + 2u;
    COW_AT(1000e5b9)
    if (ebx < eax)
    {
    COW_AT(1000e5bd)
        eax = ebx;
L_1000e5bf: ;
    COW_AT(1000e5bf)
        wr8(edi, rd8(eax));
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            ecx = rd32(self);
            edi = edi + 1u;
            goto L_1000e5bf;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
    COW_AT(1000e5cb)
    t109 = rd8(rd32(self));
    if ((uint8_t)t109 != 0u)
    {
        edx = rd32(self);
        goto L_1000e57f;
    }
    edx = rd32(self);
L_1000e5d2: ;
    COW_AT(1000e5d2)
    t110 = rd8(rd32(self));
    if ((uint8_t)t110 == 0u)
    {
        eax = rd32(self);
        goto L_1000ec2a;
    }
    eax = rd32(self);
    COW_AT(1000e5dd)
    wr8(edi, 0u);
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e5e9u);
    t111 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, rd32(self));   /* user32.dll!CharNextA */
    t112 = g->edx;
    eax = t111;
    edx = t112;
    COW_AT(1000e5e9)
    wr32(self, eax);
L_1000e621: ;
    COW_AT(1000e621)
    t120 = rd8(rd32(sp0 + 4u));
    if ((uint8_t)t120 != 0x3du) goto L_1000e666;
    ebx = rd32(sp0 + 4u);
    COW_AT(1000e629)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e631u);
    t121 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t122 = g->edx;
    eax = t121;
    edx = t122;
    COW_AT(1000e631)
    if ((int32_t)eax < 0) goto L_1000ec50;
    COW_AT(1000e639)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e640u);
    t123 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t124 = g->edx;
    eax = t123;
    edx = t124;
    COW_AT(1000e640)
    wr32(sp2 - 4u, sp0 - 0x1230u);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e64eu);
    t125 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, sp0 - 0x1230u);
    t126 = g->edx;
    eax = t125;
    edx = t126;
    COW_AT(1000e64e)
    if ((int32_t)eax < 0) goto L_1000ec50;
    COW_AT(1000e656)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e65eu);
    t127 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t128 = g->edx;
    eax = t127;
    edx = t128;
    COW_AT(1000e65e)
    if ((int32_t)eax < 0) goto L_1000ec50;
L_1000e666: ;
    COW_AT(1000e666)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e670u);
    t129 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
    t130 = g->ecx;
    t131 = g->edx;
    eax = t129;
    ecx = t130;
    edx = t131;
    COW_AT(1000e670)
    edi = 0u;
L_1000e952: ;
    COW_AT(1000e952)
    t266 = rd8(rd32(sp0 + 4u));
    if ((uint8_t)t266 != 0x7bu) goto L_1000e994;
    ebx = rd32(sp0 + 4u);
    COW_AT(1000e95a)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e961u);
    t267 = cow_stdcall(g, rd32(COW_IMG(0x10329148u)), 1, ebx);   /* kernel32.dll!lstrlenA */
    t268 = g->ecx;
    t269 = g->edx;
    eax = t267;
    ecx = t268;
    edx = t269;
    COW_AT(1000e961)
    if (eax != 1u) goto L_1000e994;
    COW_AT(1000e966)
    wr32(sp2 - 4u, 0u);
    t270 = rd32(sp0 + 0xcu);
    wr32(sp2 - 8u, t270);
    t271 = rd32(sp0 - 8u);
    wr32(sp2 - 0xcu, t271);
    wr32(sp2 - 0x10u, ebx);
    g->eax = t270;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e978u);
    t272 = cow_thiscall(g, COW_IMG(0x1000e250u), self, 4, ebx, t271, t270, 0u);
    t273 = g->edx;
    eax = t272;
    edx = t273;
    COW_AT(1000e978)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
L_1000e982: ;
    COW_AT(1000e982)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e98au);
    t307 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t308 = g->ecx;
    t309 = g->edx;
    eax = t307;
    ecx = t308;
    edx = t309;
L_1000e98a: ;
    COW_AT(1000e98a)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
L_1000e994: ;
    COW_AT(1000e994)
    eax = (eax & 0xffffff00u) | rd8(rd32(sp0 + 4u));
    edx = rd32(sp0 + 4u);
    goto L_1000e347;
L_1000e30c: ;
    COW_AT(1000e30c)
    wr32(sp0 - 0x2240u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e314u);
    t22 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t23 = g->ecx;
    t24 = g->edx;
    eax = t22;
    ecx = t23;
    edx = t24;
    COW_AT(1000e314)
    if (eax != 0u) goto L_1000e33d;
    COW_AT(1000e318)
    wr32(sp0 - 0x2240u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    t25 = rd32(self);
    g->esp = sp0 - 0x223cu;
    COW_RET(0x1000e321u);
    t26 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t25);   /* user32.dll!CharNextA */
    t27 = g->edx;
    eax = t26;
    edx = t27;
    ebx = t25;
    COW_AT(1000e321)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e327)
        eax = ebx;
L_1000e329: ;
    COW_AT(1000e329)
        t28 = rd8(eax);
        wr8(edi, (uint8_t)t28);
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t28;
            edi = edi + 1u;
            goto L_1000e329;
        }
        edx = (edx & 0xffffff00u) | t28;
        edi = edi + 1u;
    }
    COW_AT(1000e335)
    if (rd8(rd32(self)) != 0u)
    {
        eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
        goto L_1000e30c;
    }
    eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
L_1000e33d: ;
    COW_AT(1000e33d)
    wr8(edi, 0u);
    goto L_1000e340;
L_1000e41c: ;
    COW_AT(1000e41c)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e424u);
    t60 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t61 = g->ecx;
    t62 = g->edx;
    eax = t60;
    ecx = t61;
    edx = t62;
    COW_AT(1000e424)
    if (eax != 0u) goto L_1000e44d;
    COW_AT(1000e428)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t63 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e431u);
    t64 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t63);   /* user32.dll!CharNextA */
    t65 = g->ecx;
    t66 = g->edx;
    eax = t64;
    ecx = t65;
    edx = t66;
    ebx = t63;
    COW_AT(1000e431)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e437)
        eax = ebx;
L_1000e439: ;
    COW_AT(1000e439)
        t67 = rd8(eax);
        wr8(edi, (uint8_t)t67);
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t67;
            edi = edi + 1u;
            goto L_1000e439;
        }
        ecx = rd32(self);
        edx = (edx & 0xffffff00u) | t67;
        edi = edi + 1u;
    }
    COW_AT(1000e445)
    if (rd8(rd32(self)) != 0u)
    {
        eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
        goto L_1000e41c;
    }
L_1000e44d: ;
    COW_AT(1000e44d)
    wr8(edi, 0u);
    goto L_1000e450;
L_1000e5ed: ;
    COW_AT(1000e5ed)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e5f5u);
    t113 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t114 = g->ecx;
    t115 = g->edx;
    eax = t113;
    ecx = t114;
    edx = t115;
    COW_AT(1000e5f5)
    if (eax != 0u) goto L_1000e61e;
    COW_AT(1000e5f9)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    t116 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e602u);
    t117 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t116);   /* user32.dll!CharNextA */
    t118 = g->edx;
    eax = t117;
    edx = t118;
    ebx = t116;
    COW_AT(1000e602)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e608)
        eax = ebx;
L_1000e60a: ;
    COW_AT(1000e60a)
        t119 = rd8(eax);
        wr8(edi, (uint8_t)t119);
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t119;
            edi = edi + 1u;
            goto L_1000e60a;
        }
        edx = (edx & 0xffffff00u) | t119;
        edi = edi + 1u;
    }
    COW_AT(1000e616)
    if (rd8(rd32(self)) != 0u)
    {
        eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
        goto L_1000e5ed;
    }
    eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
L_1000e61e: ;
    COW_AT(1000e61e)
    wr8(edi, 0u);
    goto L_1000e621;
L_1000e675: ;
    COW_AT(1000e675)
    g->esp = sp2;
    COW_RET(0x1000e67du);
    cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
    t134 = g->ecx;
    ecx = t134;
L_1000e67d: ;
    COW_AT(1000e67d)
    wr32(sp2 - 4u, rd32(COW_IMG(0x10329accu)));
    t135 = rd32(sp0 + 4u);
    wr32(sp2 - 8u, t135);
    g->eax = t135;
    g->edx = rd32(COW_IMG(0x10329accu));
    t136 = rd32(COW_IMG(0x10329accu));
    g->esp = sp2;
    COW_RET(0x1000e68eu);
    t137 = cow_stdcall(g, rd32(COW_IMG(0x10329174u)), 2, t135, t136);   /* kernel32.dll!lstrcmpiA */
    t138 = g->edx;
    eax = t137;
    edx = t138;
    COW_AT(1000e68e)
    if (eax != 0u) goto L_1000e764;
    COW_AT(1000e696)
    wr32(sp0 - 0x1cu, eax);
    g->eax = eax;
    g->edx = edx;
    t139 = rd32(sp0 + 4u);
    g->esp = sp2;
    COW_RET(0x1000e6a3u);
    t140 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t141 = g->edx;
    eax = t140;
    edx = t141;
    edi = t139;
    COW_AT(1000e6a3)
    if (rd8(rd32(self)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e6af)
    if ((uint8_t)eax != 0x27u) goto L_1000e730;
    COW_AT(1000e6b3)
    wr32(sp2 - 4u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e6bau);
    t142 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t143 = g->ecx;
    t144 = g->edx;
    eax = t142;
    ecx = t143;
    edx = t144;
    COW_AT(1000e6ba)
    wr32(self, eax);
    if (rd8(eax) == 0u) goto L_1000e715;
L_1000e6c2: ;
    COW_AT(1000e6c2)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e6c9u);
    t145 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t146 = g->ecx;
    t147 = g->edx;
    eax = t145;
    ecx = t146;
    edx = t147;
    COW_AT(1000e6c9)
    if (eax != 0u) goto L_1000e715;
    COW_AT(1000e6cd)
    t148 = rd8(rd32(self));
    if ((uint8_t)t148 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e6d4)
        wr32(sp2 - 4u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e6dbu);
        t149 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t150 = g->ecx;
        t151 = g->edx;
        eax = t149;
        ecx = t150;
        edx = t151;
    COW_AT(1000e6db)
        wr32(self, eax);
    }
    COW_AT(1000e6dd)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    t152 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e6e6u);
    t153 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t152);   /* user32.dll!CharNextA */
    eax = t153;
    ebx = t152;
    COW_AT(1000e6e6)
    t154 = rd32(sp0 + 4u);
    wr32(self, eax);
    if (edi + 2u >= t154 + 0x1000u)
    {
        edx = t154 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
    COW_AT(1000e6fc)
    if (ebx < eax)
    {
    COW_AT(1000e700)
        eax = ebx;
L_1000e702: ;
    COW_AT(1000e702)
        wr8(edi, rd8(eax));
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            ecx = rd32(self);
            edi = edi + 1u;
            goto L_1000e702;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
    COW_AT(1000e70e)
    t155 = rd8(rd32(self));
    if ((uint8_t)t155 != 0u)
    {
        edx = rd32(self);
        goto L_1000e6c2;
    }
    edx = rd32(self);
L_1000e715: ;
    COW_AT(1000e715)
    t156 = rd8(rd32(self));
    if ((uint8_t)t156 == 0u)
    {
        eax = rd32(self);
        goto L_1000ec54;
    }
    eax = rd32(self);
    COW_AT(1000e720)
    wr8(edi, 0u);
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e72cu);
    t157 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, rd32(self));   /* user32.dll!CharNextA */
    t158 = g->edx;
    eax = t157;
    edx = t158;
    COW_AT(1000e72c)
    wr32(self, eax);
L_1000e764: ;
    COW_AT(1000e764)
    wr32(sp2 - 4u, rd32(COW_IMG(0x10329ac4u)));
    t166 = rd32(sp0 + 4u);
    wr32(sp2 - 8u, t166);
    g->eax = eax;
    g->ecx = rd32(COW_IMG(0x10329ac4u));
    g->edx = edx;
    t167 = rd32(COW_IMG(0x10329ac4u));
    g->esp = sp2;
    COW_RET(0x1000e775u);
    t168 = cow_stdcall(g, rd32(COW_IMG(0x10329174u)), 2, t166, t167);   /* kernel32.dll!lstrcmpiA */
    t169 = g->ecx;
    t170 = g->edx;
    eax = t168;
    ecx = t169;
    edx = t170;
    ebx = t166;
    COW_AT(1000e775)
    if (eax != 0u) goto L_1000ea10;
    COW_AT(1000e77d)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e78au);
    t171 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t172 = g->edx;
    eax = t171;
    edx = t172;
    COW_AT(1000e78a)
    if (rd8(rd32(self)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e796)
    if ((uint8_t)eax != 0x27u)
    {
        edi = sp0 - 0x130u;
        goto L_1000e812;
    }
    COW_AT(1000e79a)
    wr32(sp2 - 4u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e7a1u);
    t173 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t174 = g->ecx;
    t175 = g->edx;
    eax = t173;
    ecx = t174;
    edx = t175;
    COW_AT(1000e7a1)
    wr32(self, eax);
    if (rd8(eax) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(eax);
        edi = sp0 - 0x130u;
        goto L_1000e7f9;
    }
    edi = sp0 - 0x130u;
L_1000e7a9: ;
    COW_AT(1000e7a9)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e7b0u);
    t176 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t177 = g->ecx;
    t178 = g->edx;
    eax = t176;
    ecx = t177;
    edx = t178;
    COW_AT(1000e7b0)
    if (eax != 0u) goto L_1000e7f9;
    COW_AT(1000e7b4)
    t179 = rd8(rd32(self));
    if ((uint8_t)t179 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e7bb)
        wr32(sp2 - 4u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e7c2u);
        t180 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t181 = g->ecx;
        t182 = g->edx;
        eax = t180;
        ecx = t181;
        edx = t182;
    COW_AT(1000e7c2)
        wr32(self, eax);
    }
    COW_AT(1000e7c4)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    t183 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e7cdu);
    t184 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t183);   /* user32.dll!CharNextA */
    eax = t184;
    ebx = t183;
    COW_AT(1000e7cd)
    wr32(self, eax);
    if (edi + 2u >= sp0 + 0xed0u)
    {
        edx = edi + 2u;
        goto L_1000ec54;
    }
    edx = edi + 2u;
    COW_AT(1000e7e0)
    if (ebx >= eax)
    {
        ecx = sp0 + 0xed0u;
    }
    else
    {
    COW_AT(1000e7e4)
        ecx = ebx;
L_1000e7e6: ;
    COW_AT(1000e7e6)
        t185 = rd8(ecx);
        wr8(edi, (uint8_t)t185);
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t185;
            edi = edi + 1u;
            goto L_1000e7e6;
        }
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t185;
        edi = edi + 1u;
    }
    COW_AT(1000e7f0)
    if (rd8(eax) != 0u)
    {
        ebx = rd32(sp0 + 4u);
        goto L_1000e7a9;
    }
    ecx = (ecx & 0xffffff00u) | rd8(eax);
    ebx = rd32(sp0 + 4u);
L_1000e7f9: ;
    COW_AT(1000e7f9)
    t186 = rd8(rd32(self));
    if ((uint8_t)t186 == 0u)
    {
        eax = rd32(self);
        goto L_1000ec54;
    }
    eax = rd32(self);
    COW_AT(1000e804)
    wr32(sp2 - 4u, eax);
    wr8(edi, 0u);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e80eu);
    t187 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, rd32(sp2 - 4u));   /* user32.dll!CharNextA */
    t188 = g->edx;
    eax = t187;
    edx = t188;
    COW_AT(1000e80e)
    wr32(self, eax);
L_1000e845: ;
    COW_AT(1000e845)
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e84eu);
    t196 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    t197 = g->edx;
    eax = t196;
    edx = t197;
    edi = ebx;
    COW_AT(1000e84e)
    if (rd8(rd32(self)) == 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(rd32(self));
        goto L_1000ec54;
    }
    eax = (eax & 0xffffff00u) | rd8(rd32(self));
    ecx = rd32(self);
    COW_AT(1000e85a)
    if ((uint8_t)eax != 0x27u) goto L_1000e8db;
    COW_AT(1000e85e)
    wr32(sp2 - 4u, ecx);
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e865u);
    t198 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, ecx);   /* user32.dll!CharNextA */
    t199 = g->ecx;
    t200 = g->edx;
    eax = t198;
    ecx = t199;
    edx = t200;
    COW_AT(1000e865)
    wr32(self, eax);
    if (rd8(eax) == 0u) goto L_1000e8c0;
L_1000e86d: ;
    COW_AT(1000e86d)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e874u);
    t201 = cow_fastcall(g, COW_IMG(0x1000eec0u), self, edx, 0);
    t202 = g->ecx;
    t203 = g->edx;
    eax = t201;
    ecx = t202;
    edx = t203;
    COW_AT(1000e874)
    if (eax != 0u) goto L_1000e8c0;
    COW_AT(1000e878)
    t204 = rd8(rd32(self));
    if ((uint8_t)t204 != 0x27u)
    {
        eax = rd32(self);
    }
    else
    {
        eax = rd32(self);
    COW_AT(1000e87f)
        wr32(sp2 - 4u, eax);
        g->eax = eax;
        g->ecx = ecx;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e886u);
        t205 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, eax);   /* user32.dll!CharNextA */
        t206 = g->ecx;
        t207 = g->edx;
        eax = t205;
        ecx = t206;
        edx = t207;
    COW_AT(1000e886)
        wr32(self, eax);
    }
    COW_AT(1000e888)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    t208 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e891u);
    t209 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t208);   /* user32.dll!CharNextA */
    eax = t209;
    ebx = t208;
    COW_AT(1000e891)
    t210 = rd32(sp0 + 4u);
    wr32(self, eax);
    if (edi + 2u >= t210 + 0x1000u)
    {
        edx = t210 + 0x1000u;
        goto L_1000ec54;
    }
    ecx = edi + 2u;
    COW_AT(1000e8a7)
    if (ebx < eax)
    {
    COW_AT(1000e8ab)
        eax = ebx;
L_1000e8ad: ;
    COW_AT(1000e8ad)
        wr8(edi, rd8(eax));
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            ecx = rd32(self);
            edi = edi + 1u;
            goto L_1000e8ad;
        }
        eax = eax + 1u;
        edi = edi + 1u;
    }
    COW_AT(1000e8b9)
    t211 = rd8(rd32(self));
    if ((uint8_t)t211 != 0u)
    {
        edx = rd32(self);
        goto L_1000e86d;
    }
    edx = rd32(self);
L_1000e8c0: ;
    COW_AT(1000e8c0)
    t212 = rd8(rd32(self));
    if ((uint8_t)t212 == 0u)
    {
        eax = rd32(self);
        goto L_1000ec54;
    }
    eax = rd32(self);
    COW_AT(1000e8cb)
    wr8(edi, 0u);
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->ecx = rd32(self);
    g->edx = edx;
    t213 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e8d7u);
    t214 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t213);   /* user32.dll!CharNextA */
    t215 = g->ecx;
    t216 = g->edx;
    eax = t214;
    ecx = t215;
    edx = t216;
    COW_AT(1000e8d7)
    wr32(self, eax);
L_1000e90f: ;
    COW_AT(1000e90f)
    t225 = rd8(rd32(sp0 + 4u));
    if ((uint8_t)t225 != 0x3du) goto L_1000ec67;
    edi = rd32(sp0 + 4u);
    COW_AT(1000e91b)
    if (rd32(sp0 + 0xcu) == 0u)
    {
        eax = rd32(sp0 + 0xcu);
        goto L_1000e99e;
    }
    COW_AT(1000e924)
    wr32(sp2 - 4u, edi);
    t226 = rd32(sp0 + 8u);
    wr32(sp0 - 0xcu, t226);
    wr32(sp2 - 8u, sp0 - 0x130u);
    wr32(sp2 - 0xcu, sp0 - 0xcu);
    g->eax = sp0 - 0xcu;
    g->edx = sp0 - 0x130u;
    g->esp = sp2;
    COW_RET(0x1000e93du);
    t227 = cow_thiscall(g, COW_IMG(0x1000ef30u), self, 3, sp0 - 0xcu, sp0 - 0x130u, edi);
    t228 = g->edx;
    eax = t227;
    edx = t228;
    COW_AT(1000e93d)
    wr32(sp0 - 0xcu, 0u);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e94au);
    t229 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
    t230 = g->ecx;
    t231 = g->edx;
    ecx = t230;
    edx = t231;
    edi = eax;
    eax = t229;
    COW_AT(1000e94a)
    sf = (int32_t)edi < 0;
L_1000e94c: ;
    COW_AT(1000e94c)
    if (sf) goto L_1000ec37;
    goto L_1000e952;
L_1000e730: ;
    COW_AT(1000e730)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e738u);
    t159 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t160 = g->ecx;
    t161 = g->edx;
    eax = t159;
    ecx = t160;
    edx = t161;
    COW_AT(1000e738)
    if (eax != 0u) goto L_1000e761;
    COW_AT(1000e73c)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    t162 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e745u);
    t163 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t162);   /* user32.dll!CharNextA */
    t164 = g->edx;
    eax = t163;
    edx = t164;
    ebx = t162;
    COW_AT(1000e745)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e74b)
        eax = ebx;
L_1000e74d: ;
    COW_AT(1000e74d)
        t165 = rd8(eax);
        wr8(edi, (uint8_t)t165);
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t165;
            edi = edi + 1u;
            goto L_1000e74d;
        }
        edx = (edx & 0xffffff00u) | t165;
        edi = edi + 1u;
    }
    COW_AT(1000e759)
    if (rd8(rd32(self)) != 0u)
    {
        eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
        goto L_1000e730;
    }
    eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
L_1000e761: ;
    COW_AT(1000e761)
    wr8(edi, 0u);
    goto L_1000e764;
L_1000e812: ;
    COW_AT(1000e812)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e81au);
    t189 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t190 = g->ecx;
    t191 = g->edx;
    eax = t189;
    ecx = t190;
    edx = t191;
    COW_AT(1000e81a)
    if (eax != 0u) goto L_1000e842;
    COW_AT(1000e81e)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->edx = edx;
    t192 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e827u);
    t193 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t192);   /* user32.dll!CharNextA */
    t194 = g->edx;
    eax = t193;
    edx = t194;
    ebx = t192;
    COW_AT(1000e827)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e82d)
        ecx = ebx;
L_1000e82f: ;
    COW_AT(1000e82f)
        t195 = rd8(ecx);
        wr8(edi, (uint8_t)t195);
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t195;
            edi = edi + 1u;
            goto L_1000e82f;
        }
        edx = (edx & 0xffffff00u) | t195;
        edi = edi + 1u;
    }
    COW_AT(1000e839)
    if (rd8(eax) != 0u)
    {
        eax = (eax & 0xffffff00u) | rd8(eax);
        ebx = rd32(sp0 + 4u);
        goto L_1000e812;
    }
    eax = (eax & 0xffffff00u) | rd8(eax);
    ebx = rd32(sp0 + 4u);
L_1000e842: ;
    COW_AT(1000e842)
    wr8(edi, 0u);
    goto L_1000e845;
L_1000e8db: ;
    COW_AT(1000e8db)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->ecx = self;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000e8e3u);
    t217 = cow_stdcall(g, COW_IMG(0x1000eee0u), 1, eax);
    t218 = g->ecx;
    t219 = g->edx;
    eax = t217;
    ecx = t218;
    edx = t219;
    COW_AT(1000e8e3)
    if (eax != 0u) goto L_1000e90c;
    COW_AT(1000e8e7)
    wr32(sp2 - 4u, rd32(self));
    g->eax = eax;
    g->ecx = ecx;
    g->edx = edx;
    t220 = rd32(self);
    g->esp = sp2;
    COW_RET(0x1000e8f0u);
    t221 = cow_stdcall(g, rd32(COW_IMG(0x10329370u)), 1, t220);   /* user32.dll!CharNextA */
    t222 = g->ecx;
    t223 = g->edx;
    eax = t221;
    ecx = t222;
    edx = t223;
    ebx = t220;
    COW_AT(1000e8f0)
    wr32(self, eax);
    if (ebx < eax)
    {
    COW_AT(1000e8f6)
        eax = ebx;
L_1000e8f8: ;
    COW_AT(1000e8f8)
        t224 = rd8(eax);
        wr8(edi, (uint8_t)t224);
        if (eax + 1u < rd32(self))
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t224;
            edi = edi + 1u;
            goto L_1000e8f8;
        }
        ecx = rd32(self);
        edx = (edx & 0xffffff00u) | t224;
        edi = edi + 1u;
    }
    COW_AT(1000e904)
    if (rd8(rd32(self)) != 0u)
    {
        eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
        goto L_1000e8db;
    }
    eax = (rd32(self) & 0xffffff00u) | rd8(rd32(self));
L_1000e90c: ;
    COW_AT(1000e90c)
    wr8(edi, 0u);
    goto L_1000e90f;
L_1000e99e: ;
    COW_AT(1000e99e)
    t232 = rd32(sp0 + 0x10u);
    if (t232 == 0u)
    {
    COW_AT(1000e9a3)
        wr32(sp2 - 4u, sp0 - 0x130u);
        t233 = rd32(sp0 + 8u);
        wr32(sp2 - 8u, t233);
        wr32(sp0 - 0xcu, t233);
        g->eax = t233;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000e9b7u);
        t234 = cow_stdcall(g, rd32(COW_IMG(0x10329028u)), 2, t233, sp0 - 0x130u);   /* advapi32.dll!RegDeleteValueA */
        t235 = g->edx;
        eax = t234;
        edx = t235;
    COW_AT(1000e9b7)
        wr32(sp0 - 0xcu, 0u);
        g->eax = eax;
        g->esp = sp2;
        COW_RET(0x1000e9c2u);
        t236 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
        t237 = g->ecx;
        t238 = g->edx;
        eax = t236;
        ecx = t237;
        edx = t238;
    }
    COW_AT(1000e9c2)
    t239 = rd8(edi);
    if ((uint8_t)t239 != 0x3du) goto L_1000ea04;
    COW_AT(1000e9c7)
    wr32(sp2 - 4u, edi);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e9cfu);
    t240 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, edi);
    t241 = g->edx;
    eax = t240;
    edx = t241;
    COW_AT(1000e9cf)
    if ((int32_t)eax < 0) goto L_1000ec5b;
    COW_AT(1000e9d7)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e9deu);
    t242 = cow_thiscall(g, COW_IMG(0x1000e0a0u), self, 0);
    eax = t242;
    COW_AT(1000e9de)
    wr32(sp2 - 4u, sp0 - 0x2230u);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e9ecu);
    t243 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, sp0 - 0x2230u, 1, sp0 - 0x2230u);
    t244 = g->edx;
    eax = t243;
    edx = t244;
    COW_AT(1000e9ec)
    if ((int32_t)eax < 0) goto L_1000ec5b;
    COW_AT(1000e9f4)
    wr32(sp2 - 4u, edi);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000e9fcu);
    t245 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, edi);
    t246 = g->ecx;
    t247 = g->edx;
    eax = t245;
    ecx = t246;
    edx = t247;
    COW_AT(1000e9fc)
    if ((int32_t)eax < 0) goto L_1000ec5b;
L_1000ea04: ;
    COW_AT(1000ea04)
    eax = (eax & 0xffffff00u) | rd8(rd32(sp0 + 4u));
    edx = rd32(sp0 + 4u);
    edi = 0u;
    goto L_1000e347;
L_1000ea10: ;
    COW_AT(1000ea10)
    if (rd8(ebx) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(ebx);
        goto L_1000ea30;
    }
    eax = ebx;
    ecx = (ecx & 0xffffff00u) | rd8(ebx);
    COW_AT(1000ea18)
    edi = rd32(COW_IMG(0x10329370u));
L_1000ea1e: ;
    COW_AT(1000ea1e)
    if ((uint8_t)ecx == 0x5cu) goto L_1000ec67;
    COW_AT(1000ea27)
    wr32(sp2 - 4u, eax);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000ea2au);
    t248 = cow_thiscall(g, edi, ecx, 1, eax);
    t249 = g->ecx;
    t250 = g->edx;
    eax = t248;
    ecx = t249;
    edx = t250;
    COW_AT(1000ea2a)
    if (rd8(eax) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | rd8(eax);
        goto L_1000ea1e;
    }
    ecx = (ecx & 0xffffff00u) | rd8(eax);
L_1000ea30: ;
    COW_AT(1000ea30)
    if (rd32(sp0 + 0xcu) == 0u) goto L_1000eab4;
    eax = rd32(sp0 + 0xcu);
    COW_AT(1000ea37)
    wr32(sp2 - 4u, 0xf003fu);
    wr32(sp2 - 8u, ebx);
    t251 = rd32(sp0 + 8u);
    wr32(sp2 - 0xcu, t251);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000ea49u);
    t252 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 8u, 3, t251, ebx, 0xf003fu);
    t253 = g->edx;
    eax = t252;
    edx = t253;
    edi = t251;
    COW_AT(1000ea49)
    if (eax == 0u) goto L_1000ea7f;
    COW_AT(1000ea4d)
    wr32(sp2 - 4u, 0x20019u);
    wr32(sp2 - 8u, ebx);
    wr32(sp2 - 0xcu, edi);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000ea5cu);
    t254 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 8u, 3, edi, ebx, 0x20019u);
    t255 = g->edx;
    eax = t254;
    edx = t255;
    COW_AT(1000ea5c)
    if (eax == 0u) goto L_1000ea7f;
    COW_AT(1000ea60)
    wr32(sp2 - 4u, 0u);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, 0xf003fu);
    wr32(sp2 - 0x10u, 0u);
    wr32(sp2 - 0x14u, 0u);
    wr32(sp2 - 0x18u, ebx);
    wr32(sp2 - 0x1cu, edi);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000ea77u);
    t256 = cow_thiscall(g, COW_IMG(0x1000ecb0u), sp0 - 8u, 7, edi, ebx, 0u, 0u, 0xf003fu, 0u, 0u);
    t257 = g->edx;
    eax = t256;
    edx = t257;
    COW_AT(1000ea77)
    if (eax != 0u) goto L_1000ec67;
L_1000ea7f: ;
    COW_AT(1000ea7f)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000ea87u);
    t258 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t259 = g->ecx;
    t260 = g->edx;
    eax = t258;
    ecx = t259;
    edx = t260;
    COW_AT(1000ea87)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
    COW_AT(1000ea91)
    t261 = rd8(ebx);
    if ((uint8_t)t261 != 0x3du) goto L_1000e952;
    COW_AT(1000ea9a)
    t262 = rd32(sp0 + 4u);
    wr32(sp2 - 4u, t262);
    wr32(sp2 - 8u, 0u);
    wr32(sp2 - 0xcu, sp0 - 8u);
    g->eax = t262;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000eaabu);
    t263 = cow_thiscall(g, COW_IMG(0x1000ef30u), self, 3, sp0 - 8u, 0u, t262);
    t264 = g->ecx;
    t265 = g->edx;
    eax = t263;
    ecx = t264;
    edx = t265;
    COW_AT(1000eaab)
    edi = eax;
    sf = (int32_t)eax < 0;
    goto L_1000e94c;
L_1000eab4: ;
    COW_AT(1000eab4)
    if (rd32(sp0 + 0x10u) != 0u)
    {
        eax = rd32(sp0 + 0x10u);
    }
    else
    {
        eax = rd32(sp0 + 0x10u);
    COW_AT(1000eabb)
        wr32(sp2 - 4u, 0x20019u);
        wr32(sp2 - 8u, ebx);
        t274 = rd32(sp0 + 8u);
        wr32(sp2 - 0xcu, t274);
        g->eax = eax;
        g->edx = t274;
        g->esp = sp2;
        COW_RET(0x1000eacdu);
        t275 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 8u, 3, t274, ebx, 0x20019u);
        t276 = g->ecx;
        t277 = g->edx;
        eax = t275;
        ecx = t276;
        edx = t277;
    COW_AT(1000eacd)
        if (eax != 0u)
        {
    COW_AT(1000ead1)
            wr32(sp0 + 0x10u, 1u);
        }
    }
    COW_AT(1000ead8)
    if (rd32(sp0 - 0x14u) != 0u)
    {
        edi = rd32(sp0 - 0x14u);
        loc_14 = rd32(sp0 - 0x14u);
    }
    else
    {
    COW_AT(1000eadf)
        sp2 = sp2 - 0x104u;
    COW_AT(1000eae9)
        wr32(sp0 - 0x14u, sp2);
        eax = COW_IMG(0x1000eae9u);
        edi = sp2;
        loc_14 = sp2;
    }
    COW_AT(1000eaee)
    wr32(sp2 - 4u, 0x104u);
    wr32(sp2 - 8u, ebx);
    wr32(sp2 - 0xcu, edi);
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000eafbu);
    cow_stdcall(g, rd32(COW_IMG(0x10329158u)), 3, edi, ebx, 0x104u);   /* kernel32.dll!lstrcpynA */
    t278 = g->edx;
    edx = t278;
    COW_AT(1000eafb)
    if (rd32(sp0 + 0x10u) != 0u)
    {
        eax = rd32(sp0 + 0x10u);
        goto L_1000eb24;
    }
    COW_AT(1000eb02)
    t279 = rd32(sp0 - 8u);
    wr32(sp2 - 4u, t279);
    g->eax = t279;
    g->esp = sp2;
    COW_RET(0x1000eb0du);
    t280 = cow_fastcall(g, COW_IMG(0x1000f320u), self, edx, 1, t279);
    t281 = g->edx;
    eax = t280;
    edx = t281;
    COW_AT(1000eb0d)
    if (eax != 0u) goto L_1000eb24;
    COW_AT(1000eb11)
    t282 = rd32(sp0 - 8u);
    wr32(sp2 - 4u, t282);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000eb1cu);
    t283 = cow_fastcall(g, COW_IMG(0x1000f370u), self, edx, 1, t282);
    t284 = g->edx;
    eax = t283;
    edx = t284;
    COW_AT(1000eb1c)
    if (eax == 0u) goto L_1000ebdf;
L_1000eb24: ;
    COW_AT(1000eb24)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000eb2cu);
    t285 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t286 = g->edx;
    eax = t285;
    edx = t286;
    COW_AT(1000eb2c)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    COW_AT(1000eb36)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000eb3eu);
    t287 = cow_thiscall(g, COW_IMG(0x1000f420u), self, 1, ebx);
    t288 = g->ecx;
    t289 = g->edx;
    eax = t287;
    ecx = t288;
    edx = t289;
    COW_AT(1000eb3e)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
    COW_AT(1000eb48)
    t290 = rd8(ebx);
    if ((uint8_t)t290 != 0x7bu) goto L_1000eb7b;
    COW_AT(1000eb4d)
    t291 = rd32(sp0 + 0x10u);
    wr32(sp2 - 4u, t291);
    wr32(sp2 - 8u, 0u);
    t292 = rd32(sp0 - 8u);
    wr32(sp2 - 0xcu, t292);
    wr32(sp2 - 0x10u, ebx);
    g->eax = t292;
    g->edx = t291;
    g->esp = sp2;
    COW_RET(0x1000eb5fu);
    t293 = cow_thiscall(g, COW_IMG(0x1000e250u), self, 4, ebx, t292, 0u, t291);
    t294 = g->edx;
    eax = t293;
    edx = t294;
    COW_AT(1000eb5f)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    edi = eax;
    COW_AT(1000eb69)
    if (rd32(sp0 + 0x10u) == 0u)
    {
        eax = rd32(sp0 + 0x10u);
        goto L_1000eb89;
    }
    eax = rd32(sp0 + 0x10u);
    COW_AT(1000eb70)
    t295 = rd32(sp0 - 0x24u);
    wr32(sp0 + 0x10u, t295);
L_1000ec0f: ;
    COW_AT(1000ec0f)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000ec17u);
    t318 = cow_fastcall(g, COW_IMG(0x1000e0f0u), self, edx, 1, ebx);
    t319 = g->edx;
    eax = t318;
    edx = t319;
    COW_AT(1000ec17)
    if ((int32_t)eax < 0)
    {
        edi = eax;
        goto L_1000ec37;
    }
    COW_AT(1000ec1d)
    wr32(sp2 - 4u, ebx);
    g->eax = eax;
    g->edx = edx;
    g->esp = sp2;
    COW_RET(0x1000ec25u);
    t320 = cow_thiscall(g, COW_IMG(0x1000f420u), self, 1, ebx);
    t321 = g->ecx;
    t322 = g->edx;
    eax = t320;
    ecx = t321;
    edx = t322;
    COW_AT(1000ec25)
    goto L_1000e98a;
L_1000eb7b: ;
    COW_AT(1000eb7b)
    if (rd32(sp0 + 0x10u) != 0u)
    {
        eax = rd32(sp0 + 0x10u);
        goto L_1000e994;
    }
    eax = rd32(sp0 + 0x10u);
    COW_AT(1000eb86)
    ebx = rd32(sp0 + 4u);
L_1000eb89: ;
    COW_AT(1000eb89)
    t296 = rd32(sp0 - 8u);
    wr32(sp2 - 4u, t296);
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000eb94u);
    t297 = cow_fastcall(g, COW_IMG(0x1000f320u), self, t296, 1, t296);
    t298 = g->ecx;
    t299 = g->edx;
    eax = t297;
    ecx = t298;
    edx = t299;
    COW_AT(1000eb94)
    if (eax == 0u) goto L_1000ebce;
    COW_AT(1000eb98)
    edi = COW_IMG(0x1034f260u);
L_1000eb9d: ;
    COW_AT(1000eb9d)
    wr32(sp2 - 4u, rd32(edi));
    t300 = rd32(sp0 - 0x14u);
    wr32(sp2 - 8u, t300);
    g->eax = rd32(edi);
    g->edx = edx;
    t301 = rd32(edi);
    g->esp = sp2;
    COW_RET(0x1000ebaau);
    t302 = cow_stdcall(g, rd32(COW_IMG(0x10329174u)), 2, t300, t301);   /* kernel32.dll!lstrcmpiA */
    t303 = g->edx;
    eax = t302;
    edx = t303;
    COW_AT(1000ebaa)
    if (eax == 0u) goto L_1000e982;
    COW_AT(1000ebb2)
    if ((int32_t)(edi + 4u) < (int32_t)COW_IMG(0x1034f268u))
    {
        edi = edi + 4u;
        goto L_1000eb9d;
    }
    COW_AT(1000ebbd)
    t304 = rd32(sp0 - 0x14u);
    wr32(sp2 - 4u, t304);
    g->ebx = ebx;
    g->ebp = sp0 - 4u;
    g->eax = eax;
    g->edx = t304;
    g->esp = sp2;
    COW_RET(0x1000ebc9u);
    t305 = cow_thiscall(g, COW_IMG(0x1000ed70u), sp0 - 8u, 1, t304);
    t306 = g->edx;
    eax = t305;
    edx = t306;
    COW_AT(1000ebc9)
    goto L_1000e982;
L_1000ebce: ;
    COW_AT(1000ebce)
    if (rd32(sp0 + 0x10u) != 0u)
    {
        eax = rd32(sp0 + 0x10u);
        goto L_1000e994;
    }
    eax = rd32(sp0 + 0x10u);
    COW_AT(1000ebd9)
    ebx = rd32(sp0 + 4u);
    edi = rd32(sp0 - 0x14u);
L_1000ebdf: ;
    COW_AT(1000ebdf)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000ebe7u);
    t310 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 8u, edx, 0);
    t311 = g->ecx;
    t312 = g->edx;
    eax = t310;
    ecx = t311;
    edx = t312;
    COW_AT(1000ebe7)
    if (eax != 0u) goto L_1000ec67;
    COW_AT(1000ebeb)
    if (rd32(sp0 - 0x1cu) == 0u)
    {
        eax = rd32(sp0 - 0x1cu);
    }
    else
    {
    COW_AT(1000ebf2)
        wr32(sp2 - 4u, edi);
        t313 = rd32(sp0 + 8u);
        wr32(sp2 - 8u, t313);
        wr32(sp0 - 0xcu, t313);
        g->eax = t313;
        g->edx = edx;
        g->esp = sp2;
        COW_RET(0x1000ec00u);
        t314 = cow_stdcall(g, rd32(COW_IMG(0x10329000u)), 2, t313, edi);   /* advapi32.dll!RegDeleteKeyA */
        t315 = g->edx;
        eax = t314;
        edx = t315;
    COW_AT(1000ec00)
        wr32(sp0 - 0xcu, 0u);
        g->eax = eax;
        g->esp = sp2;
        COW_RET(0x1000ec0fu);
        t316 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
        t317 = g->edx;
        eax = t316;
        edx = t317;
    }
    goto L_1000ec0f;
L_1000ec2a: ;
    COW_AT(1000ec2a)
    edi = 0x80020009u;
L_1000ec2f: ;
    COW_AT(1000ec2f)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000ec37u);
    t132 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
    t133 = g->edx;
    eax = t132;
    edx = t133;
L_1000ec37: ;
    COW_AT(1000ec37)
    g->esp = sp2;
    COW_RET(0x1000ec3fu);
    cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 8u, edx, 0);
    COW_AT(1000ec3f)
    g->ebx = rd32(sp0 - 0x2234u);
    g->esi = rd32(sp0 - 0x2238u);
    g->edi = rd32(sp0 - 0x223cu);
    g->ebp = rd32(sp0 - 4u);
    return edi;
L_1000ec50: ;
    COW_AT(1000ec50)
    edi = eax;
    goto L_1000ec2f;
L_1000ec54: ;
    COW_AT(1000ec54)
    edi = 0x80020009u;
    goto L_1000ec37;
L_1000ec5b: ;
    COW_AT(1000ec5b)
    edi = eax;
    goto L_1000ec37;
L_1000ec5f: ;
    COW_AT(1000ec5f)
    g->eax = eax;
    g->esp = sp2;
    COW_RET(0x1000ec67u);
    t72 = cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 0xcu, edx, 0);
    t73 = g->edx;
    eax = t72;
    edx = t73;
L_1000ec67: ;
    COW_AT(1000ec67)
    g->esp = sp2;
    COW_RET(0x1000ec6fu);
    cow_fastcall(g, COW_IMG(0x1000ec90u), sp0 - 8u, edx, 0);
    COW_AT(1000ec6f)
    g->ebx = rd32(sp0 - 0x2234u);
    g->esi = rd32(sp0 - 0x2238u);
    g->edi = rd32(sp0 - 0x223cu);
    g->ebp = rd32(sp0 - 4u);
    return 0x80020009u;
}

#ifdef COW_BLOCK_ENTRY
/* BLOCK ENTRY (judge 14): the guest made to agree with what the unit assumes at a block, before both
   sides start there (tools/cow/cowdiff.c, --pin-entry). 0: not a block the unit can start at. */
int cow_entry_fix_1000e250(Guest* g, uint32_t at)
{
    const uint32_t sp0 = g->esp;
    switch (at)
    {
    case 0x1000e25du:
    {
        uint32_t eax;
        uint32_t in_ebp;
        uint32_t in_ebx;
        uint32_t self;
        uint32_t in_edi;
        uint32_t in_edx;
        uint32_t in_esi;
        uint32_t sf;
        eax = g->eax;
        self = g->ecx;
        in_edx = g->edx;
        in_ebx = g->ebx;
        in_esi = g->esi;
        in_edi = g->edi;
        sf = g->sf;
        in_ebp = rd32(sp0 - 4u);
        g->esp = sp0 - 0x2230u;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e27fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e28bu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e28fu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e296u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e29eu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2a5u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2a9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2b0u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2b7u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2b9u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2c2u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2d8u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2dcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2deu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2eau:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2f1u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e2fcu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e308u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e30cu:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e314u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e318u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e321u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e327u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e329u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e335u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e33du:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    case 0x1000e340u:
    {
        uint32_t eax;
        uint32_t ebx;
        uint32_t ecx;
        uint32_t edi;
        uint32_t edx;
        uint32_t self;
        uint32_t sf;
        eax = g->eax;
        ecx = g->ecx;
        edx = g->edx;
        ebx = g->ebx;
        self = g->esi;
        edi = g->edi;
        sf = g->sf;
        g->esp = sp0 - 0x223cu;
        g->ebp = sp0 - 4u;
        (void)sp0;
        return 1;
    }
    }
    return 0;
}
/* blocks no state can start at, and why (the gittable lists their sites):
     1000e347: esp rebased (sp2)
     1000e34f: esp rebased (sp2)
     1000e362: esp rebased (sp2)
     1000e379: esp rebased (sp2)
     1000e37d: esp rebased (sp2)
     1000e385: esp rebased (sp2)
     1000e38f: esp rebased (sp2)
     1000e39b: esp rebased (sp2)
     1000e39f: esp rebased (sp2)
     1000e3a6: esp rebased (sp2)
     1000e3ae: esp rebased (sp2)
     1000e3b5: esp rebased (sp2)
     1000e3b9: esp rebased (sp2)
     1000e3c0: esp rebased (sp2)
     1000e3c7: esp rebased (sp2)
     1000e3c9: esp rebased (sp2)
     1000e3d2: esp rebased (sp2)
     1000e3e8: esp rebased (sp2)
     1000e3ec: esp rebased (sp2)
     1000e3ee: esp rebased (sp2)
     1000e3fa: esp rebased (sp2)
     1000e401: esp rebased (sp2)
     1000e40c: esp rebased (sp2)
     1000e418: esp rebased (sp2)
     1000e41c: esp rebased (sp2)
     1000e424: esp rebased (sp2)
     1000e428: esp rebased (sp2)
     1000e431: esp rebased (sp2)
     1000e437: esp rebased (sp2)
     1000e439: esp rebased (sp2)
     1000e445: esp rebased (sp2)
     1000e44d: esp rebased (sp2)
     1000e450: esp rebased (sp2)
     1000e45b: esp rebased (sp2)
     1000e46d: esp rebased (sp2)
     1000e473: esp rebased (sp2)
     1000e47c: esp rebased (sp2)
     1000e47f: esp rebased (sp2)
     1000e485: esp rebased (sp2)
     1000e48a: esp rebased (sp2)
     1000e494: esp rebased (sp2)
     1000e49c: esp rebased (sp2)
     1000e4a7: esp rebased (sp2)
     1000e4c3: esp rebased (sp2)
     1000e4c7: esp rebased (sp2)
     1000e4ee: esp rebased (sp2)
     1000e4f2: esp rebased (sp2)
     1000e501: esp rebased (sp2)
     1000e505: esp rebased (sp2)
     1000e526: esp rebased (sp2)
     1000e52a: esp rebased (sp2)
     1000e532: esp rebased (sp2)
     1000e53d: esp rebased (sp2)
     1000e545: esp rebased (sp2)
     1000e54c: esp rebased (sp2)
     1000e557: esp rebased (sp2)
     1000e560: esp rebased (sp2)
     1000e56c: esp rebased (sp2)
     1000e570: esp rebased (sp2)
     1000e577: esp rebased (sp2)
     1000e57f: esp rebased (sp2)
     1000e586: esp rebased (sp2)
     1000e58a: esp rebased (sp2)
     1000e591: esp rebased (sp2)
     1000e598: esp rebased (sp2)
     1000e59a: esp rebased (sp2)
     1000e5a3: esp rebased (sp2)
     1000e5b9: esp rebased (sp2)
     1000e5bd: esp rebased (sp2)
     1000e5bf: esp rebased (sp2)
     1000e5cb: esp rebased (sp2)
     1000e5d2: esp rebased (sp2)
     1000e5dd: esp rebased (sp2)
     1000e5e9: esp rebased (sp2)
     1000e5ed: esp rebased (sp2)
     1000e5f5: esp rebased (sp2)
     1000e5f9: esp rebased (sp2)
     1000e602: esp rebased (sp2)
     1000e608: esp rebased (sp2)
     1000e60a: esp rebased (sp2)
     1000e616: esp rebased (sp2)
     1000e61e: esp rebased (sp2)
     1000e621: esp rebased (sp2)
     1000e629: esp rebased (sp2)
     1000e631: esp rebased (sp2)
     1000e639: esp rebased (sp2)
     1000e640: esp rebased (sp2)
     1000e64e: esp rebased (sp2)
     1000e656: esp rebased (sp2)
     1000e65e: esp rebased (sp2)
     1000e666: esp rebased (sp2)
     1000e670: esp rebased (sp2)
     1000e675: esp rebased (sp2)
     1000e67d: esp rebased (sp2)
     1000e68e: esp rebased (sp2)
     1000e696: esp rebased (sp2)
     1000e6a3: esp rebased (sp2)
     1000e6af: esp rebased (sp2)
     1000e6b3: esp rebased (sp2)
     1000e6ba: esp rebased (sp2)
     1000e6c2: esp rebased (sp2)
     1000e6c9: esp rebased (sp2)
     1000e6cd: esp rebased (sp2)
     1000e6d4: esp rebased (sp2)
     1000e6db: esp rebased (sp2)
     1000e6dd: esp rebased (sp2)
     1000e6e6: esp rebased (sp2)
     1000e6fc: esp rebased (sp2)
     1000e700: esp rebased (sp2)
     1000e702: esp rebased (sp2)
     1000e70e: esp rebased (sp2)
     1000e715: esp rebased (sp2)
     1000e720: esp rebased (sp2)
     1000e72c: esp rebased (sp2)
     1000e730: esp rebased (sp2)
     1000e738: esp rebased (sp2)
     1000e73c: esp rebased (sp2)
     1000e745: esp rebased (sp2)
     1000e74b: esp rebased (sp2)
     1000e74d: esp rebased (sp2)
     1000e759: esp rebased (sp2)
     1000e761: esp rebased (sp2)
     1000e764: esp rebased (sp2)
     1000e775: esp rebased (sp2)
     1000e77d: esp rebased (sp2)
     1000e78a: esp rebased (sp2)
     1000e796: esp rebased (sp2)
     1000e79a: esp rebased (sp2)
     1000e7a1: esp rebased (sp2)
     1000e7a9: esp rebased (sp2)
     1000e7b0: esp rebased (sp2)
     1000e7b4: esp rebased (sp2)
     1000e7bb: esp rebased (sp2)
     1000e7c2: esp rebased (sp2)
     1000e7c4: esp rebased (sp2)
     1000e7cd: esp rebased (sp2)
     1000e7e0: esp rebased (sp2)
     1000e7e4: esp rebased (sp2)
     1000e7e6: esp rebased (sp2)
     1000e7f0: esp rebased (sp2)
     1000e7f9: esp rebased (sp2)
     1000e804: esp rebased (sp2)
     1000e80e: esp rebased (sp2)
     1000e812: esp rebased (sp2)
     1000e81a: esp rebased (sp2)
     1000e81e: esp rebased (sp2)
     1000e827: esp rebased (sp2)
     1000e82d: esp rebased (sp2)
     1000e82f: esp rebased (sp2)
     1000e839: esp rebased (sp2)
     1000e842: esp rebased (sp2)
     1000e845: esp rebased (sp2)
     1000e84e: esp rebased (sp2)
     1000e85a: esp rebased (sp2)
     1000e85e: esp rebased (sp2)
     1000e865: esp rebased (sp2)
     1000e86d: esp rebased (sp2)
     1000e874: esp rebased (sp2)
     1000e878: esp rebased (sp2)
     1000e87f: esp rebased (sp2)
     1000e886: esp rebased (sp2)
     1000e888: esp rebased (sp2)
     1000e891: esp rebased (sp2)
     1000e8a7: esp rebased (sp2)
     1000e8ab: esp rebased (sp2)
     1000e8ad: esp rebased (sp2)
     1000e8b9: esp rebased (sp2)
     1000e8c0: esp rebased (sp2)
     1000e8cb: esp rebased (sp2)
     1000e8d7: esp rebased (sp2)
     1000e8db: esp rebased (sp2)
     1000e8e3: esp rebased (sp2)
     1000e8e7: esp rebased (sp2)
     1000e8f0: esp rebased (sp2)
     1000e8f6: esp rebased (sp2)
     1000e8f8: esp rebased (sp2)
     1000e904: esp rebased (sp2)
     1000e90c: esp rebased (sp2)
     1000e90f: esp rebased (sp2)
     1000e91b: esp rebased (sp2)
     1000e924: esp rebased (sp2)
     1000e93d: esp rebased (sp2)
     1000e94a: esp rebased (sp2)
     1000e94c: esp rebased (sp2)
     1000e952: esp rebased (sp2)
     1000e95a: esp rebased (sp2)
     1000e961: esp rebased (sp2)
     1000e966: esp rebased (sp2)
     1000e978: esp rebased (sp2)
     1000e982: esp rebased (sp2)
     1000e98a: esp rebased (sp2)
     1000e994: esp rebased (sp2)
     1000e99e: esp rebased (sp2)
     1000e9a3: esp rebased (sp2)
     1000e9b7: esp rebased (sp2)
     1000e9c2: esp rebased (sp2)
     1000e9c7: esp rebased (sp2)
     1000e9cf: esp rebased (sp2)
     1000e9d7: esp rebased (sp2)
     1000e9de: esp rebased (sp2)
     1000e9ec: esp rebased (sp2)
     1000e9f4: esp rebased (sp2)
     1000e9fc: esp rebased (sp2)
     1000ea04: esp rebased (sp2)
     1000ea10: esp rebased (sp2)
     1000ea18: esp rebased (sp2)
     1000ea1e: esp rebased (sp2)
     1000ea27: esp rebased (sp2)
     1000ea2a: esp rebased (sp2)
     1000ea30: esp rebased (sp2)
     1000ea37: esp rebased (sp2)
     1000ea49: esp rebased (sp2)
     1000ea4d: esp rebased (sp2)
     1000ea5c: esp rebased (sp2)
     1000ea60: esp rebased (sp2)
     1000ea77: esp rebased (sp2)
     1000ea7f: esp rebased (sp2)
     1000ea87: esp rebased (sp2)
     1000ea91: esp rebased (sp2)
     1000ea9a: esp rebased (sp2)
     1000eaab: esp rebased (sp2)
     1000eab4: esp rebased (sp2)
     1000eabb: esp rebased (sp2)
     1000eacd: esp rebased (sp2)
     1000ead1: esp rebased (sp2)
     1000ead8: esp rebased (sp2)
     1000eadf: esp rebased (sp2)
     1000eae9: esp rebased (sp2)
     1000eaee: esp rebased (sp2)
     1000eafb: esp rebased (sp2)
     1000eb02: esp rebased (sp2)
     1000eb0d: esp rebased (sp2)
     1000eb11: esp rebased (sp2)
     1000eb1c: esp rebased (sp2)
     1000eb24: esp rebased (sp2)
     1000eb2c: esp rebased (sp2)
     1000eb36: esp rebased (sp2)
     1000eb3e: esp rebased (sp2)
     1000eb48: esp rebased (sp2)
     1000eb4d: esp rebased (sp2)
     1000eb5f: esp rebased (sp2)
     1000eb69: esp rebased (sp2)
     1000eb70: esp rebased (sp2)
     1000eb7b: esp rebased (sp2)
     1000eb86: esp rebased (sp2)
     1000eb89: esp rebased (sp2)
     1000eb94: esp rebased (sp2)
     1000eb98: esp rebased (sp2)
     1000eb9d: esp rebased (sp2)
     1000ebaa: esp rebased (sp2)
     1000ebb2: esp rebased (sp2)
     1000ebbd: esp rebased (sp2)
     1000ebc9: esp rebased (sp2)
     1000ebce: esp rebased (sp2)
     1000ebd9: esp rebased (sp2)
     1000ebdf: esp rebased (sp2)
     1000ebe7: esp rebased (sp2)
     1000ebeb: esp rebased (sp2)
     1000ebf2: esp rebased (sp2)
     1000ec00: esp rebased (sp2)
     1000ec0f: esp rebased (sp2)
     1000ec17: esp rebased (sp2)
     1000ec1d: esp rebased (sp2)
     1000ec25: esp rebased (sp2)
     1000ec2a: esp rebased (sp2)
     1000ec2f: esp rebased (sp2)
     1000ec37: esp rebased (sp2)
     1000ec3f: esp rebased (sp2)
     1000ec50: esp rebased (sp2)
     1000ec54: esp rebased (sp2)
     1000ec5b: esp rebased (sp2)
     1000ec5f: esp rebased (sp2)
     1000ec67: esp rebased (sp2)
     1000ec6f: esp rebased (sp2)
*/
#endif

/* COW_ADAPTER BEGIN */
void cow_adapter_1000e250(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_1000e250(g);
    g->esp = sp0;
    rt_return(g, r, 16u);
}
/* COW_ADAPTER END */
