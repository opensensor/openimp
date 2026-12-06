
int64_t i264e_ratecontrol_start(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x190b94;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 5440);
    a2 = *(uint32_t *)((char *)a0 + 0);
    v1 = *(uint32_t *)((char *)a3 + 4);
    a1 = *(uint32_t *)((char *)a3 + 44);
    v1 = v1 - 4;
    v1 = v1 < 4;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f30:	00c5001a 	div	zero,a2,a1 */

    /* fragment 3: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 4: Branch */
    v0 = 0;
    if (v1 == 0) { goto i264e_ratecontrol_start0x410; }

    /* fragment 5: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 6: StackAccess */
    local_18 = gp;
    local_2c = ra;
    local_24 = s0;
    v0 = *(uint32_t *)((char *)a0 + 3996);
    *(uint32_t *)((char *)a3 + 1740) = v0;
    a1 = *(uint32_t *)((char *)a0 + 5440);
    v0 = *(uint32_t *)((char *)a1 + 12424);
    *(uint32_t *)((char *)a1 + 2012) = v0;

    /* fragment 7: Branch */
    s1 = a2 < 1;
    if (a2 == 0) { goto i264e_ratecontrol_start0x418; }

i264e_ratecontrol_start0x68:
    /* fragment 8: Arithmetic */
    v1 = a1 + 448;
    v0 = a1 + 1856;
    a1 = a1 + 592;

