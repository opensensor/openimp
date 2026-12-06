
int32_t vbm_ldc_module_create_buf_isra_3(uint32_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3)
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
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1df2e0;

    /* fragment 1: StackAccess */
    local_4c = s5;
    s5 = *(uint16_t *)((char *)a2 + 1056);
    local_30 = gp;
    v0 = 1;
    local_44 = s3;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;
    local_54 = ra;
    local_50 = s6;
    local_48 = s4;
    s0 = a2;
    s2 = a0;
    s1 = a1;

    /* fragment 2: Branch */
    s3 = a3;
    if (s5 == v0) { goto vbm_ldc_module_create_buf_isra_30x180; }

vbm_ldc_module_create_buf_isra_30x50:
    /* fragment 3: MemoryAccess */
    v1 = *(uint16_t *)((char *)s0 + 1058);

vbm_ldc_module_create_buf_isra_30x54:
    /* fragment 4: Arithmetic */
    v0 = 1;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31448);
    if (v1 == v0) { goto vbm_ldc_module_create_buf_isra_30x8c; }

vbm_ldc_module_create_buf_isra_30x60:
    /* fragment 6: Arithmetic */
    v0 = 0;

vbm_ldc_module_create_buf_isra_30x64:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

vbm_ldc_module_create_buf_isra_30x8c:
    /* fragment 8: CallSetup */
    s4 = *(uint16_t *)((char *)(s0) + 1062);
    s5 = s1 + 532;
    s4 = ((*(uint16_t *)((char *)(s0) + 1060)) * s4) << 1;
    s4 = s4 + ((*(uint16_t *)((char *)(s0) + 1060)) * s4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_30;
    s4 = (int32_t)s4 >> 1;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 != 0) { goto vbm_ldc_module_create_buf_isra_30x238; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s5, 32, (const char *)(uintptr_t)(s1 + 216), a3); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_30;

vbm_ldc_module_create_buf_isra_30xcc:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27068);
    if (v0 == 0) { goto vbm_ldc_module_create_buf_isra_30x258; }

vbm_ldc_module_create_buf_isra_30xd8:
    /* fragment 15: MemoryAccess */
    t1 = *(uint32_t *)((char *)s1 + 212);

    /* fragment 16: Branch */
    v0 = s1 + 696;
    if (t1 <= 0) { goto vbm_ldc_module_create_buf_isra_30x60; }

    /* fragment 17: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 8);
    a1 = 0;
    a0 = 0;
    t2 = -16;

vbm_ldc_module_create_buf_isra_30xf4:
    /* fragment 18: Branch */
    a0 = a0 + 1;
    if (t3 != 0) { goto vbm_ldc_module_create_buf_isra_30x154; }

    /* fragment 19: MemoryAccess */
    t0 = *(uint16_t *)((char *)s0 + 1060);
    t4 = *(uint16_t *)((char *)s0 + 1062);
    t5 = *(uint16_t *)((char *)s0 + 1064);
    a3 = t0 + 15;
    a2 = t4 * t0;
    v1 = t5 + 15;
    a3 = a3 & t2;
    v1 = v1 & t2;
    *(uint32_t *)((char *)v0 + 212) = a3;
    *(uint32_t *)((char *)v0 + 216) = v1;
    v1 = *(uint32_t *)((char *)s1 + 664);
    a3 = *(uint32_t *)((char *)s0 + 1048);
    v1 = a1 + v1;
    *(uint32_t *)((char *)v0 + 196) = v1;
    v1 = v1 + a2;
    *(uint32_t *)((char *)v0 + 204) = v1;
    v1 = *(uint32_t *)((char *)s1 + 660);
    v1 = a1 + v1;
    a2 = a2 + v1;
    *(uint32_t *)((char *)v0 + 200) = v1;

    /* fragment 20: Branch */
    *(uint32_t *)((char *)v0 + 208) = a2;
    if (a3 == 0) { goto vbm_ldc_module_create_buf_isra_30x168; }

