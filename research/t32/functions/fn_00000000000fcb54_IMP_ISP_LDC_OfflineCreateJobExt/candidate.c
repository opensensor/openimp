
int64_t IMP_ISP_LDC_OfflineCreateJobExt(uintptr_t a0)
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
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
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
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10cf4c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -27544);
    local_74 = s2;
    s2 = *(uint32_t *)((char *)v0 + 0);
    local_60 = gp;
    local_8c = ra;
    v1 = *(uint32_t *)((char *)s2 + 0);
    local_88 = s7;
    local_84 = s6;
    local_80 = s5;
    local_7c = s4;
    local_78 = s3;
    local_70 = s1;
    local_6c = s0;

    /* fragment 2: Branch */
    s1 = a0;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x49c; }

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -29764);
    v0 = 1;
    a0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != v0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x384; }

    /* fragment 5: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    if (s1 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x870; }

    /* fragment 6: Branch */
    v0 = 0;
    if (v1 == a0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x9c; }

IMP_ISP_LDC_OfflineCreateJobExt0x70:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJobExt0x9c:
    /* fragment 8: CallSetup */
    s4 = s2 + 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 40); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v1 = *(uint8_t *)((char *)s2 + 4);
    gp = local_60;
    v0 = s2 + 64;
    v1 = v1 + 1;
    s0 = 0;
    *(uint8_t *)((char *)s2 + 4) = v1;
    a0 = 12;

IMP_ISP_LDC_OfflineCreateJobExt0xc8:
    /* fragment 10: MemoryAccess */
    v1 = *(uint16_t *)((char *)v0 + 0);

    /* fragment 11: Branch */
    v0 = v0 + 44;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x1c4; }

    /* fragment 12: Arithmetic */
    s0 = s0 + 1;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (s0 != a0) { goto IMP_ISP_LDC_OfflineCreateJobExt0xc8; }

    /* fragment 14: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_60;
    s2 = 756;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_60;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31980;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = -4092;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJobExt0x1c4:
    /* fragment 22: Arithmetic */
    v0 = s0 << 4;
    s5 = s0 << 2;
    s5 = v0 - s5;
    s5 = s5 - s0;
    a2 = s5 << 2;
    v1 = s2 + a2;
    s3 = v1;
    v0 = 1;
    v1 = v1 + 64;

    /* fragment 23: MemoryAccess */
    *(uint16_t *)((char *)s3 + 64) = v0;
    *(uint32_t *)((char *)s1 + 152) = v1;
    *(uint32_t *)((char *)s3 + 68) = v1;
    a0 = *(uint16_t *)((char *)s1 + 4);
    v0 = s0 + 146;
    v0 = v0 << 2;
    *(uint16_t *)((char *)s3 + 80) = a0;
    a0 = *(uint16_t *)((char *)s1 + 6);
    v0 = s2 + v0;
    *(uint16_t *)((char *)s3 + 82) = a0;
    a0 = *(uint16_t *)((char *)s1 + 8);
    *(uint16_t *)((char *)s3 + 100) = a0;
    a0 = *(uint16_t *)((char *)s1 + 10);
    *(uint16_t *)((char *)s3 + 102) = a0;
    a0 = *(uint32_t *)((char *)s1 + 0);
    *(uint32_t *)((char *)s3 + 92) = a0;
    a0 = *(uint32_t *)((char *)s1 + 12);
    *(uint32_t *)((char *)s3 + 96) = a0;
    *(uint32_t *)((char *)v0 + 8) = v1;
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = v0 & 4;

    /* fragment 24: Branch */
    a3 = 8;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x348; }

    /* fragment 25: MemoryAccess */
    v1 = *(uint16_t *)((char *)s1 + 12);
    v0 = *(uint16_t *)((char *)s3 + 100);
    a0 = v1 < 8;
    v1 = *(uint16_t *)((char *)s1 + 12);
    a1 = *(uint16_t *)((char *)s3 + 102);
    t9 = *(uint32_t *)((char *)gp + -26960);
    v0 = v0 + v1;
    v0 = v0 - 1;

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: fcdbc:	0043001a 	div	zero,v0,v1 */

    /* fragment 27: CallSetup */
    *(uint32_t *)((char *)s3 + 72) = 128;
    s6 = -1;
    *(uint32_t *)((char *)s3 + 88) = (((v0 + 2) * (v0 + 1) << 2) + 128);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 8), 0, (s2 + a2) + 80); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    gp = local_60;
    if (v0 == s6) { goto IMP_ISP_LDC_OfflineCreateJobExt0x884; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 92);

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32412);
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x6f0; }

    /* fragment 31: CallSetup */
    local_14 = *(uint32_t *)((char *)(s3) + 84);
    local_10 = *(uint32_t *)((char *)(s2) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s3) + 88), 3, 1); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_60;

    /* fragment 33: Branch */
    int _bc_v0_33 = v0 == s6;
    *(uint32_t *)((char *)s3 + 104) = v0;
    if (_bc_v0_33) { goto IMP_ISP_LDC_OfflineCreateJobExt0x944; }

    /* fragment 34: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 35: Branch */
    a0 = 1;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x430; }

    /* fragment 36: Branch */
    int _bc_v1_36 = v1 == a0;
    a0 = 2;
    if (_bc_v1_36) { goto IMP_ISP_LDC_OfflineCreateJobExt0x54c; }

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 != a0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x7b4; }

    /* fragment 38: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + 24);

    /* fragment 39: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0xa08; }

    /* fragment 40: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 28);
    v1 = *(uint32_t *)((char *)s3 + 88);

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a2 != v1) { goto IMP_ISP_LDC_OfflineCreateJobExt0x62c; }

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)v0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_60;

IMP_ISP_LDC_OfflineCreateJobExt0x348:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 46: Arithmetic */
    v0 = 0;

    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineCreateJobExt0x384:
    /* fragment 48: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 730;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_60;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31456;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x430:
    /* fragment 53: StackAccess */
    local_58 = v0;
    a0 = *(uint16_t *)((char *)s3 + 102);
    v0 = s1 + 40;
    v1 = (uintptr_t)&local_10;
    local_54 = a0;
    a0 = *(uint16_t *)((char *)s3 + 100);
    a1 = s1 + 104;
    local_50 = a0;

