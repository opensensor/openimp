
int32_t IMP_ISP_GPIOSwitchConfig(uint32_t a0, uintptr_t a1)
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
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd745c;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v0 = a0 < 4;
    local_30 = gp;
    local_4c = s1;
    local_5c = ra;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    local_48 = s0;

    /* fragment 2: Branch */
    s1 = *(uint32_t *)((char *)(v1) + 21204);
    if (v0 == 0) { goto IMP_ISP_GPIOSwitchConfig0x21c; }

    /* fragment 3: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    s0 = a0;
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 4: Branch */
    s3 = a1;
    if (v0 != 0) { goto IMP_ISP_GPIOSwitchConfig0xf8; }

IMP_ISP_GPIOSwitchConfig0x50:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 40);
    v0 = v0 < 3;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_GPIOSwitchConfig0x16c; }

    /* fragment 7: CallSetup */
    local_3c = *(uint32_t *)((char *)(s3) + 0);
    local_40 = *(uint32_t *)((char *)(s3) + 4);
    local_44 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21707, &local_38); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s0 = v0;

    /* fragment 9: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GPIOSwitchConfig0x2cc; }

    /* fragment 10: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 11: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_GPIOSwitchConfig0xd4; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 13: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_GPIOSwitchConfig0xd0; }

    /* fragment 14: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 20904); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s0 = v0;

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GPIOSwitchConfig0x138; }

IMP_ISP_GPIOSwitchConfig0xd0:
    /* fragment 17: Arithmetic */
    s0 = 0;

IMP_ISP_GPIOSwitchConfig0xd4:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GPIOSwitchConfig0xf8:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 20904, 64); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    goto IMP_ISP_GPIOSwitchConfig0x50;

IMP_ISP_GPIOSwitchConfig0x138:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = s0;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GPIOSwitchConfig0x16c:
    /* fragment 28: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6118;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20904;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29504;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    s0 = -4087;
    goto IMP_ISP_GPIOSwitchConfig0xd4;

IMP_ISP_GPIOSwitchConfig0x21c:
    /* fragment 33: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6115;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20904;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    s0 = -4084;
    goto IMP_ISP_GPIOSwitchConfig0xd4;

IMP_ISP_GPIOSwitchConfig0x2cc:
    /* fragment 38: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 6126;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 20904;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 23284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    s0 = -4095;
    goto IMP_ISP_GPIOSwitchConfig0xd4;

    return (int32_t)v0;
}
