
int64_t IMP_ISP_LDC_OfflineCreateJob(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_60 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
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
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10c4bc;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    local_6c = s1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    s1 = a0;
    a0 = *(uint32_t *)((char *)gp + -27544);
    local_60 = gp;
    v1 = 1;
    local_68 = s0;
    local_84 = ra;
    local_80 = s6;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(a0) + 0);
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineCreateJob0x57c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x988; }

    /* fragment 4: Branch */
    if (s1 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x900; }

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 6: Branch */
    s4 = s0 + 40;
    if (v1 == v0) { goto IMP_ISP_LDC_OfflineCreateJob0x2c4; }

    /* fragment 7: Branch */
    v0 = 0;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x9c; }

IMP_ISP_LDC_OfflineCreateJob0x74:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJob0x9c:
    /* fragment 9: CallSetup */
    s2 = s0 + 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 40); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    a2 = *(uint8_t *)((char *)s0 + 4);
    gp = local_60;
    v1 = s0 + 64;
    a0 = a2 + 1;
    v0 = 0;
    *(uint8_t *)((char *)s0 + 4) = a0;
    a1 = 12;

IMP_ISP_LDC_OfflineCreateJob0xc8:
    /* fragment 11: MemoryAccess */
    a0 = *(uint16_t *)((char *)v1 + 0);

    /* fragment 12: Branch */
    v1 = v1 + 32;
    if (a0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x1c4; }

    /* fragment 13: Arithmetic */
    v0 = v0 + 1;

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineCreateJob0xc8; }

    /* fragment 15: CallSetup */
    *(uint8_t *)((char *)s0 + 4) = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_60;
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 969;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_60;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31980;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = -4092;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJob0x1c4:
    /* fragment 23: Arithmetic */
    v0 = v0 << 5;
    v1 = s0 + v0;
    s0 = v1;
    v0 = v1 + 64;
    v1 = 1;

    /* fragment 24: MemoryAccess */
    *(uint16_t *)((char *)s0 + 64) = v1;
    *(uint32_t *)((char *)s1 + 144) = v0;
    *(uint32_t *)((char *)s0 + 68) = v0;
    v0 = *(uint16_t *)((char *)s1 + 4);
    *(uint16_t *)((char *)s0 + 76) = v0;
    v0 = *(uint16_t *)((char *)s1 + 6);
    *(uint16_t *)((char *)s0 + 78) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);
    *(uint32_t *)((char *)s0 + 92) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 & 4;

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x290; }

    /* fragment 26: CallSetup */
    s1 = s1 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(1092); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_60;
    s3 = v0;
    *(uint32_t *)((char *)s0 + 84) = 1092;
    *(uint32_t *)((char *)s0 + 80) = 16;
    *(uint32_t *)((char *)s0 + 72) = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 28: Arithmetic */
    s4 = v0;

    /* fragment 29: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0xa5c; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(s3, 1, 1092, v0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_60;
    s3 = s3 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s4); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_60;
    *(uint32_t *)((char *)s0 + 88) = s3;
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_ISP_LDC_OfflineCreateJob0x290:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = 0;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJob0x2c4:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 38: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 4);
    gp = local_60;
    v0 = s0 + 64;
    v1 = v1 + 1;
    s2 = 0;
    *(uint8_t *)((char *)s0 + 4) = v1;
    a0 = 12;

IMP_ISP_LDC_OfflineCreateJob0x2ec:
    /* fragment 39: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 0);

    /* fragment 40: Branch */
    v0 = v0 + 44;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x3c0; }

    /* fragment 41: Arithmetic */
    s2 = s2 + 1;

    /* fragment 42: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (s2 != a0) { goto IMP_ISP_LDC_OfflineCreateJob0x2ec; }

    /* fragment 43: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_60;
    s2 = 876;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_60;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31980;

IMP_ISP_LDC_OfflineCreateJob0x398:
    /* fragment 48: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0x3c0:
    /* fragment 50: Arithmetic */
    v0 = s2 << 4;
    s5 = s2 << 2;
    s5 = v0 - s5;
    s5 = s5 - s2;
    a2 = s5 << 2;
    v1 = s0 + a2;
    s3 = v1;
    v0 = 1;
    v1 = v1 + 64;

    /* fragment 51: MemoryAccess */
    *(uint16_t *)((char *)s3 + 64) = v0;
    *(uint32_t *)((char *)s1 + 144) = v1;
    *(uint32_t *)((char *)s3 + 68) = v1;
    a0 = *(uint16_t *)((char *)s1 + 4);
    v0 = s2 + 146;
    v0 = v0 << 2;
    *(uint16_t *)((char *)s3 + 80) = a0;
    a0 = *(uint16_t *)((char *)s1 + 6);
    v0 = s0 + v0;
    *(uint16_t *)((char *)s3 + 82) = a0;
    a0 = *(uint16_t *)((char *)s1 + 4);
    *(uint16_t *)((char *)s3 + 100) = a0;
    a0 = *(uint16_t *)((char *)s1 + 6);
    *(uint16_t *)((char *)s3 + 102) = a0;
    a0 = *(uint32_t *)((char *)s1 + 0);
    *(uint32_t *)((char *)s3 + 92) = a0;
    a0 = *(uint32_t *)((char *)s1 + 8);
    *(uint32_t *)((char *)s3 + 96) = a0;
    *(uint32_t *)((char *)v0 + 8) = v1;
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 & 4;

    /* fragment 52: Branch */
    a3 = 8;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x544; }

    /* fragment 53: MemoryAccess */
    v1 = *(uint16_t *)((char *)s1 + 8);
    v0 = *(uint16_t *)((char *)s3 + 100);
    a0 = v1 < 8;
    v1 = *(uint16_t *)((char *)s1 + 8);
    a1 = *(uint16_t *)((char *)s3 + 102);
    t9 = *(uint32_t *)((char *)gp + -26960);
    v0 = v0 + v1;
    v0 = v0 - 1;

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: fda48:	0043001a 	div	zero,v0,v1 */

    /* fragment 55: CallSetup */
    *(uint32_t *)((char *)s3 + 72) = 128;
    s6 = -1;
    *(uint32_t *)((char *)s3 + 88) = (((v0 + 2) * (v0 + 1) << 2) + 128);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 8), 0, (s0 + a2) + 80); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_60;
    if (v0 == s6) { goto IMP_ISP_LDC_OfflineCreateJob0xb20; }

    /* fragment 57: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 92);

    /* fragment 58: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32412);
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x83c; }

    /* fragment 59: CallSetup */
    local_14 = *(uint32_t *)((char *)(s3) + 84);
    local_10 = *(uint32_t *)((char *)(s0) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s3) + 88), 3, 1); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_60;

    /* fragment 61: Branch */
    int _bc_v0_61 = v0 == s6;
    *(uint32_t *)((char *)s3 + 104) = v0;
    if (_bc_v0_61) { goto IMP_ISP_LDC_OfflineCreateJob0xbe0; }

    /* fragment 62: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 12);

    /* fragment 63: Branch */
    a0 = 1;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x62c; }

    /* fragment 64: Branch */
    int _bc_v1_64 = v1 == a0;
    a0 = 2;
    if (_bc_v1_64) { goto IMP_ISP_LDC_OfflineCreateJob0x698; }

    /* fragment 65: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 != a0) { goto IMP_ISP_LDC_OfflineCreateJob0xa34; }

    /* fragment 66: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 67: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0xca4; }

    /* fragment 68: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 20);
    v1 = *(uint32_t *)((char *)s3 + 88);

    /* fragment 69: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a2 != v1) { goto IMP_ISP_LDC_OfflineCreateJob0x778; }

    /* fragment 70: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)v0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_60;

IMP_ISP_LDC_OfflineCreateJob0x544:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 73: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 74: Arithmetic */
    v0 = 0;

    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJob0x57c:
    /* fragment 76: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 850;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_60;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0x62c:
    /* fragment 81: StackAccess */
    local_58 = v0;
    a0 = *(uint16_t *)((char *)s3 + 102);
    v0 = s1 + 32;
    v1 = (uintptr_t)&local_10;
    local_54 = a0;
    a0 = *(uint16_t *)((char *)s3 + 100);
    a1 = s1 + 96;
    local_50 = a0;

