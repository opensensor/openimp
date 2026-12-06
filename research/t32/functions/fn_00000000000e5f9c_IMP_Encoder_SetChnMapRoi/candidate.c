
int32_t IMP_Encoder_SetChnMapRoi(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_64 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x123b04;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 0);
    local_28 = gp;
    local_5c = ra;
    local_58 = s5;
    local_54 = s4;
    local_50 = s3;
    local_4c = s2;
    local_48 = s1;
    local_44 = s0;

    /* fragment 2: Branch */
    local_64 = a1;
    if (v1 == 0) { goto IMP_Encoder_SetChnMapRoi0x504; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 8);

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == 0) { goto IMP_Encoder_SetChnMapRoi0x200; }

    /* fragment 5: Arithmetic */
    v1 = 1;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != v1) { goto IMP_Encoder_SetChnMapRoi0x388; }

    /* fragment 7: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19660;
    s1 = s1 + 28864;
    s2 = s2 - 284;
    local_20 = *(uint32_t *)((char *)(local_64) + 8);
    local_14 = 7029;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_MappingTransform)(&local_64, s4); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_SetChnMapRoi0x4c8; }

IMP_Encoder_SetChnMapRoi0xd0:
    /* fragment 11: Arithmetic */
    v0 = s0 < 16;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_12) { goto IMP_Encoder_SetChnMapRoi0x424; }

    /* fragment 13: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 20764);

    /* fragment 14: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32636);
    if (a2 == 0) { goto IMP_Encoder_SetChnMapRoi0x478; }

    /* fragment 15: CallSetup */
    s4 = *(uint32_t *)((char *)(a3) + 20768);
    s5 = (a2 + (s0 << 5) - (s0 << 3)) + 332;
    s4 = s4 + ((((s0 << 8) - (s0 << 4) + s0) << 2) - ((s0 << 8) - (s0 << 4) + s0) << 3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)((a2 + (s0 << 5) - (s0 << 3)) + 332, s0 << 5); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 0);

    /* fragment 17: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_SetChnMapRoi0x26c; }

    /* fragment 18: StackAccess */
    v0 = local_64;
    v1 = 1;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    local_30 = v1;
    a1 = *(uint32_t *)((char *)v0 + 0);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v0 = *(uint32_t *)((char *)s4 + 8);
    v1 = 1;
    local_34 = a1;

    /* fragment 19: Branch */
    local_38 = a0;
    if (v0 == v1) { goto IMP_Encoder_SetChnMapRoi0x33c; }

    /* fragment 20: Arithmetic */
    v1 = 2;

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == v1) { goto IMP_Encoder_SetChnMapRoi0x2c8; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    v1 = *(uint32_t *)((char *)s4 + 8);
    gp = local_28;
    local_18 = s1;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19384;
    local_1c = v1;
    v1 = 7084;

IMP_Encoder_SetChnMapRoi0x1a4:
    /* fragment 24: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    s0 = 2147745792;
    s0 = s0 + 2;

IMP_Encoder_SetChnMapRoi0x1cc:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s5); /* jalr target resolved by relocation */

IMP_Encoder_SetChnMapRoi0x1d8:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_SetChnMapRoi0x1dc:
    /* fragment 28: Arithmetic */
    v0 = s0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_SetChnMapRoi0x200:
    /* fragment 30: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    local_20 = *(uint32_t *)((char *)(local_64) + 8);
    s1 = s1 + 28864;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19660;
    s2 = s2 - 284;
    local_18 = s1;
    local_14 = 7027;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_28;
    goto IMP_Encoder_SetChnMapRoi0xd0;

IMP_Encoder_SetChnMapRoi0x26c:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19756;
    local_14 = 7058;
    s0 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    s0 = s0 + 8;

    /* fragment 36: Branch */
    gp = local_28;
    goto IMP_Encoder_SetChnMapRoi0x1cc;

IMP_Encoder_SetChnMapRoi0x2c8:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_set_param)(*(uint32_t *)((char *)(s4) + 1504), 2, &local_30); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_SetChnMapRoi0x3f4; }

IMP_Encoder_SetChnMapRoi0x2e4:
    /* fragment 39: CallSetup */
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s4) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 16652;
    local_14 = 7088;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_28;
    goto IMP_Encoder_SetChnMapRoi0x1cc;

IMP_Encoder_SetChnMapRoi0x33c:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_set_param)(*(uint32_t *)((char *)(s4) + 3528), 2, &local_30); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Encoder_SetChnMapRoi0x2e4; }

    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: StackAccess */
    gp = local_28;
    local_20 = s0;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19800;
    local_1c = v1;

    /* fragment 46: Branch */
    v1 = 7072;
    goto IMP_Encoder_SetChnMapRoi0x1a4;

IMP_Encoder_SetChnMapRoi0x388:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: StackAccess */
    v1 = local_64;
    gp = local_28;
    v1 = *(uint32_t *)((char *)v1 + 8);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    v1 = v1 + 19728;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 28864;
    local_18 = v1;
    v1 = 7037;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 284;
    local_10 = v1;

IMP_Encoder_SetChnMapRoi0x3d8:
    /* fragment 49: CallSetup */
    s0 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    s0 = s0 + 2;
    goto IMP_Encoder_SetChnMapRoi0x1d8;

IMP_Encoder_SetChnMapRoi0x3f4:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: StackAccess */
    gp = local_28;
    local_20 = s0;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19844;
    local_1c = v1;

    /* fragment 53: Branch */
    v1 = 7079;
    goto IMP_Encoder_SetChnMapRoi0x1a4;

IMP_Encoder_SetChnMapRoi0x424:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15764;
    local_14 = 7043;
    s0 = 2147745792;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    s0 = s0 + 1;
    goto IMP_Encoder_SetChnMapRoi0x1d8;

IMP_Encoder_SetChnMapRoi0x478:
    /* fragment 57: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15132;
    local_14 = 7050;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 - 368); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    goto IMP_Encoder_SetChnMapRoi0x1dc;

IMP_Encoder_SetChnMapRoi0x4c8:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_28;
    local_20 = s1;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_10 = s2;
    v1 = v1 + 19684;
    local_1c = v1;
    v1 = 7032;
    local_14 = v1;

    /* fragment 62: Branch */
    a3 = s3 - 368;
    goto IMP_Encoder_SetChnMapRoi0x3d8;

IMP_Encoder_SetChnMapRoi0x504:
    /* fragment 63: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19632;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 28864;
    local_14 = 7021;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    goto IMP_Encoder_SetChnMapRoi0x1dc;

    return (int32_t)v0;
}