i264e_ratecontrol_start0x74:
    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f80:	88690003 	lwl	t1,3(v1) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f84:	88680007 	lwl	t0,7(v1) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f88:	8867000b 	lwl	a3,11(v1) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f8c:	8866000f 	lwl	a2,15(v1) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f90:	98690000 	lwr	t1,0(v1) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f94:	98680004 	lwr	t0,4(v1) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f98:	9866000c 	lwr	a2,12(v1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78f9c:	98670008 	lwr	a3,8(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fa0:	a8490003 	swl	t1,3(v0) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fa4:	b8490000 	swr	t1,0(v0) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fa8:	a8480007 	swl	t0,7(v0) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fac:	b8480004 	swr	t0,4(v0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fb0:	a847000b 	swl	a3,11(v0) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fb4:	b8470008 	swr	a3,8(v0) */

    /* fragment 23: Arithmetic */
    v1 = v1 + 16;

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fbc:	a846000f 	swl	a2,15(v0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fc0:	b846000c 	swr	a2,12(v0) */

    /* fragment 26: Branch */
    v0 = v0 + 16;
    if (v1 != a1) { goto i264e_ratecontrol_start0x74; }

    /* fragment 27: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = t0 + 592;

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fd4:	88670003 	lwl	a3,3(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fd8:	88660007 	lwl	a2,7(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fdc:	8865000b 	lwl	a1,11(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fe0:	98670000 	lwr	a3,0(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fe4:	98660004 	lwr	a2,4(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78fe8:	98650008 	lwr	a1,8(v1) */

    /* fragment 34: Arithmetic */
    v0 = t0 + 2000;

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78ff0:	a90707d3 	swl	a3,2003(t0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78ff4:	b8470000 	swr	a3,0(v0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78ff8:	a8460007 	swl	a2,7(v0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78ffc:	b8460004 	swr	a2,4(v0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79000:	a845000b 	swl	a1,11(v0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79004:	b8450008 	swr	a1,8(v0) */

    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 812);
    *(uint8_t *)((char *)v0 + 2056) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 814);
    *(uint8_t *)((char *)v0 + 2068) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 816);
    *(uint8_t *)((char *)v0 + 2069) = v1;
    a1 = *(uint32_t *)((char *)a0 + 5440);
    v1 = a1 + 776;
    v0 = a1 + 2840;
    a1 = a1 + 808;

i264e_ratecontrol_start0x130:
    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7903c:	88690003 	lwl	t1,3(v1) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79040:	88680007 	lwl	t0,7(v1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79044:	8867000b 	lwl	a3,11(v1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79048:	8866000f 	lwl	a2,15(v1) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7904c:	98690000 	lwr	t1,0(v1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79050:	98680004 	lwr	t0,4(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79054:	9866000c 	lwr	a2,12(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79058:	98670008 	lwr	a3,8(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7905c:	a8490003 	swl	t1,3(v0) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79060:	b8490000 	swr	t1,0(v0) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79064:	a8480007 	swl	t0,7(v0) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79068:	b8480004 	swr	t0,4(v0) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7906c:	a847000b 	swl	a3,11(v0) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79070:	b8470008 	swr	a3,8(v0) */

    /* fragment 56: Arithmetic */
    v1 = v1 + 16;

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79078:	a846000f 	swl	a2,15(v0) */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7907c:	b846000c 	swr	a2,12(v0) */

    /* fragment 59: Branch */
    v0 = v0 + 16;
    if (v1 != a1) { goto i264e_ratecontrol_start0x130; }

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79088:	88650003 	lwl	a1,3(v1) */

    /* fragment 61: Arithmetic */
    a3 = 1;

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79090:	98650000 	lwr	a1,0(v1) */

    /* fragment 63: Unknown */
    /* unmatched fragment 63 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79094:	a8450003 	swl	a1,3(v0) */

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79098:	b8450000 	swr	a1,0(v0) */

    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 773);
    *(uint8_t *)((char *)v0 + 2885) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 52);
    *(uint8_t *)((char *)v0 + 2884) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 836);
    *(uint8_t *)((char *)v0 + 2889) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = 2;
    a1 = *(uint32_t *)((char *)v0 + 48);
    a2 = *(uint32_t *)((char *)v0 + 840);
    *(uint8_t *)((char *)v0 + 2888) = v1;
    v1 = *(uint32_t *)((char *)a0 + 5440);
    *(uint32_t *)((char *)v0 + 2892) = a2;
    v0 = *(uint32_t *)((char *)v1 + 56);
    *(uint8_t *)((char *)v1 + 2886) = v0;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    a2 = *(uint32_t *)((char *)v0 + 5188);
    a1 = *(uint32_t *)((char *)v0 + 5192);
    v1 = *(uint32_t *)((char *)v0 + 6668);
    *(uint32_t *)((char *)v0 + 2016) = a2;
    *(uint32_t *)((char *)v0 + 2020) = a1;
    *(uint32_t *)((char *)v0 + 2024) = v1;
    t1 = *(uint32_t *)((char *)v0 + 6672);
    t0 = *(uint32_t *)((char *)v0 + 7036);
    a3 = *(uint32_t *)((char *)v0 + 7040);
    a2 = *(uint32_t *)((char *)v0 + 7404);

    /* fragment 66: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 7408);
    v1 = *(uint32_t *)((char *)v0 + 52);
    *(uint32_t *)((char *)v0 + 2028) = t1;
    *(uint32_t *)((char *)v0 + 2032) = t0;
    *(uint32_t *)((char *)v0 + 2036) = a3;
    *(uint32_t *)((char *)v0 + 2040) = a2;

    /* fragment 67: Branch */
    *(uint32_t *)((char *)v0 + 2044) = a1;
    if (v1 != 0) { goto i264e_ratecontrol_start0x42c; }

    /* fragment 68: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4444);
    a1 = *(uint32_t *)((char *)v0 + 4448);
    *(uint32_t *)((char *)v0 + 2048) = v1;

i264e_ratecontrol_start0x234:
    /* fragment 69: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 3616);
    *(uint32_t *)((char *)v0 + 2052) = a1;
    *(uint32_t *)((char *)v0 + 936) = s1;
    *(uint8_t *)((char *)v0 + 945) = v1;
    v1 = *(uint32_t *)((char *)a0 + 1008);
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v1 + 337);
    *(uint8_t *)((char *)v0 + 2896) = v1;
    v1 = *(uint32_t *)((char *)a0 + 1008);
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v1 + 338);
    *(uint8_t *)((char *)v0 + 2897) = v1;
    v1 = *(uint32_t *)((char *)a0 + 1008);
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v1 + 339);
    *(uint8_t *)((char *)v0 + 2904) = v1;
    v1 = *(uint32_t *)((char *)a0 + 1008);
    v0 = *(uint32_t *)((char *)a0 + 5440);
    a3 = *(uint32_t *)((char *)v1 + 340);
    a2 = *(uint32_t *)((char *)v1 + 344);
    a1 = *(uint32_t *)((char *)v1 + 348);
    *(uint8_t *)((char *)v0 + 2883) = 0;
    v1 = *(uint32_t *)((char *)a0 + 5440);
    *(uint32_t *)((char *)v0 + 2900) = a3;
    *(uint32_t *)((char *)v0 + 2908) = a2;
    *(uint32_t *)((char *)v0 + 2912) = a1;
    v0 = 4;
    *(uint8_t *)((char *)v1 + 2882) = v0;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 612);

    /* fragment 70: Branch */
    if (v1 != 0) { goto i264e_ratecontrol_start0x43c; }

    /* fragment 71: Arithmetic */
    v1 = 12;

    /* fragment 72: MemoryAccess */
    *(uint8_t *)((char *)v0 + 2881) = v1;

i264e_ratecontrol_start0x2bc:
    /* fragment 73: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = 0;
    a2 = *(uint32_t *)((char *)v0 + 608);
    a1 = *(uint8_t *)((char *)v0 + 604);

    /* fragment 74: Branch */
    *(uint32_t *)((char *)v0 + 2876) = a2;
    if (a1 == 0) { goto i264e_ratecontrol_start0x2e4; }

    /* fragment 75: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 860);
    a2 = 0 < a2;
    v1 = 1;

i264e_ratecontrol_start0x2e4:
    /* fragment 76: Branch */
    *(uint8_t *)((char *)v0 + 2880) = v1;
    if (s1 != 0) { goto i264e_ratecontrol_start0x314; }

    /* fragment 77: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 1008);
    v0 = *(uint8_t *)((char *)v1 + 337);

    /* fragment 78: Branch */
    if (v0 == 0) { goto i264e_ratecontrol_start0x424; }

    /* fragment 79: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 338);

    /* fragment 80: Branch */
    if (v0 != 0) { goto i264e_ratecontrol_start0x314; }

    /* fragment 81: MemoryAccess */
    v0 = *(uint8_t *)((char *)v1 + 339);

    /* fragment 82: Branch */
    if (v0 == 0) { goto i264e_ratecontrol_start0x424; }

i264e_ratecontrol_start0x314:
    /* fragment 83: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    a3 = 1;
    v1 = *(uint32_t *)((char *)v0 + 240);
    *(uint8_t *)((char *)v0 + 892) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 236);
    *(uint8_t *)((char *)v0 + 893) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    a1 = *(uint32_t *)((char *)v0 + 344);
    v1 = *(uint32_t *)((char *)v0 + 348);
    a2 = *(uint8_t *)((char *)v0 + 2948);
    a1 = a1 << 10;
    v1 = v1 << 10;
    *(uint32_t *)((char *)v0 + 3004) = a1;

    /* fragment 84: Branch */
    *(uint32_t *)((char *)v0 + 3008) = v1;
    if (a2 == a3) { goto i264e_ratecontrol_start0x484; }

    /* fragment 85: Arithmetic */
    v1 = 2;

    /* fragment 86: Branch */
    if (a2 == v1) { goto i264e_ratecontrol_start0x500; }

    /* fragment 87: Arithmetic */
    v1 = a2 - 3;
    v1 = v1 & 253;

    /* fragment 88: Branch */
    int _bc_v1_88 = v1 == 0;
    v1 = 4;
    if (_bc_v1_88) { goto i264e_ratecontrol_start0x4b0; }

    /* fragment 89: Branch */
    if (a2 == v1) { goto i264e_ratecontrol_start0x544; }

i264e_ratecontrol_start0x378:
    /* fragment 90: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 1008);

i264e_ratecontrol_start0x37c:
    /* fragment 91: CallSetup */
    s0 = a0;
    *(uint32_t *)((char *)v0 + 608) = 0;
    *(uint32_t *)((char *)v0 + 2916) = (*(uint32_t *)((char *)(v1) + 352));
    *(uint8_t *)((char *)v0 + 2920) = (*(uint8_t *)((char *)(v1) + 356));
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 5440)) + 2921) = (*(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 1008)) + 357));
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 5440)) + 2922) = (*(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 1008)) + 358));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 5440)) + 2924) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 1008)) + 360));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)JZ_VPU_RC_FRAME_START_H264_T33)((*(uint32_t *)((char *)(s0) + 5440)) + 864); /* jalr target resolved by relocation */

    /* fragment 92: StackAccess */
    gp = local_18;

    /* fragment 93: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 5440);
    if (s1 == 0) { goto i264e_ratecontrol_start0x454; }

    /* fragment 94: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 2929);
    v1 = 2;

    /* fragment 95: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != v1) { goto i264e_ratecontrol_start0x460; }

i264e_ratecontrol_start0x3ec:
    /* fragment 96: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 408);
    a1 = *(uint8_t *)((char *)a0 + 2928);
    v0 = 0;
    *(uint32_t *)((char *)s0 + 852) = a1;
    *(uint32_t *)((char *)a0 + 2916) = v1;

i264e_ratecontrol_start0x400:
    /* fragment 97: Epilogue */
    /* function epilogue: restore registers and return */

