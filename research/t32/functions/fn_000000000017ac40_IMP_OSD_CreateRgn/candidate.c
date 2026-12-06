
int64_t IMP_OSD_CreateRgn(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 4512;
    gp = gp + t9;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 25140);
    s0 = 131072;
    s2 = s0 + 17712;
    s2 = s3 + s2;
    local_30 = gp;
    s1 = a0;
    s0 = s3 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s2); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 17728);

    /* fragment 2: Branch */
    gp = local_30;
    if (s0 == 0) { goto IMP_OSD_CreateRgn0x410; }

    /* fragment 3: Branch */
    v0 = 5;
    if (s1 == 0) { goto IMP_OSD_CreateRgn0x80; }

    /* fragment 4: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 5: Branch */
    int _bc_a3_5 = a3 == v0;
    v0 = a3 - 7;
    if (_bc_a3_5) { goto IMP_OSD_CreateRgn0x330; }

    /* fragment 6: Arithmetic */
    v0 = v0 < 2;

    /* fragment 7: Branch */
    if (v0 != 0) { goto IMP_OSD_CreateRgn0x22c; }

IMP_OSD_CreateRgn0x80:
    /* fragment 8: Arithmetic */
    s4 = 0;
    t0 = 0;

IMP_OSD_CreateRgn0x88:
    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 288);
    v0 = 131072;
    v0 = s3 + v0;

    /* fragment 10: Branch */
    int _bc_v1_10 = v1 == 0;
    *(uint32_t *)((char *)v0 + 17728) = v1;
    if (_bc_v1_10) { goto IMP_OSD_CreateRgn0x34c; }

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v1 + 284) = 0;

IMP_OSD_CreateRgn0xa0:
    /* fragment 12: Arithmetic */
    v0 = 131072;
    v0 = s3 + v0;

    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 17736);

    /* fragment 14: Branch */
    if (v1 == 0) { goto IMP_OSD_CreateRgn0x338; }

    /* fragment 15: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 17740);
    *(uint32_t *)((char *)v1 + 288) = s0;
    *(uint32_t *)((char *)s0 + 284) = v1;
    *(uint32_t *)((char *)v0 + 17740) = s0;
    *(uint32_t *)((char *)s0 + 288) = 0;

IMP_OSD_CreateRgn0xc8:
    /* fragment 16: Arithmetic */
    v0 = 1;

    /* fragment 17: Branch */
    *(uint32_t *)((char *)s0 + 276) = v0;
    if (s1 == 0) { goto IMP_OSD_CreateRgn0x3a8; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v1 = 5;

    /* fragment 19: Branch */
    int _bc_v0_19 = v0 == v1;
    v0 = v0 - 7;
    if (_bc_v0_19) { goto IMP_OSD_CreateRgn0x208; }

    /* fragment 20: Arithmetic */
    v0 = v0 < 2;

    /* fragment 21: Branch */
    if (v0 != 0) { goto IMP_OSD_CreateRgn0x208; }

IMP_OSD_CreateRgn0xf0:
    /* fragment 22: Arithmetic */
    v1 = s1;
    v0 = s0 + 4;
    t1 = s1 + 272;

IMP_OSD_CreateRgn0xfc:
    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad3c:	88670003 	lwl	a3,3(v1) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad40:	88660007 	lwl	a2,7(v1) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad44:	8865000b 	lwl	a1,11(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad48:	8864000f 	lwl	a0,15(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad4c:	98670000 	lwr	a3,0(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad50:	98660004 	lwr	a2,4(v1) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad54:	9864000c 	lwr	a0,12(v1) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad58:	98650008 	lwr	a1,8(v1) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad5c:	a8470003 	swl	a3,3(v0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad60:	b8470000 	swr	a3,0(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad64:	a8460007 	swl	a2,7(v0) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad68:	b8460004 	swr	a2,4(v0) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad6c:	a845000b 	swl	a1,11(v0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad70:	b8450008 	swr	a1,8(v0) */

    /* fragment 37: Arithmetic */
    v1 = v1 + 16;

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad78:	a844000f 	swl	a0,15(v0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17ad7c:	b844000c 	swr	a0,12(v0) */

    /* fragment 40: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_OSD_CreateRgn0xfc; }

    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v1 = 5;

    /* fragment 42: Branch */
    int _bc_v0_42 = v0 == v1;
    v1 = 7;
    if (_bc_v0_42) { goto IMP_OSD_CreateRgn0x328; }

    /* fragment 43: Branch */
    int _bc_v0_43 = v0 == v1;
    v1 = 8;
    if (_bc_v0_43) { goto IMP_OSD_CreateRgn0x328; }

    /* fragment 44: Branch */
    int _bc_v0_44 = v0 == v1;
    v0 = 131072;
    if (_bc_v0_44) { goto IMP_OSD_CreateRgn0x37c; }

IMP_OSD_CreateRgn0x168:
    /* fragment 45: CallSetup */
    *(uint32_t *)((char *)s0 + 292) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 0);
    a1 = 1944;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_28 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 29360;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 26184;
    v1 = v1 + 24680;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a1 = v0;
    a3 = a3 - 8268;
    a2 = 2;

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

IMP_OSD_CreateRgn0x1e8:
    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_CreateRgn0x208:
    /* fragment 51: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 32);

    /* fragment 52: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a1 == 0) { goto IMP_OSD_CreateRgn0xf0; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)t0, (void *)(uintptr_t)a1, s4); /* jalr target resolved by relocation */

    /* fragment 54: Arithmetic */
    t0 = v0;

    /* fragment 55: Branch */
    gp = local_30;
    goto IMP_OSD_CreateRgn0xf0;

IMP_OSD_CreateRgn0x22c:
    /* fragment 56: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 28);
    a0 = -5;
    v0 = v1 - 21;
    v0 = v0 & a0;

    /* fragment 57: Branch */
    v1 = v1 - 10;
    if (v0 == 0) { goto IMP_OSD_CreateRgn0x3a0; }

    /* fragment 58: Arithmetic */
    v1 = v1 < 2;

    /* fragment 59: Branch */
    a1 = 4;
    if (v1 != 0) { goto IMP_OSD_CreateRgn0x3c4; }

IMP_OSD_CreateRgn0x250:
    /* fragment 60: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4);
    a2 = *(uint32_t *)((char *)s1 + 8);
    v0 = *(uint32_t *)((char *)s1 + 12);
    a0 = *(uint32_t *)((char *)s1 + 16);
    v0 = v0 - v1;
    a0 = a0 - a2;
    v1 = (int32_t)v0 >> 31;
    a2 = (int32_t)a0 >> 31;
    v0 = v1 ^ v0;
    a0 = a2 ^ a0;
    v0 = v0 - v1;
    a0 = a0 - a2;
    v1 = v0 + 1;
    v0 = a0 + 1;
    v0 = v1 * v0;
    a1 = v0 * a1;

IMP_OSD_CreateRgn0x290:
    /* fragment 61: Arithmetic */
    v0 = 8;

    /* fragment 62: Branch */
    s4 = a1;
    if (a3 == v0) { goto IMP_OSD_CreateRgn0x354; }

    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)calloc)(1); /* jalr target resolved by relocation */

    /* fragment 64: Arithmetic */
    t0 = v0;

    /* fragment 65: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_OSD_CreateRgn0x88; }

    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 26160;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 29360;
    local_18 = v1;
    v1 = 1894;

IMP_OSD_CreateRgn0x2e4:
    /* fragment 68: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 70: Arithmetic */
    v0 = 2147614720;

    /* fragment 71: Branch */
    v0 = v0 + 256;
    goto IMP_OSD_CreateRgn0x1e8;

IMP_OSD_CreateRgn0x328:
    /* fragment 72: Branch */
    *(uint32_t *)((char *)s0 + 36) = t0;
    goto IMP_OSD_CreateRgn0x168;

IMP_OSD_CreateRgn0x330:
    /* fragment 73: Branch */
    a1 = 1;
    goto IMP_OSD_CreateRgn0x250;

IMP_OSD_CreateRgn0x338:
    /* fragment 74: MemoryAccess */
    *(uint32_t *)((char *)v0 + 17740) = s0;
    *(uint32_t *)((char *)v0 + 17736) = s0;
    *(uint32_t *)((char *)s0 + 284) = 0;

    /* fragment 75: Branch */
    *(uint32_t *)((char *)s0 + 288) = 0;
    goto IMP_OSD_CreateRgn0xc8;

IMP_OSD_CreateRgn0x34c:
    /* fragment 76: Branch */
    *(uint32_t *)((char *)v0 + 17732) = 0;
    goto IMP_OSD_CreateRgn0xa0;

IMP_OSD_CreateRgn0x354:
    /* fragment 77: CallSetup */
    s0 = 131072;
    s0 = s3 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_alloc)(*(uint32_t *)((char *)(s0) + 17748)); /* jalr target resolved by relocation */

    /* fragment 78: Arithmetic */
    t0 = v0;

    /* fragment 79: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_OSD_CreateRgn0x484; }

    /* fragment 80: Branch */
    s0 = *(uint32_t *)((char *)(s0) + 17728);
    goto IMP_OSD_CreateRgn0x88;

IMP_OSD_CreateRgn0x37c:
    /* fragment 81: CallSetup */
    *(uint32_t *)((char *)s0 + 36) = t0;
    s3 = s3 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)OSD_RmemSetNewAddr)(*(uint32_t *)((char *)(s3) + 17736), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s3) + 17748)) + 8)); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    gp = local_30;
    goto IMP_OSD_CreateRgn0x168;

