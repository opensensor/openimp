
int64_t i264e_ratecontrol_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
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
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19108c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 3108);
    local_18 = gp;
    local_20 = s0;
    local_2c = ra;
    local_28 = s2;
    local_24 = s1;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto i264e_ratecontrol_init0x2d8; }

i264e_ratecontrol_init0x30:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32704)) + 23632, 0); /* jalr target resolved by relocation */

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);
    gp = local_18;
    *(uint8_t *)((char *)s0 + 876) = 0;
    v0 = v1 - 4;
    v0 = v0 < 4;

    /* fragment 5: Branch */
    *(uint8_t *)((char *)s0 + 916) = v1;
    if (v0 != 0) { goto i264e_ratecontrol_init0x7c; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

i264e_ratecontrol_init0x7c:
    /* fragment 9: CallSetup */
    s1 = s0 + 864;
    *(uint8_t *)((char *)s0 + 2948) = (*(uint32_t *)((char *)(s0) + 220));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)eprc_default_set_H264_T33)(s0 + 864); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 60);
    t2 = *(uint32_t *)((char *)s0 + 64);
    t0 = *(uint32_t *)((char *)s0 + 348);
    v0 = *(uint32_t *)((char *)s0 + 220);
    a1 = t3 + 15;
    v1 = t2 + 15;
    a2 = a1 < 0;
    a0 = v1 < 0;
    s2 = t3 + 30;
    ra = t2 + 30;
    v0 = v0 ^ 3;
    a0 = (int32_t)a1 >> 4;
    v1 = (int32_t)v1 >> 4;
    a1 = t0 << 10;
    t0 = 5;
    gp = local_18;
    t1 = *(uint32_t *)((char *)s0 + 344);
    *(uint16_t *)((char *)s0 + 874) = v1;
    v1 = *(uint8_t *)((char *)s0 + 240);
    v0 = t0;
    a3 = *(uint32_t *)((char *)s0 + 44);
    t4 = *(uint32_t *)((char *)s0 + 676);
    t5 = *(uint32_t *)((char *)s0 + 680);
    t9 = *(uint32_t *)((char *)s0 + 236);
    t8 = *(uint8_t *)((char *)s0 + 244);
    t7 = *(uint32_t *)((char *)s0 + 72);
    t6 = *(uint32_t *)((char *)s0 + 248);

    /* fragment 11: MemoryAccess */
    t0 = *(uint8_t *)((char *)s0 + 404);
    *(uint8_t *)((char *)s0 + 892) = v1;
    a2 = t1 << 10;
    v1 = 2;
    *(uint8_t *)((char *)s0 + 913) = v1;
    *(uint8_t *)((char *)s0 + 914) = t0;
    *(uint16_t *)((char *)s0 + 868) = t3;
    *(uint16_t *)((char *)s0 + 870) = t2;
    *(uint16_t *)((char *)s0 + 872) = a0;
    *(uint32_t *)((char *)s0 + 880) = a3;
    *(uint32_t *)((char *)s0 + 888) = t4;
    *(uint32_t *)((char *)s0 + 884) = t5;
    *(uint8_t *)((char *)s0 + 893) = t9;
    *(uint8_t *)((char *)s0 + 894) = t8;
    *(uint8_t *)((char *)s0 + 912) = 0;
    *(uint8_t *)((char *)s0 + 3050) = t7;
    *(uint8_t *)((char *)s0 + 2949) = t6;
    *(uint32_t *)((char *)s0 + 3004) = a2;
    *(uint32_t *)((char *)s0 + 3008) = a1;
    *(uint8_t *)((char *)s0 + 2951) = 0;
    *(uint8_t *)((char *)s0 + 2950) = v0;
    v0 = *(uint8_t *)((char *)s0 + 2948);
    v1 = 3;

    /* fragment 12: Branch */
    if (v0 == v1) { goto i264e_ratecontrol_init0x29c; }

    /* fragment 13: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 288);
    v1 = *(uint32_t *)((char *)s0 + 292);
    *(uint8_t *)((char *)s0 + 2992) = a0;
    *(uint8_t *)((char *)s0 + 2993) = v1;

i264e_ratecontrol_init0x180:
    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 420);
    a2 = *(uint32_t *)((char *)s0 + 412);
    a1 = *(uint32_t *)((char *)s0 + 416);
    *(uint32_t *)((char *)s0 + 3084) = v1;
    *(uint32_t *)((char *)s0 + 3088) = v1;
    v1 = 1;
    a0 = 2;
    *(uint8_t *)((char *)s0 + 3065) = v1;
    v1 = -1;
    *(uint8_t *)((char *)s0 + 3076) = a2;
    *(uint32_t *)((char *)s0 + 3080) = a1;
    *(uint8_t *)((char *)s0 + 3064) = 0;
    *(uint32_t *)((char *)s0 + 3068) = v1;

    /* fragment 15: Branch */
    *(uint32_t *)((char *)s0 + 3072) = a0;
    if (v0 == 0) { goto i264e_ratecontrol_init0x264; }

    /* fragment 16: Arithmetic */
    v1 = 1;

    /* fragment 17: Branch */
    if (v0 == v1) { goto i264e_ratecontrol_init0x35c; }

    /* fragment 18: Branch */
    if (v0 == a0) { goto i264e_ratecontrol_init0x444; }

    /* fragment 19: Arithmetic */
    a0 = v0 - 3;
    a0 = a0 & 253;

    /* fragment 20: Branch */
    if (a0 == 0) { goto i264e_ratecontrol_init0x3b0; }

    /* fragment 21: Arithmetic */
    a0 = 4;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30320);
    if (v0 != a0) { goto i264e_ratecontrol_init0x278; }

    /* fragment 23: MemoryAccess */
    t8 = *(uint32_t *)((char *)s0 + 384);
    t7 = *(uint32_t *)((char *)s0 + 272);
    t6 = *(uint32_t *)((char *)s0 + 388);
    t5 = *(uint32_t *)((char *)s0 + 376);
    t4 = *(uint32_t *)((char *)s0 + 380);
    t3 = *(uint32_t *)((char *)s0 + 308);
    t2 = *(uint32_t *)((char *)s0 + 336);
    t1 = *(uint32_t *)((char *)s0 + 340);
    t0 = *(uint32_t *)((char *)s0 + 312);
    a3 = *(uint32_t *)((char *)s0 + 284);
    a2 = *(uint32_t *)((char *)s0 + 392);
    a1 = *(uint32_t *)((char *)s0 + 252);
    a0 = *(uint32_t *)((char *)s0 + 256);
    v0 = *(uint32_t *)((char *)s0 + 432);
    *(uint32_t *)((char *)s0 + 2956) = t8;
    *(uint32_t *)((char *)s0 + 2960) = t7;
    *(uint32_t *)((char *)s0 + 2964) = t6;
    *(uint32_t *)((char *)s0 + 2968) = t5;
    *(uint32_t *)((char *)s0 + 2972) = t4;
    *(uint8_t *)((char *)s0 + 2976) = t3;
    *(uint8_t *)((char *)s0 + 2977) = t2;
    *(uint8_t *)((char *)s0 + 2978) = t1;
    *(uint8_t *)((char *)s0 + 2979) = t0;
    *(uint8_t *)((char *)s0 + 2981) = a3;
    *(uint16_t *)((char *)s0 + 2982) = a2;
    *(uint16_t *)((char *)s0 + 2984) = v1;
    *(uint8_t *)((char *)s0 + 2986) = a1;
    *(uint8_t *)((char *)s0 + 2987) = a0;

    /* fragment 24: Branch */
    *(uint8_t *)((char *)s0 + 2980) = v0;
    goto i264e_ratecontrol_init0x278;