i264e_ratecontrol_start0x410:
    /* fragment 98: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 79320:	00000000 	nop */

i264e_ratecontrol_start0x418:
    /* fragment 100: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 101: Branch */
    goto i264e_ratecontrol_start0x68;

i264e_ratecontrol_start0x424:
    /* fragment 102: Branch */
    v0 = *(uint32_t *)((char *)(a0) + 5440);
    goto i264e_ratecontrol_start0x37c;

i264e_ratecontrol_start0x42c:
    /* fragment 103: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 3708);
    a1 = *(uint32_t *)((char *)v0 + 3712);

    /* fragment 104: Branch */
    *(uint32_t *)((char *)v0 + 2048) = v1;
    goto i264e_ratecontrol_start0x234;

i264e_ratecontrol_start0x43c:
    /* fragment 105: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7934c:	00a3001b 	divu	zero,a1,v1 */

    /* fragment 107: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 108: Branch */
    *(uint8_t *)((char *)v0 + 2881) = v1;
    goto i264e_ratecontrol_start0x2bc;

i264e_ratecontrol_start0x454:
    /* fragment 109: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 2929);

    /* fragment 110: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto i264e_ratecontrol_start0x3ec; }

i264e_ratecontrol_start0x460:
    /* fragment 111: CallSetup */
    local_14 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 112: Branch */
    v0 = -1;
    goto i264e_ratecontrol_start0x400;