IMP_ISP_LDC_OfflineCreateJobExt0x450:
    /* fragment 54: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 55: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineCreateJobExt0x450; }

    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ldc_param_to_lut)(*(uint32_t *)((char *)(s1) + 24), *(uint32_t *)((char *)(s1) + 28), *(uint32_t *)((char *)(s1) + 32), *(uint32_t *)((char *)(s1) + 36)); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_60;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x348;

IMP_ISP_LDC_OfflineCreateJobExt0x49c:
    /* fragment 58: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 725;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_60;
    local_28 = 1;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31696;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    v0 = -1;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x54c:
    /* fragment 63: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 22640;
    v0 = (uintptr_t)JZ_ISP_LDC_LoadLutBin(s1 + 24, v0, *(uint32_t *)((char *)(s3) + 88));

    /* fragment 64: Branch */
    gp = local_60;
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineCreateJobExt0x348; }

    /* fragment 65: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_60;
    s2 = 815;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_60;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31872;

IMP_ISP_LDC_OfflineCreateJobExt0x604:
    /* fragment 70: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x62c:
    /* fragment 72: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = 824;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = s3 + 32420;
    s4 = s4 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s3;
    local_18 = s3;
    local_10 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 31236); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_60;
    s0 = s5 << 2;
    s0 = s2 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_60;
    local_20 = *(uint32_t *)((char *)(s1) + 28);
    local_24 = *(uint32_t *)((char *)(s0) + 88);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31936;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s6 + 31236); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    v0 = -4089;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x6f0:
    /* fragment 77: CallSetup */
    *(uint16_t *)((char *)s3 + 64) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_60;
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 799;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_60;
    local_28 = 4098;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31808;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    v0 = -4094;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x7b4:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_60;
    s2 = 831;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_60;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineCreateJobExt0x7d8:
    /* fragment 86: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4100;
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 89: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x870:
    /* fragment 90: CallSetup */
    s2 = 740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: StackAccess */
    gp = local_60;

    /* fragment 92: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineCreateJobExt0x7d8;

IMP_ISP_LDC_OfflineCreateJobExt0x884:
    /* fragment 93: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_60;
    s2 = 792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_60;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_60;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 98: Branch */
    v0 = -4095;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0x944:
    /* fragment 99: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 805;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_60;
    local_28 = 4105;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 + 32420;
    s3 = s3 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s1;
    local_18 = s1;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_60;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 102: CallSetup */
    gp = local_60;
    s0 = (s0 * 44) + s2;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31840;
    local_20 = *(uint32_t *)((char *)(s0) + 84);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s5 + 31236); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OfflineCreateJobExt0x70;

IMP_ISP_LDC_OfflineCreateJobExt0xa08:
    /* fragment 104: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 820;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_60;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32420;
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
    goto IMP_ISP_LDC_OfflineCreateJobExt0x604;

JZ_ISP_LDC_LoadLutBin:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