IMP_OSD_CreateRgn0x3a0:
    /* fragment 83: Branch */
    a1 = 2;
    goto IMP_OSD_CreateRgn0x250;

IMP_OSD_CreateRgn0x3a8:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4), 0, 272); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_30;
    goto IMP_OSD_CreateRgn0x168;

IMP_OSD_CreateRgn0x3c4:
    /* fragment 86: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 4);
    a1 = *(uint32_t *)((char *)s1 + 8);
    v0 = *(uint32_t *)((char *)s1 + 12);
    v1 = *(uint32_t *)((char *)s1 + 16);
    v0 = v0 - a0;
    v1 = v1 - a1;
    a0 = (int32_t)v0 >> 31;
    a1 = (int32_t)v1 >> 31;
    v0 = a0 ^ v0;
    v1 = a1 ^ v1;
    v0 = v0 - a0;
    a1 = v1 - a1;
    v0 = v0 + 1;
    a1 = a1 + 1;
    a1 = v0 * a1;
    v0 = a1 << 1;
    a1 = v0 + a1;

    /* fragment 87: Branch */
    a1 = (int32_t)a1 >> 1;
    goto IMP_OSD_CreateRgn0x290;

IMP_OSD_CreateRgn0x410:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 26104;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 29360;
    local_14 = 1880;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s2); /* jalr target resolved by relocation */

    /* fragment 91: Arithmetic */
    v0 = 2147614720;

    /* fragment 92: Branch */
    v0 = v0 + 8;
    goto IMP_OSD_CreateRgn0x1e8;

IMP_OSD_CreateRgn0x484:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 26132;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 29360;
    local_18 = v1;

    /* fragment 95: Branch */
    v1 = 1888;
    goto IMP_OSD_CreateRgn0x2e4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
