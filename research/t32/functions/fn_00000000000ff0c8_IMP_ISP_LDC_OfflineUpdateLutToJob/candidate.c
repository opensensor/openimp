
int64_t IMP_ISP_LDC_OfflineUpdateLutToJob(uintptr_t a0)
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
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10a9d8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -27544);
    local_70 = s1;
    s1 = *(uint32_t *)((char *)v0 + 0);
    local_60 = gp;
    local_84 = ra;
    local_80 = s5;
    local_7c = s4;
    local_78 = s3;
    local_74 = s2;
    local_6c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x698; }

    /* fragment 3: Branch */
    s2 = a0;
    if (a0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x744; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);
    v0 = 1;

    /* fragment 5: Branch */
    if (v1 == v0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x214; }

    /* fragment 6: Branch */
    v0 = 0;
    if (v1 != 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138; }

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    v0 = s1 + 68;
    s0 = 0;
    a1 = 12;

IMP_ISP_LDC_OfflineUpdateLutToJob0x70:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 9: Branch */
    v0 = v0 + 32;
    if (v1 == a0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x15c; }

    /* fragment 10: Arithmetic */
    s0 = s0 + 1;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 != a1) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x70; }

    /* fragment 12: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1317;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_60;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_60;
    local_20 = *(uint32_t *)((char *)(s2) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = -4092;

IMP_ISP_LDC_OfflineUpdateLutToJob0x138:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineUpdateLutToJob0x15c:
    /* fragment 18: CallSetup */
    s4 = s1 + 16;
    s3 = s0 << 5;
    s3 = s1 + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 16); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 92);
    v0 = v0 & 4;

    /* fragment 20: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x1e0; }

    /* fragment 21: CallSetup */
    s2 = s2 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2 + 8, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s5 = v0;

    /* fragment 23: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x75c; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(*(uint32_t *)((char *)(s1 + ((s0 + 2) << 5)) + 8), 1, *(uint32_t *)((char *)(s3) + 84), v0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s5); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_60;

IMP_ISP_LDC_OfflineUpdateLutToJob0x1e0:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 29: Arithmetic */
    v0 = 0;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineUpdateLutToJob0x214:
    /* fragment 31: MemoryAccess */
    s0 = *(uint32_t *)((char *)a0 + 0);
    v0 = s1 + 592;
    a0 = s1 + 640;

IMP_ISP_LDC_OfflineUpdateLutToJob0x220:
    /* fragment 32: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 33: Branch */
    v0 = v0 + 4;
    if (v1 == s0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x308; }

    /* fragment 34: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != a0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x220; }

    /* fragment 35: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1269;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_60;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_60;
    local_20 = *(uint32_t *)((char *)(s2) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 40: Arithmetic */
    v0 = -4092;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineUpdateLutToJob0x308:
    /* fragment 42: CallSetup */
    s1 = s1 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1 + 16); /* jalr target resolved by relocation */

    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 28);
    v0 = v0 & 4;

    /* fragment 44: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x66c; }

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4);

    /* fragment 46: Branch */
    v1 = (uintptr_t)&local_10;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x3a4; }

    /* fragment 47: Arithmetic */
    v1 = 1;

    /* fragment 48: Branch */
    int _bc_v0_48 = v0 == v1;
    v1 = 2;
    if (_bc_v0_48) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x410; }

    /* fragment 49: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x5b0; }

    /* fragment 50: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 8);

    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x824; }

    /* fragment 52: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 12);
    v0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 53: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a2 != v0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x4f0; }

    /* fragment 54: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 40)), (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_60;

IMP_ISP_LDC_OfflineUpdateLutToJob0x370:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 58: Arithmetic */
    v0 = 0;

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineUpdateLutToJob0x3a4:
    /* fragment 60: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 40);
    v0 = s2 + 24;
    local_58 = a0;
    a0 = *(uint16_t *)((char *)s0 + 38);
    a1 = s2 + 88;
    local_54 = a0;
    a0 = *(uint16_t *)((char *)s0 + 36);
    local_50 = a0;

IMP_ISP_LDC_OfflineUpdateLutToJob0x3c4:
    /* fragment 61: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 62: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x3c4; }

    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ldc_param_to_lut)(*(uint32_t *)((char *)(s2) + 8), *(uint32_t *)((char *)(s2) + 12), *(uint32_t *)((char *)(s2) + 16), *(uint32_t *)((char *)(s2) + 20)); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_60;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x370;

IMP_ISP_LDC_OfflineUpdateLutToJob0x410:
    /* fragment 65: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 22640;
    v0 = (uintptr_t)JZ_ISP_LDC_LoadLutBin(s2 + 8, *(uint32_t *)((char *)(s0) + 40), *(uint32_t *)((char *)(s0) + 24));

    /* fragment 66: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineUpdateLutToJob0x370; }

    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_60;
    s2 = 1282;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31872;

IMP_ISP_LDC_OfflineUpdateLutToJob0x4c8:
    /* fragment 72: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 73: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138;

IMP_ISP_LDC_OfflineUpdateLutToJob0x4f0:
    /* fragment 74: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 1291;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 + 32264;
    s3 = s3 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_60;
    local_20 = *(uint32_t *)((char *)(s2) + 12);
    local_24 = *(uint32_t *)((char *)(s0) + 24);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31936;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138;

IMP_ISP_LDC_OfflineUpdateLutToJob0x5b0:
    /* fragment 79: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_60;
    s2 = 1299;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_60;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineUpdateLutToJob0x5d4:
    /* fragment 82: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4100;
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138;

IMP_ISP_LDC_OfflineUpdateLutToJob0x66c:
    /* fragment 86: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_60;
    s2 = 1304;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: StackAccess */
    gp = local_60;

    /* fragment 89: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x5d4;

IMP_ISP_LDC_OfflineUpdateLutToJob0x698:
    /* fragment 90: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1251;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138;

IMP_ISP_LDC_OfflineUpdateLutToJob0x744:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1256;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_60;

    /* fragment 97: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x5d4;

IMP_ISP_LDC_OfflineUpdateLutToJob0x75c:
    /* fragment 98: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 99: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_60;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x138;

IMP_ISP_LDC_OfflineUpdateLutToJob0x824:
    /* fragment 104: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1287;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32264;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: StackAccess */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 108: Branch */
    v1 = v1 + 31900;
    goto IMP_ISP_LDC_OfflineUpdateLutToJob0x4c8;

JZ_ISP_LDC_LoadLutBin:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
