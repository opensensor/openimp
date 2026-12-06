
int64_t IMP_ISP_Tuning_GetSaturation(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xfb6a4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21204);
    local_54 = ra;
    local_50 = s5;
    local_4c = s4;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x15c; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)v0 + 668);

    /* fragment 4: Branch */
    if (s0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x15c; }

    /* fragment 5: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_GetSaturation0x330; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s2 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x284; }

    /* fragment 8: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 9: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 != 0) { goto IMP_ISP_Tuning_GetSaturation0xa8; }

IMP_ISP_Tuning_GetSaturation0x70:
    /* fragment 10: Arithmetic */
    s0 = s0 + s2;

    /* fragment 11: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 16);
    s0 = 0;
    *(uint8_t *)((char *)s1 + 0) = v0;

IMP_ISP_Tuning_GetSaturation0x80:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = s0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSaturation0xa8:
    /* fragment 15: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 16: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 17848, 64); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 18: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x70; }

    /* fragment 19: CallSetup */
    s3 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 - 68, s5 - 17848); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x264; }

IMP_ISP_Tuning_GetSaturation0x104:
    /* fragment 21: CallSetup */
    s0 = s0 + s2;
    *(uint8_t *)((char *)s1 + 0) = (*(uint8_t *)((char *)(s0) + 16));
    s1 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, s5 - 17848); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s0 = v0;

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_GetSaturation0x22c; }

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    s0 = 0;
    v0 = s0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSaturation0x15c:
    /* fragment 27: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3022;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17848;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSaturation0x22c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: Arithmetic */
    v0 = s0;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_GetSaturation0x264:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(1); /* jalr target resolved by relocation */

    /* fragment 39: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s3 + -4) = v0;
    v1 = *(uint8_t *)((char *)s1 + 0);

    /* fragment 40: Branch */
    *(uint8_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_Tuning_GetSaturation0x104;

IMP_ISP_Tuning_GetSaturation0x284:
    /* fragment 41: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3022;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17848;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_GetSaturation0x80;

IMP_ISP_Tuning_GetSaturation0x330:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3022;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17848;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_GetSaturation0x80;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