vbm_ldc_module_create_buf_isra_30x154:
    /* fragment 21: Arithmetic */
    v0 = v0 + 248;

    /* fragment 22: Branch */
    a1 = a1 + s4;
    if (a0 != t1) { goto vbm_ldc_module_create_buf_isra_30xf4; }

    /* fragment 23: Branch */
    v0 = 0;
    goto vbm_ldc_module_create_buf_isra_30x64;

vbm_ldc_module_create_buf_isra_30x168:
    /* fragment 24: MemoryAccess */
    v1 = *(uint16_t *)((char *)s0 + 1066);
    *(uint32_t *)((char *)v0 + 0) = t5;
    *(uint32_t *)((char *)v0 + 160) = t0;
    *(uint32_t *)((char *)v0 + 4) = v1;

    /* fragment 25: Branch */
    *(uint32_t *)((char *)v0 + 164) = t4;
    goto vbm_ldc_module_create_buf_isra_30x154;

vbm_ldc_module_create_buf_isra_30x180:
    /* fragment 26: CallSetup */
    s4 = *(uint16_t *)((char *)(a2) + 1062);
    s6 = a1 + 384;
    s4 = ((*(uint16_t *)((char *)(a2) + 1060)) * s4) << 1;
    s4 = s4 + ((*(uint16_t *)((char *)(a2) + 1060)) * s4);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(a1 + 384), 32, (const char *)(uintptr_t)(a1 + 216), a3); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    s4 = (int32_t)s4 >> 1;

    /* fragment 28: Branch */
    gp = local_30;
    if (v0 == 0) { goto vbm_ldc_module_create_buf_isra_30x338; }

vbm_ldc_module_create_buf_isra_30x1bc:
    /* fragment 29: MemoryAccess */
    t0 = *(uint32_t *)((char *)s1 + 212);

    /* fragment 30: Branch */
    v0 = s1 + 884;
    if (t0 <= 0) { goto vbm_ldc_module_create_buf_isra_30x50; }

    /* fragment 31: MemoryAccess */
    t1 = *(uint32_t *)((char *)s0 + 8);
    a2 = 0;
    a1 = 0;
    t2 = -16;

vbm_ldc_module_create_buf_isra_30x1d8:
    /* fragment 32: Branch */
    a1 = a1 + 1;
    if (t1 != 0) { goto vbm_ldc_module_create_buf_isra_30x224; }

    /* fragment 33: MemoryAccess */
    a3 = *(uint16_t *)((char *)s0 + 1060);
    v1 = *(uint16_t *)((char *)s0 + 1062);
    a0 = a3 + 15;
    v1 = v1 * a3;
    a0 = a0 & t2;
    *(uint32_t *)((char *)v0 + 0) = a0;
    *(uint32_t *)((char *)v0 + 4) = a0;
    a0 = *(uint32_t *)((char *)s1 + 516);
    a0 = a2 + a0;
    *(uint32_t *)((char *)v0 + -16) = a0;
    a0 = a0 + v1;
    *(uint32_t *)((char *)v0 + -8) = a0;
    a0 = *(uint32_t *)((char *)s1 + 512);
    a0 = a2 + a0;
    v1 = v1 + a0;
    *(uint32_t *)((char *)v0 + -12) = a0;
    *(uint32_t *)((char *)v0 + -4) = v1;

vbm_ldc_module_create_buf_isra_30x224:
    /* fragment 34: Arithmetic */
    v0 = v0 + 248;

    /* fragment 35: Branch */
    a2 = a2 + s4;
    if (a1 != t0) { goto vbm_ldc_module_create_buf_isra_30x1d8; }

    /* fragment 36: Branch */
    v1 = *(uint16_t *)((char *)(s0) + 1058);
    goto vbm_ldc_module_create_buf_isra_30x54;

vbm_ldc_module_create_buf_isra_30x238:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s5, 12, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 22388), s2); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    gp = local_30;
    goto vbm_ldc_module_create_buf_isra_30xcc;

