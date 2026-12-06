
int64_t IMP_ISP_LDC_OfflineInit(uint32_t a0)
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
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10d7a0;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -29764);
    v0 = 1;
    v1 = *(uint32_t *)((char *)v1 + 0);
    local_30 = gp;
    local_4c = ra;
    local_48 = s4;
    local_44 = s3;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_ISP_LDC_OfflineInit0x458; }

    /* fragment 3: Branch */
    s0 = a0;
    if (a0 == v1) { goto IMP_ISP_LDC_OfflineInit0x170; }

    /* fragment 4: Branch */
    v0 = 0;
    if (a0 != 0) { goto IMP_ISP_LDC_OfflineInit0xe0; }

    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -27544);
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 6: Branch */
    if (a0 == 0) { goto IMP_ISP_LDC_OfflineInit0x5d8; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 8: Branch */
    if (v0 == v1) { goto IMP_ISP_LDC_OfflineInit0x100; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (v0 != 0) { goto IMP_ISP_LDC_OfflineInit0xd0; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 4);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29276);
    if (v0 != 0) { goto IMP_ISP_LDC_OfflineInit0x504; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0 + 16); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(s0) + 0)) + 40); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 8)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 12)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31668);

IMP_ISP_LDC_OfflineInit0xd0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = 0;

IMP_ISP_LDC_OfflineInit0xe0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineInit0x100:
    /* fragment 20: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 4);

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_ISP_LDC_OfflineInit0x5c0; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0 + 16); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(s0) + 0)) + 40); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 8)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 12)); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 27: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = 0;

    /* fragment 28: Branch */
    v0 = 0;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x170:
    /* fragment 29: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -27544);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(640, 1); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;

    /* fragment 31: Branch */
    int _bc_v0_31 = v0 == 0;
    *(uint32_t *)((char *)s1 + 0) = v0;
    if (_bc_v0_31) { goto IMP_ISP_LDC_OfflineInit0x700; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    s2 = v0;
    v0 = 21;

    /* fragment 34: Branch */
    gp = local_30;
    if (s2 == v0) { goto IMP_ISP_LDC_OfflineInit0x71c; }

    /* fragment 35: Arithmetic */
    v0 = s2 < 13;

    /* fragment 36: Branch */
    int _bc_v0_36 = v0 == 0;
    v0 = s2 - 13;
    if (_bc_v0_36) { goto IMP_ISP_LDC_OfflineInit0x248; }

    /* fragment 37: CallSetup */
    s0 = *(uint32_t *)((char *)(s1) + 0);
    s3 = 524288;
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32716)) + 31532, 524288 + 2); /* jalr target resolved by relocation */

    /* fragment 38: MemoryAccess */
    s2 = *(uint32_t *)((char *)s1 + 0);
    gp = local_30;
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = *(uint32_t *)((char *)s2 + 8);

    /* fragment 39: Branch */
    a1 = s3 | 2;
    if (v0 < 0) { goto IMP_ISP_LDC_OfflineInit0x784; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32716)) + 31616); /* jalr target resolved by relocation */

    /* fragment 41: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 0);
    gp = local_30;
    *(uint32_t *)((char *)s2 + 12) = v0;
    v0 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 42: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (v0 < 0) { goto IMP_ISP_LDC_OfflineInit0x388; }

    /* fragment 43: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30328);

IMP_ISP_LDC_OfflineInit0x21c:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(a0 + 16, 0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)((*(uint32_t *)((char *)(s1) + 0)) + 40, 0); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    v0 = 0;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x248:
    /* fragment 47: Arithmetic */
    v0 = v0 < 9;

    /* fragment 48: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28776);
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineInit0x684; }

    /* fragment 49: CallSetup */
    s2 = *(uint32_t *)((char *)(s1) + 0);
    *(uint32_t *)((char *)s2 + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32716)) + 31532, 524288 + 2); /* jalr target resolved by relocation */

    /* fragment 50: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 0);
    gp = local_30;
    *(uint32_t *)((char *)s2 + 8) = v0;
    v0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 51: Branch */
    a1 = 2;
    if (v0 < 0) { goto IMP_ISP_LDC_OfflineInit0x824; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384); /* jalr target resolved by relocation */

    /* fragment 53: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 0);
    gp = local_30;
    *(uint32_t *)((char *)s0 + 12) = v0;
    v0 = *(uint32_t *)((char *)a0 + 12);

    /* fragment 54: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30328);
    if (v0 >= 0) { goto IMP_ISP_LDC_OfflineInit0x21c; }

    /* fragment 55: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 638;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32452;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31588;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 0)) + 8)); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 61: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = 0;

    /* fragment 62: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x388:
    /* fragment 63: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 660;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(a0) + 8)); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s1 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32452;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31628;

IMP_ISP_LDC_OfflineInit0x430:
    /* fragment 69: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x458:
    /* fragment 71: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 595;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32452;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x504:
    /* fragment 76: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 683;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineInit0x51c:
    /* fragment 78: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4105;
    s1 = s1 + 32452;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_20 = *(uint8_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 4);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31656;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x5c0:
    /* fragment 82: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 674;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    gp = local_30;

    /* fragment 84: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineInit0x51c;

IMP_ISP_LDC_OfflineInit0x5d8:
    /* fragment 85: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 669;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineInit0x5ec:
    /* fragment 87: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4098;
    s0 = s0 + 32452;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31488;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 90: Branch */
    v0 = -4094;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x684:
    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s1 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: StackAccess */
    gp = local_30;
    a1 = 623;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 32452;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 19096;
    v1 = v1 + 31280;
    local_1c = a0;
    local_14 = a1;
    local_28 = s2;
    a1 = v0;
    local_10 = v1;
    a3 = a3 + 31236;
    a2 = 2;

    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 95: Branch */
    v0 = -1;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x700:
    /* fragment 96: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 602;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 97: StackAccess */
    gp = local_30;

    /* fragment 98: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineInit0x5ec;

IMP_ISP_LDC_OfflineInit0x71c:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_30;
    local_24 = 612;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 32452;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 32452;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19068;
    local_14 = 612;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 31280;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 31236); /* jalr target resolved by relocation */

    /* fragment 101: Branch */
    v0 = -1;
    goto IMP_ISP_LDC_OfflineInit0xe0;

IMP_ISP_LDC_OfflineInit0x784:
    /* fragment 102: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s2); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s1 + 0) = 0;
    s2 = 651;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineInit0x7b0:
    /* fragment 105: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4104;
    s0 = s0 + 32452;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 108: Branch */
    v1 = v1 + 31552;
    goto IMP_ISP_LDC_OfflineInit0x430;

IMP_ISP_LDC_OfflineInit0x824:
    /* fragment 109: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s1 + 0) = 0;
    s2 = 633;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 111: StackAccess */
    gp = local_30;

    /* fragment 112: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineInit0x7b0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
