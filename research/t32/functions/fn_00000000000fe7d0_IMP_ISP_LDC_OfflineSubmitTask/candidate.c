
int32_t IMP_ISP_LDC_OfflineSubmitTask(uintptr_t a0)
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
    uint32_t local_3a = 0;
    uint32_t local_3c = 0;
    uint32_t local_3e = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_52 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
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
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10b2d0;

    /* fragment 1: StackAccess */
    local_84 = s3;
    s3 = *(uint32_t *)((char *)gp + -27544);
    local_80 = s2;
    local_30 = gp;
    s2 = *(uint32_t *)((char *)s3 + 0);
    local_8c = ra;
    local_88 = s4;
    local_7c = s1;
    local_78 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_LDC_OfflineSubmitTask0x84c; }

    /* fragment 3: Branch */
    s1 = a0;
    if (a0 == 0) { goto IMP_ISP_LDC_OfflineSubmitTask0x7a0; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = 1;

    /* fragment 5: Branch */
    a1 = s2 + 640;
    if (v1 == v0) { goto IMP_ISP_LDC_OfflineSubmitTask0x22c; }

    /* fragment 6: Branch */
    v0 = 0;
    if (v1 != 0) { goto IMP_ISP_LDC_OfflineSubmitTask0x138; }

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    v0 = s2 + 68;
    s0 = 0;
    a1 = 12;

IMP_ISP_LDC_OfflineSubmitTask0x6c:
    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 == a0) { goto IMP_ISP_LDC_OfflineSubmitTask0x158; }

    /* fragment 10: Arithmetic */
    s0 = s0 + 1;

    /* fragment 11: Branch */
    v0 = v0 + 32;
    if (s0 != a1) { goto IMP_ISP_LDC_OfflineSubmitTask0x6c; }

    /* fragment 12: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1158;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32300;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s1) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = -4092;

IMP_ISP_LDC_OfflineSubmitTask0x138:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineSubmitTask0x158:
    /* fragment 18: CallSetup */
    s0 = s0 << 5;
    s0 = s2 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 16); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 28);
    a0 = *(uint32_t *)((char *)s0 + 92);
    v1 = 1;
    v0 = v0 & a0;

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x4b0; }

    /* fragment 21: Arithmetic */
    v1 = 4;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x774; }

    /* fragment 23: MemoryAccess */
    t1 = *(uint16_t *)((char *)s0 + 76);
    t0 = *(uint16_t *)((char *)s0 + 78);
    a2 = *(uint16_t *)((char *)s1 + 22);
    a1 = *(uint32_t *)((char *)s1 + 4);
    a0 = *(uint32_t *)((char *)s1 + 8);
    v1 = *(uint32_t *)((char *)s1 + 12);
    v0 = *(uint32_t *)((char *)s1 + 16);
    a3 = *(uint16_t *)((char *)s1 + 20);
    local_3e = a2;
    local_40 = a1;
    local_4c = v0;
    local_38 = t1;
    local_3a = t0;
    local_3c = a3;
    local_44 = a0;
    local_48 = v1;
    v1 = *(uint32_t *)((char *)s0 + 88);
    v0 = *(uint32_t *)((char *)s3 + 0);
    t9 = *(uint32_t *)((char *)gp + -26960);
    local_50 = v1;
    a0 = *(uint32_t *)((char *)v0 + 8);
    a2 = (uintptr_t)&local_38;

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 25: Arithmetic */
    v1 = -1;

    /* fragment 26: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x73c; }

IMP_ISP_LDC_OfflineSubmitTask0x1f8:
    /* fragment 27: CallSetup */
    a0 = *(uint32_t *)((char *)s3 + 0);
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_ISP_LDC_OfflineSubmitTask0x200:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0 + 16); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = 0;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineSubmitTask0x22c:
    /* fragment 32: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    v0 = s2 + 592;

IMP_ISP_LDC_OfflineSubmitTask0x234:
    /* fragment 33: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 34: Branch */
    v0 = v0 + 4;
    if (v1 == a0) { goto IMP_ISP_LDC_OfflineSubmitTask0x318; }

    /* fragment 35: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a1 != v0) { goto IMP_ISP_LDC_OfflineSubmitTask0x234; }

    /* fragment 36: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1113;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32300;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s1) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 41: Arithmetic */
    v0 = -4092;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineSubmitTask0x318:
    /* fragment 43: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 28);
    v0 = *(uint32_t *)((char *)s1 + 28);
    t6 = *(uint16_t *)((char *)a0 + 16);
    t5 = *(uint16_t *)((char *)a0 + 18);
    t4 = *(uint16_t *)((char *)a0 + 36);
    t3 = *(uint16_t *)((char *)a0 + 38);
    t2 = *(uint32_t *)((char *)s1 + 4);
    t1 = *(uint32_t *)((char *)s1 + 8);
    t0 = *(uint32_t *)((char *)s1 + 12);
    a3 = *(uint32_t *)((char *)s1 + 16);
    a2 = *(uint16_t *)((char *)s1 + 20);
    a1 = *(uint16_t *)((char *)s1 + 22);
    v0 = v0 & v1;
    v1 = 1;
    local_38 = t6;
    local_3a = t5;
    local_3c = t4;
    local_3e = t3;
    local_40 = t2;
    local_44 = t1;
    local_48 = t0;
    local_4c = a3;
    local_50 = a2;

    /* fragment 44: Branch */
    local_52 = a1;
    if (v0 == v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x4a0; }

    /* fragment 45: Arithmetic */
    v1 = 4;

    /* fragment 46: Branch */
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x624; }

    /* fragment 47: CallSetup */
    v1 = *(uint32_t *)((char *)a0 + 20);
    a1 = *(uint32_t *)((char *)a0 + 8);
    a0 = *(uint32_t *)((char *)a0 + 32);
    local_58 = v0;
    v0 = v1 + a1;
    local_54 = v0;
    local_5c = a0;