i264e_ratecontrol_init0x264:
    /* fragment 25: CallSetup */
    v1 = *(uint32_t *)((char *)s0 + 224);
    v0 = *(uint32_t *)((char *)s0 + 228);
    *(uint8_t *)((char *)s0 + 2956) = v1;
    *(uint8_t *)((char *)s0 + 2957) = v0;

i264e_ratecontrol_init0x274:
    /* fragment 26: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30320);

i264e_ratecontrol_init0x278:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_VIDEO_CFG_H264_T33)(s1); /* jalr target resolved by relocation */

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 29: Arithmetic */
    v0 = 0;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

i264e_ratecontrol_init0x29c:
    /* fragment 31: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 3544);
    v1 = *(uint8_t *)((char *)s0 + 288);
    a0 = *(uint32_t *)((char *)s0 + 292);
    a3 = a3 * a1;
    a1 = 1;
    *(uint8_t *)((char *)s0 + 2951) = a1;
    *(uint8_t *)((char *)s0 + 2996) = v1;
    *(uint8_t *)((char *)s0 + 2997) = v1;
    *(uint8_t *)((char *)s0 + 2998) = a0;
    a3 = a3 * t5;

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78cd8:	00ec001b 	divu	zero,a3,t4 */

    /* fragment 33: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 34: Branch */
    *(uint32_t *)((char *)s0 + 2992) = a3;
    goto i264e_ratecontrol_init0x180;

