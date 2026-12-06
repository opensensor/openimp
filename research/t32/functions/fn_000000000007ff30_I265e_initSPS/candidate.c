
int32_t I265e_initSPS(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x189b70;

    /* fragment 1: CallSetup */
    s0 = a0;
    *(uint32_t *)((char *)s0 + 2612) = (*(uint32_t *)((char *)(a0) + 2808));
    *(uint32_t *)((char *)s0 + 2616) = (*(uint32_t *)((char *)(a0) + 2812));
    *(uint32_t *)((char *)s0 + 2620) = (*(uint32_t *)((char *)(a0) + 2816));
    *(uint32_t *)((char *)s0 + 2624) = (*(uint32_t *)((char *)(a0) + 2820));
    *(uint32_t *)((char *)s0 + 2628) = (*(uint32_t *)((char *)(a0) + 2824));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_csp_unified)(*(uint32_t *)((char *)(a0) + 40), *(uint32_t *)((char *)(a0) + 2816), *(uint32_t *)((char *)(a0) + 2812), *(uint32_t *)((char *)(a0) + 2808)); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;
    t8 = *(uint32_t *)((char *)s0 + 44);
    t7 = *(uint32_t *)((char *)s0 + 48);
    v1 = *(uint32_t *)((char *)gp + -28988);
    *(uint32_t *)((char *)s0 + 2520) = v0;
    v0 = *(uint32_t *)((char *)s0 + 628);
    a1 = *(uint32_t *)((char *)v1 + 0);
    t0 = *(uint32_t *)((char *)s0 + 624);
    *(uint32_t *)((char *)s0 + 2572) = v0;
    v1 = t8 + a1;
    v1 = v1 - 1;

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7ffb8:	0065001b 	divu	zero,v1,a1 */

    /* fragment 4: Arithmetic */
    /* trap/BUG_ON check */
    a0 = t7 + a1;
    a0 = a0 - 1;

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 632);
    a2 = *(uint32_t *)((char *)gp + -29368);
    v1 = *(uint32_t *)((char *)gp + -30992);
    *(uint32_t *)((char *)s0 + 2576) = v0;
    v0 = *(uint8_t *)((char *)s0 + 600);
    t2 = *(uint32_t *)((char *)a2 + 0);
    v1 = v1 + t0;
    *(uint8_t *)((char *)s0 + 2604) = v0;
    a2 = *(uint32_t *)((char *)gp + -30176);
    s2 = *(uint8_t *)((char *)v1 + 0);
    v1 = *(uint32_t *)((char *)gp + -32520);
    t0 = *(uint32_t *)((char *)a2 + 0);
    t5 = *(uint8_t *)((char *)s0 + 621);
    a2 = *(uint32_t *)((char *)v1 + 0);
    t9 = *(uint8_t *)((char *)s0 + 688);
    v1 = 1;
    t1 = *(uint8_t *)((char *)s0 + 602);
    t4 = t0 << 1;
    t3 = t2 < s2;
    s1 = t2 - a2;
    t0 = v1 << t0;
    t6 = 2;
    *(uint32_t *)((char *)s0 + 2556) = a2;
    t4 = v1 << t4;
    t3 = v1;
    *(uint32_t *)((char *)s0 + 2548) = t0;
    *(uint32_t *)((char *)s0 + 2564) = t2;
    *(uint32_t *)((char *)s0 + 2580) = a2;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2524) = t8;
    *(uint32_t *)((char *)s0 + 2528) = t7;
    *(uint32_t *)((char *)s0 + 2544) = t4;
    *(uint32_t *)((char *)s0 + 2552) = s1;
    *(uint32_t *)((char *)s0 + 2568) = t6;
    *(uint32_t *)((char *)s0 + 2532) = a3;
    *(uint8_t *)((char *)s0 + 2605) = t9;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80060:	0085001b 	divu	zero,a0,a1 */

    /* fragment 8: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 9: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2606) = t5;
    *(uint32_t *)((char *)s0 + 2536) = v0;
    a3 = a3 * v0;
    *(uint32_t *)((char *)s0 + 2540) = a3;
    a1 = *(uint32_t *)((char *)s0 + 572);
    *(uint32_t *)((char *)s0 + 2584) = t3;
    t2 = *(uint32_t *)((char *)s0 + 2504);
    t3 = *(uint32_t *)((char *)s0 + 2508);
    t1 = *(uint8_t *)((char *)s0 + 647);
    t0 = *(uint8_t *)((char *)s0 + 676);
    a3 = *(uint8_t *)((char *)s0 + 580);
    a2 = *(uint8_t *)((char *)s0 + 581);
    v1 = v1 << a1;
    v0 = v1 < 9;
    *(uint32_t *)((char *)s0 + 2588) = t3;
    *(uint32_t *)((char *)s0 + 2596) = t2;
    *(uint32_t *)((char *)s0 + 2512) = 0;
    *(uint32_t *)((char *)s0 + 2592) = 0;
    *(uint8_t *)((char *)s0 + 2607) = t1;
    *(uint8_t *)((char *)s0 + 2608) = t0;
    *(uint8_t *)((char *)s0 + 2609) = a3;
    *(uint8_t *)((char *)s0 + 2610) = a2;

    /* fragment 10: Branch */
    *(uint32_t *)((char *)s0 + 2560) = a1;
    if (v0 == 0) { goto I265e_initSPS0x1dc; }

    /* fragment 11: Arithmetic */
    a0 = 1;
    v1 = a1 + 1;

