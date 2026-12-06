
int64_t IMP_ISP_PM_GetMode(uint32_t a0, uintptr_t a1)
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
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp + 25968;
    gp = gp + t9;
    local_30 = gp;
    s0 = a0;
    s2 = a1;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)is_t32v_chip)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_PM_GetMode0x180; }

    /* fragment 2: Arithmetic */
    v0 = s0 < 4;

    /* fragment 3: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 == 0) { goto IMP_ISP_PM_GetMode0x26c; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_PM_GetMode0x110; }

IMP_ISP_PM_GetMode0x64:
    /* fragment 6: Arithmetic */
    v0 = s0 + 10;
    v0 = v0 << 2;
    v0 = s3 + v0;

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 3;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_PM_GetMode0x1bc; }

    /* fragment 9: CallSetup */
    local_38 = *(uint32_t *)((char *)(s2) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221487616 + 21554, &local_38); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_PM_GetMode0x31c; }

    /* fragment 11: StackAccess */
    v0 = local_38;
    *(uint32_t *)((char *)s2 + 0) = v0;

IMP_ISP_PM_GetMode0xb0:
    /* fragment 12: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 13: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_PM_GetMode0xec; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 15: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_PM_GetMode0xe8; }

    /* fragment 16: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 20280); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s0 = v0;

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_PM_GetMode0x14c; }

IMP_ISP_PM_GetMode0xe8:
    /* fragment 19: Arithmetic */
    s0 = 0;

IMP_ISP_PM_GetMode0xec:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = s0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_PM_GetMode0x110:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 20280, 64); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    goto IMP_ISP_PM_GetMode0x64;

IMP_ISP_PM_GetMode0x14c:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_PM_GetMode0x180:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_GET_DriverMode)(&local_40); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_PM_GetMode0x3ec; }

    /* fragment 32: StackAccess */
    v0 = local_40;

    /* fragment 33: Branch */
    v1 = 1;
    if (v0 == 0) { goto IMP_ISP_PM_GetMode0x1b0; }

    /* fragment 34: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 != v1) { goto IMP_ISP_PM_GetMode0x3d0; }

    /* fragment 35: Branch */
    *(uint32_t *)((char *)s2 + 0) = v0;
    goto IMP_ISP_PM_GetMode0xb0;

IMP_ISP_PM_GetMode0x1b0:
    /* fragment 36: MemoryAccess */
    *(uint32_t *)((char *)s2 + 0) = 0;

    /* fragment 37: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    goto IMP_ISP_PM_GetMode0xb0;

IMP_ISP_PM_GetMode0x1bc:
    /* fragment 38: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5589;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20280;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29504;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    s0 = -4087;
    goto IMP_ISP_PM_GetMode0xec;

IMP_ISP_PM_GetMode0x26c:
    /* fragment 43: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5587;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20280;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    s0 = -4084;
    goto IMP_ISP_PM_GetMode0xec;

IMP_ISP_PM_GetMode0x31c:
    /* fragment 48: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5595;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_PM_GetMode0x334:
    /* fragment 50: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4097;
    s1 = s1 - 20280;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 22200;

IMP_ISP_PM_GetMode0x3a4:
    /* fragment 53: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    s0 = -4095;
    goto IMP_ISP_PM_GetMode0xec;

IMP_ISP_PM_GetMode0x3d0:
    /* fragment 55: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 56: StackAccess */
    gp = local_30;

    /* fragment 57: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_PM_GetMode0x334;

IMP_ISP_PM_GetMode0x3ec:
    /* fragment 58: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5601;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 20280;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_30;
    local_20 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 62: Branch */
    v1 = v1 - 22280;
    goto IMP_ISP_PM_GetMode0x3a4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