IMP_ISP_LDC_OfflineSubmitTask0x3a4:
    /* fragment 48: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -27544);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 16); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s3) + 0)) + 8), 3, &local_38); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    gp = local_30;
    v1 = -1;
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x200; }

    /* fragment 52: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0 + 16); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    s2 = 1143;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineSubmitTask0x408:
    /* fragment 55: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4097;
    s0 = s0 + 32300;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 32152;

IMP_ISP_LDC_OfflineSubmitTask0x478:
    /* fragment 58: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    v0 = -4095;
    goto IMP_ISP_LDC_OfflineSubmitTask0x138;

IMP_ISP_LDC_OfflineSubmitTask0x4a0:
    /* fragment 60: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 24);
    local_58 = v0;

    /* fragment 61: Branch */
    local_60 = v1;
    goto IMP_ISP_LDC_OfflineSubmitTask0x3a4;

IMP_ISP_LDC_OfflineSubmitTask0x4b0:
    /* fragment 62: MemoryAccess */
    a0 = *(uint16_t *)((char *)s0 + 78);
    v0 = *(uint32_t *)((char *)s1 + 24);
    a1 = *(uint16_t *)((char *)s0 + 76);
    local_3c = a0;
    v1 = v0 < 6;
    a0 = 10;
    local_38 = a1;
    local_40 = a0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;

    /* fragment 63: Branch */
    local_50 = 0;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineSubmitTask0x514; }

    /* fragment 64: Arithmetic */
    v1 = v0 << 2;

    /* fragment 65: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 + 32240;
    v0 = v0 + v1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + gp;

    /* fragment 66: IndirectTailCall */
    /* unmatched fragment 66 (IndirectTailCall): indirect tail call target register v0 has no known symbol */
    /* asm: feccc:	00400008 	jr	v0 */
    /* asm: fecd0:	00000000 	nop */

    /* fragment 67: Arithmetic */
    v0 = 1;

    /* fragment 68: StackAccess */
    local_44 = v0;
    v0 = 270;
    local_48 = v0;