I265e_initSPS0x1a8:
    /* fragment 12: Arithmetic */
    v0 = a0 << v1;
    v0 = v0 < 9;
    a3 = v1;

    /* fragment 13: Branch */
    v1 = v1 + 1;
    if (v0 != 0) { goto I265e_initSPS0x1a8; }

    /* fragment 14: Branch */
    int _bc_a1_14 = a1 == a3;
    *(uint32_t *)((char *)s0 + 2560) = a3;
    if (_bc_a1_14) { goto I265e_initSPS0x1dc; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 31232); /* jalr target resolved by relocation */

I265e_initSPS0x1dc:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 480);
    t9 = *(uint32_t *)((char *)s0 + 484);
    t8 = *(uint32_t *)((char *)s0 + 488);
    t7 = *(uint8_t *)((char *)s0 + 492);
    t6 = *(uint8_t *)((char *)s0 + 493);
    t5 = *(uint8_t *)((char *)s0 + 494);
    t4 = *(uint32_t *)((char *)s0 + 496);
    t3 = *(uint8_t *)((char *)s0 + 500);
    t2 = *(uint8_t *)((char *)s0 + 501);
    t1 = *(uint32_t *)((char *)s0 + 504);
    t0 = *(uint32_t *)((char *)s0 + 508);
    a3 = *(uint32_t *)((char *)s0 + 512);
    a2 = *(uint8_t *)((char *)s0 + 516);
    a1 = *(uint32_t *)((char *)s0 + 520);
    a0 = *(uint32_t *)((char *)s0 + 524);
    v1 = *(uint8_t *)((char *)s0 + 528);
    s1 = 0 < v0;
    *(uint8_t *)((char *)s0 + 2688) = s1;
    *(uint32_t *)((char *)s0 + 2632) = v0;
    *(uint32_t *)((char *)s0 + 2636) = t9;
    *(uint32_t *)((char *)s0 + 2640) = t8;
    *(uint8_t *)((char *)s0 + 2689) = t7;
    *(uint8_t *)((char *)s0 + 2690) = t6;
    *(uint8_t *)((char *)s0 + 2691) = t5;
    *(uint32_t *)((char *)s0 + 2644) = t4;
    *(uint8_t *)((char *)s0 + 2692) = t3;
    *(uint8_t *)((char *)s0 + 2693) = t2;
    *(uint32_t *)((char *)s0 + 2648) = t1;
    *(uint32_t *)((char *)s0 + 2652) = t0;
    *(uint32_t *)((char *)s0 + 2656) = a3;

    /* fragment 17: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2694) = a2;
    *(uint32_t *)((char *)s0 + 2660) = a1;
    *(uint32_t *)((char *)s0 + 2664) = a0;
    *(uint8_t *)((char *)s0 + 2752) = v1;
    v0 = *(uint8_t *)((char *)s0 + 60);
    t9 = *(uint32_t *)((char *)s0 + 536);
    t8 = *(uint32_t *)((char *)s0 + 540);
    t7 = *(uint32_t *)((char *)s0 + 544);
    t6 = *(uint32_t *)((char *)s0 + 532);
    t5 = *(uint8_t *)((char *)s0 + 548);
    t4 = *(uint8_t *)((char *)s0 + 549);
    t3 = *(uint8_t *)((char *)s0 + 550);
    t2 = *(uint8_t *)((char *)s0 + 551);
    t1 = *(uint32_t *)((char *)s0 + 552);
    t0 = *(uint32_t *)((char *)s0 + 556);
    a3 = *(uint32_t *)((char *)s0 + 560);
    a2 = *(uint8_t *)((char *)s0 + 583);
    a1 = *(uint32_t *)((char *)s0 + 28);
    a0 = *(uint32_t *)((char *)s0 + 24);
    v1 = 10;
    *(uint32_t *)((char *)s0 + 2740) = t9;
    *(uint32_t *)((char *)s0 + 2744) = t8;
    *(uint32_t *)((char *)s0 + 2748) = t7;
    *(uint32_t *)((char *)s0 + 2736) = t6;
    *(uint8_t *)((char *)s0 + 2698) = t5;
    *(uint8_t *)((char *)s0 + 2699) = t4;
    *(uint8_t *)((char *)s0 + 2700) = t3;
    *(uint8_t *)((char *)s0 + 2701) = t2;
    *(uint32_t *)((char *)s0 + 2668) = t1;
    *(uint32_t *)((char *)s0 + 2672) = t0;

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s0 + 2676) = a3;
    *(uint32_t *)((char *)s0 + 2680) = v1;
    *(uint32_t *)((char *)s0 + 2684) = v1;
    *(uint8_t *)((char *)s0 + 2695) = v0;
    *(uint8_t *)((char *)s0 + 2696) = v0;
    *(uint8_t *)((char *)s0 + 2697) = a2;
    *(uint32_t *)((char *)s0 + 2756) = a1;
    *(uint32_t *)((char *)s0 + 2760) = a0;
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