i264e_ratecontrol_start0x484:
    /* fragment 113: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 272);
    *(uint32_t *)((char *)v0 + 2960) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 252);
    *(uint8_t *)((char *)v0 + 2978) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 256);
    *(uint8_t *)((char *)v0 + 2979) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);

    /* fragment 114: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 1008);
    goto i264e_ratecontrol_start0x37c;

i264e_ratecontrol_start0x4b0:
    /* fragment 115: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 272);
    *(uint32_t *)((char *)v0 + 2960) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 252);
    *(uint8_t *)((char *)v0 + 2984) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 256);
    *(uint8_t *)((char *)v0 + 2985) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 2880);

    /* fragment 116: Branch */
    if (v1 == 0) { goto i264e_ratecontrol_start0x52c; }

    /* fragment 117: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 620);
    *(uint8_t *)((char *)v0 + 2986) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint8_t *)((char *)v0 + 621);
    *(uint8_t *)((char *)v0 + 2987) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);

    /* fragment 118: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 1008);
    goto i264e_ratecontrol_start0x37c;

i264e_ratecontrol_start0x500:
    /* fragment 119: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 272);
    *(uint32_t *)((char *)v0 + 2960) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 252);
    *(uint8_t *)((char *)v0 + 2982) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 256);
    *(uint8_t *)((char *)v0 + 2983) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);

    /* fragment 120: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 1008);
    goto i264e_ratecontrol_start0x37c;

i264e_ratecontrol_start0x52c:
    /* fragment 121: MemoryAccess */
    *(uint8_t *)((char *)v0 + 2986) = 0;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    *(uint8_t *)((char *)v0 + 2987) = 0;
    v0 = *(uint32_t *)((char *)a0 + 5440);

    /* fragment 122: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 1008);
    goto i264e_ratecontrol_start0x37c;

i264e_ratecontrol_start0x544:
    /* fragment 123: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 272);
    *(uint32_t *)((char *)v0 + 2960) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 252);
    *(uint8_t *)((char *)v0 + 2986) = v1;
    v0 = *(uint32_t *)((char *)a0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 256);
    *(uint8_t *)((char *)v0 + 2987) = v1;

    /* fragment 124: Branch */
    v0 = *(uint32_t *)((char *)(a0) + 5440);
    goto i264e_ratecontrol_start0x378;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