IMP_ISP_LDC_OfflineSubmitTask0x514:
    /* fragment 69: MemoryAccess */
    v0 = *(uint16_t *)((char *)s1 + 22);
    v1 = *(uint16_t *)((char *)s1 + 20);
    a2 = *(uint32_t *)((char *)s1 + 12);
    a1 = *(uint32_t *)((char *)s1 + 16);
    t0 = *(uint32_t *)((char *)s1 + 4);
    a3 = *(uint32_t *)((char *)s1 + 8);
    a0 = *(uint32_t *)((char *)s3 + 0);
    local_6c = v0;
    local_70 = v0;
    v0 = 8;
    local_5c = a2;
    local_60 = a1;
    local_64 = v1;
    local_68 = v1;
    local_54 = t0;
    local_58 = a3;
    local_74 = v0;
    t9 = *(uint32_t *)((char *)gp + -26960);
    a0 = *(uint32_t *)((char *)a0 + 12);
    a1 = 536870912;
    a2 = (uintptr_t)&local_38;

    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 71: Arithmetic */
    v1 = -1;

    /* fragment 72: Branch */
    gp = local_30;
    if (v0 != v1) { goto IMP_ISP_LDC_OfflineSubmitTask0x1f8; }

    /* fragment 73: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1212;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -27544)) + 0)) + 16); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32300;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 77: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 78: Branch */
    v1 = v1 + 32196;
    goto IMP_ISP_LDC_OfflineSubmitTask0x478;

IMP_ISP_LDC_OfflineSubmitTask0x624:
    /* fragment 79: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1137;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OfflineSubmitTask0x63c:
    /* fragment 81: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4106;
    s0 = s0 + 32300;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32128;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 84: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 85: Arithmetic */
    v0 = -4086;

    /* fragment 86: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 87: Arithmetic */
    v0 = 1;

    /* fragment 88: Branch */
    local_50 = v0;
    goto IMP_ISP_LDC_OfflineSubmitTask0x514;

    /* fragment 89: Arithmetic */
    v0 = 1;

    /* fragment 90: StackAccess */
    local_44 = v0;
    v0 = 180;

    /* fragment 91: Branch */
    local_48 = v0;
    goto IMP_ISP_LDC_OfflineSubmitTask0x514;

    /* fragment 92: Arithmetic */
    v0 = 1;

    /* fragment 93: StackAccess */
    local_44 = v0;
    v0 = 90;

    /* fragment 94: Branch */
    local_48 = v0;
    goto IMP_ISP_LDC_OfflineSubmitTask0x514;

    /* fragment 95: Arithmetic */
    v0 = 1;

    /* fragment 96: Branch */
    local_44 = v0;
    goto IMP_ISP_LDC_OfflineSubmitTask0x514;

    /* fragment 97: Arithmetic */
    v0 = 1;

    /* fragment 98: Branch */
    local_4c = v0;
    goto IMP_ISP_LDC_OfflineSubmitTask0x514;

IMP_ISP_LDC_OfflineSubmitTask0x73c:
    /* fragment 99: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1230;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -27544)) + 0)) + 16); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: StackAccess */
    gp = local_30;

    /* fragment 102: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineSubmitTask0x408;

IMP_ISP_LDC_OfflineSubmitTask0x774:
    /* fragment 103: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(s3) + 0)) + 16); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_30;
    s2 = 1235;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 105: StackAccess */
    gp = local_30;

    /* fragment 106: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OfflineSubmitTask0x63c;

IMP_ISP_LDC_OfflineSubmitTask0x7a0:
    /* fragment 107: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1099;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32300;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 111: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OfflineSubmitTask0x138;

IMP_ISP_LDC_OfflineSubmitTask0x84c:
    /* fragment 112: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1094;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 113: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32300;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 116: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineSubmitTask0x138;

    return (int32_t)v0;
}