IMP_ISP_LDC_OfflineCreateJob0x64c:
    /* fragment 82: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 83: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineCreateJob0x64c; }

    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ldc_param_to_lut)(*(uint32_t *)((char *)(s1) + 16), *(uint32_t *)((char *)(s1) + 20), *(uint32_t *)((char *)(s1) + 24), *(uint32_t *)((char *)(s1) + 28)); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_60;
    goto IMP_ISP_LDC_OfflineCreateJob0x544;

IMP_ISP_LDC_OfflineCreateJob0x698:
    /* fragment 86: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 22640;
    v0 = (uintptr_t)JZ_ISP_LDC_LoadLutBin(s1 + 16, v0, *(uint32_t *)((char *)(s3) + 88));

    /* fragment 87: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJob0x544; }

    /* fragment 88: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_60;
    s2 = 935;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31872;

IMP_ISP_LDC_OfflineCreateJob0x750:
    /* fragment 93: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0x778:
    /* fragment 95: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = 944;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 + 32364;
    s3 = s3 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s2;
    local_18 = s2;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_60;
    s5 = s5 << 2;
    s0 = s0 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_60;
    local_20 = *(uint32_t *)((char *)(s1) + 20);
    local_24 = *(uint32_t *)((char *)(s0) + 88);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31936;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0x83c:
    /* fragment 100: CallSetup */
    *(uint16_t *)((char *)s3 + 64) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_60;
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 919;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_60;
    local_28 = 4098;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31808;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 105: Branch */
    v0 = -4094;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0x900:
    /* fragment 106: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 860;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_60;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineCreateJob0x914:
    /* fragment 108: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4100;
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: StackAccess */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 111: Branch */
    v1 = v1 + 31740;
    goto IMP_ISP_LDC_OfflineCreateJob0x398;

