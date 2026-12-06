
int64_t IMP_ISP_LDC_OfflineDestroyJob(uintptr_t a0)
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
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10b790;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -27544);
    local_38 = s0;
    s0 = *(uint32_t *)((char *)v0 + 0);
    local_30 = gp;
    local_4c = ra;
    local_48 = s4;
    local_44 = s3;
    local_40 = s2;
    local_3c = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_LDC_OfflineDestroyJob0x354; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    v0 = 1;

    /* fragment 4: Branch */
    s1 = a0;
    if (v1 == v0) { goto IMP_ISP_LDC_OfflineDestroyJob0x1e0; }

    /* fragment 5: Branch */
    v0 = 0;
    if (v1 == 0) { goto IMP_ISP_LDC_OfflineDestroyJob0x74; }

IMP_ISP_LDC_OfflineDestroyJob0x54:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineDestroyJob0x74:
    /* fragment 7: CallSetup */
    s2 = s0 + 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 40); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_30;
    v1 = s0 + 68;
    v0 = 0;
    a1 = 12;

IMP_ISP_LDC_OfflineDestroyJob0x94:
    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 10: Branch */
    v1 = v1 + 32;
    if (s1 == a0) { goto IMP_ISP_LDC_OfflineDestroyJob0x188; }

    /* fragment 11: Arithmetic */
    v0 = v0 + 1;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineDestroyJob0x94; }

    /* fragment 13: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    s3 = 1063;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32332;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = -4092;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineDestroyJob0x188:
    /* fragment 21: Arithmetic */
    v1 = v0 << 5;
    v1 = s0 + v1;

    /* fragment 22: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 92);
    *(uint16_t *)((char *)v1 + 64) = 0;
    v1 = a0 & 4;

    /* fragment 23: Branch */
    v0 = v0 + 2;
    if (v1 != 0) { goto IMP_ISP_LDC_OfflineDestroyJob0x338; }

IMP_ISP_LDC_OfflineDestroyJob0x1a4:
    /* fragment 24: CallSetup */
    *(uint8_t *)((char *)s0 + 4) = ((*(uint8_t *)((char *)(s0) + 4)) - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = 0;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OfflineDestroyJob0x1e0:
    /* fragment 28: CallSetup */
    s2 = s0 + 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 40); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_30;
    v1 = s0 + 592;
    v0 = 0;
    a1 = 12;

IMP_ISP_LDC_OfflineDestroyJob0x200:
    /* fragment 30: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 31: Branch */
    v1 = v1 + 4;
    if (a0 == s1) { goto IMP_ISP_LDC_OfflineDestroyJob0x2d8; }

    /* fragment 32: Arithmetic */
    v0 = v0 + 1;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != a1) { goto IMP_ISP_LDC_OfflineDestroyJob0x200; }

    /* fragment 34: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    s3 = 1038;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32332;
    s2 = s2 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 31236); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    v0 = -4092;
    goto IMP_ISP_LDC_OfflineDestroyJob0x54;

IMP_ISP_LDC_OfflineDestroyJob0x2d8:
    /* fragment 40: CallSetup */
    *(uint16_t *)((char *)(s0 + (((v0 << 4) - (v0 << 2) - v0) << 2)) + 64) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 8), 1, s1 + 16); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v1 = -1;

    /* fragment 42: Branch */
    gp = local_30;
    if (v0 == v1) { goto IMP_ISP_LDC_OfflineDestroyJob0x400; }

    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 28);
    v0 = v0 & 4;

    /* fragment 44: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29040);
    if (v0 == 0) { goto IMP_ISP_LDC_OfflineDestroyJob0x1a4; }

    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(*(uint32_t *)((char *)(s1) + 40), *(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_30;
    goto IMP_ISP_LDC_OfflineDestroyJob0x1a4;

IMP_ISP_LDC_OfflineDestroyJob0x338:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0 + (v0 << 5)) + 8)); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_30;
    goto IMP_ISP_LDC_OfflineDestroyJob0x1a4;

IMP_ISP_LDC_OfflineDestroyJob0x354:
    /* fragment 49: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1022;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32332;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    v0 = -4088;
    goto IMP_ISP_LDC_OfflineDestroyJob0x54;

IMP_ISP_LDC_OfflineDestroyJob0x400:
    /* fragment 54: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    s2 = 1044;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 + 32332;
    s1 = s1 + 31280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32044;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 31236); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    v0 = -4095;
    goto IMP_ISP_LDC_OfflineDestroyJob0x54;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
