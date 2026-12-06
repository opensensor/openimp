
int32_t IMP_Encoder_MultiProcessInit(void)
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
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11bb54;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    v0 = *(uint32_t *)((char *)v0 + 20764);
    local_3c = ra;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28500);
    if (v0 != 0) { goto IMP_Encoder_MultiProcessInit0x130; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -30220), 0, *(uint32_t *)((char *)(gp) + -31896), 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_MultiProcessInit0x1ac; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -28424), 0, *(uint32_t *)((char *)(gp) + -27400), 0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_MultiProcessInit0x214; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -29680), 0, *(uint32_t *)((char *)(gp) + -29108), 0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_MultiProcessInit0x2a8; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(*(uint32_t *)((char *)(gp) + -32172), 0, *(uint32_t *)((char *)(gp) + -28360), 0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;
    s0 = v0;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_Encoder_MultiProcessInit0x338; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_24 = 9553;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 22840;
    local_14 = 9553;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MultiProcessInit0x118:
    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MultiProcessInit0x130:
    /* fragment 17: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 128;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_14 = 9520;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 23264;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = s0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_MultiProcessInit0x1ac:
    /* fragment 22: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 8192;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_14 = 9525;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 828;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    goto IMP_Encoder_MultiProcessInit0x118;

IMP_Encoder_MultiProcessInit0x214:
    /* fragment 25: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -30220);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_14 = 9529;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 828;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;

IMP_Encoder_MultiProcessInit0x278:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    s0 = 2147745792;
    s0 = s0 + 8192;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    goto IMP_Encoder_MultiProcessInit0x118;

IMP_Encoder_MultiProcessInit0x2a8:
    /* fragment 31: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -28424);
    s0 = *(uint32_t *)((char *)(gp) + -30220);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_14 = 9535;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 828;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;

IMP_Encoder_MultiProcessInit0x310:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s1) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_28;
    goto IMP_Encoder_MultiProcessInit0x278;

IMP_Encoder_MultiProcessInit0x338:
    /* fragment 37: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -29680);
    s1 = *(uint32_t *)((char *)(gp) + -28424);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 27692;
    local_14 = 9544;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 828;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -30220);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(s2) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_28;
    goto IMP_Encoder_MultiProcessInit0x310;

    return (int32_t)v0;
}