IMP_ISP_LDC_OfflineCreateJob0x988:
    /* fragment 112: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 855;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 116: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0xa34:
    /* fragment 117: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 118: CallSetup */
    gp = local_60;
    s2 = 951;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 119: StackAccess */
    gp = local_60;

    /* fragment 120: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineCreateJob0x914;

IMP_ISP_LDC_OfflineCreateJob0xa5c:
    /* fragment 121: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 122: CallSetup */
    gp = local_60;
    s3 = 1002;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 124: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 125: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 126: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0xb20:
    /* fragment 127: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 128: CallSetup */
    gp = local_60;
    s2 = 912;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 129: CallSetup */
    gp = local_60;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 130: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 131: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 132: Branch */
    v0 = -4095;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0xbe0:
    /* fragment 133: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 925;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 134: CallSetup */
    gp = local_60;
    local_28 = 4105;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 + 32364;
    s3 = s3 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 135: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 136: CallSetup */
    gp = local_60;
    s0 = (s2 * 44) + s0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31840;
    local_20 = *(uint32_t *)((char *)(s0) + 84);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 137: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineCreateJob0x74;

IMP_ISP_LDC_OfflineCreateJob0xca4:
    /* fragment 138: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 940;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 139: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32364;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 140: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 141: StackAccess */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 142: Branch */
    v1 = v1 + 31900;
    goto IMP_ISP_LDC_OfflineCreateJob0x750;

JZ_ISP_LDC_LoadLutBin:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
