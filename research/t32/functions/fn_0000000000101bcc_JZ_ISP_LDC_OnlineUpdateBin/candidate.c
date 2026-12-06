
int64_t JZ_ISP_LDC_OnlineUpdateBin(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_50 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_b0 = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x107ed4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_d0 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_58 = gp;
    local_d4 = s1;
    v0 = *(uint32_t *)((char *)s0 + 0);
    local_f4 = ra;
    local_f0 = s8;
    local_ec = s7;
    local_e8 = s6;
    local_e4 = s5;
    local_e0 = s4;
    local_dc = s3;
    local_d8 = s2;

    /* fragment 2: Branch */
    s1 = 0;
    if (v0 == 0) { goto JZ_ISP_LDC_OnlineUpdateBin0x84; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 4: Branch */
    s7 = a0 << 5;
    if (v0 != 0) { goto JZ_ISP_LDC_OnlineUpdateBin0x84; }

    /* fragment 5: Arithmetic */
    s8 = a0 << 8;
    s4 = s7 + s8;
    v0 = s0 + s4;
    s3 = 65536;
    s3 = s3 + v0;

    /* fragment 6: MemoryAccess */
    s5 = *(uint32_t *)((char *)s3 + -924);
    v0 = 1;

    /* fragment 7: Branch */
    int _bc_s5_7 = s5 == v0;
    v0 = 2;
    if (_bc_s5_7) { goto JZ_ISP_LDC_OnlineUpdateBin0xb8; }

JZ_ISP_LDC_OnlineUpdateBin0x84:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_OnlineUpdateBin0x88:
    /* fragment 9: Arithmetic */
    v0 = s1;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_LDC_OnlineUpdateBin0xb8:
    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + -748);

    /* fragment 12: Branch */
    s2 = a0;
    if (v1 == v0) { goto JZ_ISP_LDC_OnlineUpdateBin0x2f0; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21691, &local_60); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    v1 = local_64;
    gp = local_58;
    s6 = v0;

    /* fragment 15: Branch */
    int _bc_v1_15 = v1 != s5;
    local_c8 = v1;
    if (_bc_v1_15) { goto JZ_ISP_LDC_OnlineUpdateBin0x1e0; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)memcmp)(&local_68, s0 + (s4 + 64792), 96); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_58;
    if (v0 == 0) { goto JZ_ISP_LDC_OnlineUpdateBin0x240; }

    /* fragment 18: StackAccess */
    a0 = local_68;
    v0 = 202571776;
    a1 = v0 + 31225;

    /* fragment 19: Branch */
    v0 = v0 + 31226;
    if (a0 == a1) { goto JZ_ISP_LDC_OnlineUpdateBin0x394; }

    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == v0) { goto JZ_ISP_LDC_OnlineUpdateBin0x324; }

    /* fragment 21: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7016;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_58;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18096;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    s1 = -4092;
    goto JZ_ISP_LDC_OnlineUpdateBin0x84;

JZ_ISP_LDC_OnlineUpdateBin0x1e0:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_58;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32264;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 18096;
    local_18 = v1;
    v1 = 7023;

JZ_ISP_LDC_OnlineUpdateBin0x210:
    /* fragment 28: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    goto JZ_ISP_LDC_OnlineUpdateBin0x88;

JZ_ISP_LDC_OnlineUpdateBin0x240:
    /* fragment 30: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 7020;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_58;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18096;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_58;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32312;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    s1 = s6;
    goto JZ_ISP_LDC_OnlineUpdateBin0x84;

JZ_ISP_LDC_OnlineUpdateBin0x2f0:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_58;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32404;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 18096;
    local_18 = v1;

    /* fragment 37: Branch */
    v1 = 6998;
    goto JZ_ISP_LDC_OnlineUpdateBin0x210;

JZ_ISP_LDC_OnlineUpdateBin0x324:
    /* fragment 38: Arithmetic */
    v0 = (uintptr_t)&local_80;
    v1 = (uintptr_t)&local_10;
    a0 = (uintptr_t)&local_b0;

JZ_ISP_LDC_OnlineUpdateBin0x330:
    /* fragment 39: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 40: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto JZ_ISP_LDC_OnlineUpdateBin0x330; }

    /* fragment 41: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 + 960;
    v0 = (uintptr_t)JZ_ISP_LDC_OnlineCteateLut_v2(s2);

    /* fragment 42: Arithmetic */
    v0 = s7 + s8;
    s0 = s0 + v0;
    v0 = 65536;
    s0 = v0 + s0;
    v0 = 1;

    /* fragment 43: MemoryAccess */
    *(uint32_t *)((char *)s0 + -748) = v0;

    /* fragment 44: Branch */
    s1 = s6;
    goto JZ_ISP_LDC_OnlineUpdateBin0x84;

JZ_ISP_LDC_OnlineUpdateBin0x394:
    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 101f60:	d7a000b8 	ldc1	$f0,184(sp) */

    /* fragment 46: StackAccess */
    v0 = local_c0;
    t9 = *(uint32_t *)((char *)gp + -32624);

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 101f6c:	f7a00048 	sdc1	$f0,72(sp) */

    /* fragment 48: CallSetup */
    local_50 = v0;
    t9 = t9 + 6036;
    s1 = s6;
    v0 = (uintptr_t)JZ_ISP_LDC_OnlineCteateLut_isra_1(s2);

    /* fragment 49: StackAccess */
    v1 = local_c8;

    /* fragment 50: Branch */
    *(uint32_t *)((char *)s3 + -748) = v1;
    goto JZ_ISP_LDC_OnlineUpdateBin0x84;

JZ_ISP_LDC_OnlineCteateLut_isra_1:
    ;
JZ_ISP_LDC_OnlineCteateLut_v2:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