i264e_ratecontrol_init0x2d8:
    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 3104);

    /* fragment 36: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28776);
    if (v0 != 0) { goto i264e_ratecontrol_init0x30; }

    /* fragment 37: CallSetup */
    s1 = 320995328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    s2 = v0;

    /* fragment 39: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_ratecontrol_init0x498; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, v0 << 2, 3, 1); /* jalr target resolved by relocation */

    /* fragment 42: Arithmetic */
    v1 = -1;

    /* fragment 43: Branch */
    gp = local_18;
    if (v0 == v1) { goto i264e_ratecontrol_init0x4c0; }

    /* fragment 44: MemoryAccess */
    *(uint32_t *)((char *)s0 + 3104) = s2;

    /* fragment 45: Branch */
    *(uint32_t *)((char *)s0 + 3108) = v0;
    goto i264e_ratecontrol_init0x30;

i264e_ratecontrol_init0x35c:
    /* fragment 46: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 304);
    t2 = *(uint32_t *)((char *)s0 + 272);
    t1 = *(uint32_t *)((char *)s0 + 316);
    t0 = *(uint32_t *)((char *)s0 + 336);
    a3 = *(uint32_t *)((char *)s0 + 340);
    a2 = *(uint32_t *)((char *)s0 + 312);
    a1 = *(uint32_t *)((char *)s0 + 252);
    a0 = *(uint32_t *)((char *)s0 + 256);
    v1 = *(uint32_t *)((char *)s0 + 284);
    v0 = *(uint32_t *)((char *)s0 + 432);
    *(uint32_t *)((char *)s0 + 2956) = t3;
    *(uint32_t *)((char *)s0 + 2960) = t2;
    *(uint8_t *)((char *)s0 + 2964) = t1;
    *(uint8_t *)((char *)s0 + 2976) = t0;
    *(uint8_t *)((char *)s0 + 2977) = a3;
    *(uint8_t *)((char *)s0 + 2980) = a2;
    *(uint8_t *)((char *)s0 + 2978) = a1;
    *(uint8_t *)((char *)s0 + 2979) = a0;
    *(uint8_t *)((char *)s0 + 2982) = v1;

    /* fragment 47: Branch */
    *(uint8_t *)((char *)s0 + 2981) = v0;
    goto i264e_ratecontrol_init0x274;