vbm_ldc_module_create_buf_isra_30x258:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_GetPool)(s2); /* jalr target resolved by relocation */

    /* fragment 40: StackAccess */
    gp = local_30;

    /* fragment 41: Branch */
    int _bc_v0_41 = v0 < 0;
    *(uint32_t *)((char *)s1 + 380) = v0;
    if (_bc_v0_41) { goto vbm_ldc_module_create_buf_isra_30x308; }

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_PoolAlloc)(v0, s5, s4 * (*(uint32_t *)((char *)(s3) + 0)), s5); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    s6 = v0;

vbm_ldc_module_create_buf_isra_30x290:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: StackAccess */
    gp = local_30;
    local_28 = s4;
    local_24 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 29716;
    local_1c = v1;
    v1 = 340;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    s5 = s5 + 31008;
    v1 = v1 + 29740;
    local_20 = s5;
    local_18 = s5;
    local_10 = v1;
    a3 = a3 + 29712;
    a2 = 2;
    a1 = v0;

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_30;
    if (s6 < 0) { goto vbm_ldc_module_create_buf_isra_30x418; }

    /* fragment 48: Arithmetic */
    v0 = 1;

    /* fragment 49: Branch */
    *(uint16_t *)((char *)s1 + 682) = v0;
    goto vbm_ldc_module_create_buf_isra_30xd8;

vbm_ldc_module_create_buf_isra_30x308:
    /* fragment 50: CallSetup */
    local_10 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s5, s4 * (*(uint32_t *)((char *)(s3) + 0)), s5, 0); /* jalr target resolved by relocation */

    /* fragment 51: Arithmetic */
    s6 = v0;

    /* fragment 52: Branch */
    gp = local_30;
    goto vbm_ldc_module_create_buf_isra_30x290;

vbm_ldc_module_create_buf_isra_30x338:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_GetPool)(s2); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_30;

    /* fragment 55: Branch */
    int _bc_v0_55 = v0 < 0;
    *(uint32_t *)((char *)s1 + 380) = v0;
    if (_bc_v0_55) { goto vbm_ldc_module_create_buf_isra_30x3ec; }

    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_PoolAlloc)(v0, s6, s4 * (*(uint32_t *)((char *)(s3) + 0)), s6); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    s6 = v0;

vbm_ldc_module_create_buf_isra_30x374:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: StackAccess */
    gp = local_30;
    local_28 = s4;
    local_24 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 29716;
    local_1c = v1;
    v1 = 303;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    s5 = s5 + 31008;
    v1 = v1 + 29740;
    local_20 = s5;
    local_18 = s5;
    local_10 = v1;
    a3 = a3 + 29712;
    a2 = 2;
    a1 = v0;

    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_30;
    if (s6 < 0) { goto vbm_ldc_module_create_buf_isra_30x448; }

    /* fragment 62: Arithmetic */
    v0 = 1;

    /* fragment 63: Branch */
    *(uint16_t *)((char *)s1 + 680) = v0;
    goto vbm_ldc_module_create_buf_isra_30x1bc;

vbm_ldc_module_create_buf_isra_30x3ec:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s6, s4 * (*(uint32_t *)((char *)(s3) + 0)), s6, 0); /* jalr target resolved by relocation */

    /* fragment 65: Arithmetic */
    s6 = v0;

    /* fragment 66: Branch */
    gp = local_30;
    goto vbm_ldc_module_create_buf_isra_30x374;

vbm_ldc_module_create_buf_isra_30x418:
    /* fragment 67: CallSetup */
    v0 = *(uint32_t *)((char *)s3 + 0);
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s2;
    s4 = s4 * v0;
    a2 = 342;

vbm_ldc_module_create_buf_isra_30x42c:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 29800, s5); /* jalr target resolved by relocation */

    /* fragment 69: Branch */
    v0 = -1;
    goto vbm_ldc_module_create_buf_isra_30x64;

vbm_ldc_module_create_buf_isra_30x448:
    /* fragment 70: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s2;
    s4 = s4 * v0;

    /* fragment 71: Branch */
    a2 = 305;
    goto vbm_ldc_module_create_buf_isra_30x42c;

    return (int32_t)v0;
}