i264e_ratecontrol_init0x3b0:
    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 368);
    t9 = *(uint32_t *)((char *)s0 + 304);
    t8 = *(uint32_t *)((char *)s0 + 272);
    t7 = *(uint32_t *)((char *)s0 + 308);
    t6 = *(uint32_t *)((char *)s0 + 336);
    t5 = *(uint32_t *)((char *)s0 + 340);
    t4 = *(uint32_t *)((char *)s0 + 312);
    t3 = *(uint32_t *)((char *)s0 + 284);
    t2 = *(uint32_t *)((char *)s0 + 352);
    t1 = *(uint32_t *)((char *)s0 + 356);
    t0 = *(uint32_t *)((char *)s0 + 252);
    a3 = *(uint32_t *)((char *)s0 + 256);
    a2 = *(uint8_t *)((char *)s0 + 620);
    a1 = *(uint8_t *)((char *)s0 + 621);
    a0 = *(uint8_t *)((char *)s0 + 360);
    v1 = *(uint32_t *)((char *)s0 + 364);
    *(uint8_t *)((char *)s0 + 2990) = v0;
    *(uint32_t *)((char *)s0 + 2956) = t9;
    *(uint32_t *)((char *)s0 + 2960) = t8;
    *(uint8_t *)((char *)s0 + 2976) = t7;
    *(uint8_t *)((char *)s0 + 2977) = t6;
    *(uint8_t *)((char *)s0 + 2978) = t5;
    *(uint8_t *)((char *)s0 + 2979) = t4;
    *(uint8_t *)((char *)s0 + 2981) = t3;
    *(uint8_t *)((char *)s0 + 2982) = t2;
    *(uint8_t *)((char *)s0 + 2983) = t1;
    *(uint8_t *)((char *)s0 + 2984) = t0;
    *(uint8_t *)((char *)s0 + 2985) = a3;
    *(uint8_t *)((char *)s0 + 2986) = a2;
    *(uint8_t *)((char *)s0 + 2987) = a1;

    /* fragment 49: MemoryAccess */
    *(uint8_t *)((char *)s0 + 2988) = a0;
    *(uint8_t *)((char *)s0 + 2989) = v1;
    v1 = *(uint32_t *)((char *)s0 + 372);
    v0 = *(uint32_t *)((char *)s0 + 432);
    *(uint8_t *)((char *)s0 + 2991) = v1;

    /* fragment 50: Branch */
    *(uint8_t *)((char *)s0 + 2980) = v0;
    goto i264e_ratecontrol_init0x274;

i264e_ratecontrol_init0x444:
    /* fragment 51: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 304);
    t2 = *(uint32_t *)((char *)s0 + 272);
    t1 = *(uint32_t *)((char *)s0 + 308);
    t0 = *(uint32_t *)((char *)s0 + 336);
    a3 = *(uint32_t *)((char *)s0 + 340);
    a2 = *(uint32_t *)((char *)s0 + 312);
    a1 = *(uint32_t *)((char *)s0 + 284);
    a0 = *(uint32_t *)((char *)s0 + 252);
    v1 = *(uint32_t *)((char *)s0 + 256);
    v0 = *(uint32_t *)((char *)s0 + 432);
    *(uint32_t *)((char *)s0 + 2956) = t3;
    *(uint32_t *)((char *)s0 + 2960) = t2;
    *(uint8_t *)((char *)s0 + 2976) = t1;
    *(uint8_t *)((char *)s0 + 2977) = t0;
    *(uint8_t *)((char *)s0 + 2978) = a3;
    *(uint8_t *)((char *)s0 + 2979) = a2;
    *(uint8_t *)((char *)s0 + 2981) = a1;
    *(uint8_t *)((char *)s0 + 2982) = a0;
    *(uint8_t *)((char *)s0 + 2983) = v1;

    /* fragment 52: Branch */
    *(uint8_t *)((char *)s0 + 2980) = v0;
    goto i264e_ratecontrol_init0x274;

i264e_ratecontrol_init0x498:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 23608, 1, 22, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0)); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    gp = local_18;
    goto i264e_ratecontrol_init0x30;

i264e_ratecontrol_init0x4c0:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32696)) - 14228, 1, 12, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0)); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s2); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_18;
    goto i264e_ratecontrol_init0x30;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
