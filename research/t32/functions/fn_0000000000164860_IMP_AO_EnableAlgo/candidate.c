
int64_t IMP_AO_EnableAlgo(uint32_t a0, uint32_t a1)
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
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa5240;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_54 = ra;
    local_50 = s6;
    local_4c = s5;
    local_48 = s4;
    local_44 = s3;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_AO_EnableAlgo0xa70; }

    /* fragment 3: Branch */
    s3 = a1;
    if (a1 > 0) { goto IMP_AO_EnableAlgo0xacc; }

    /* fragment 4: Arithmetic */
    s4 = a0 << 4;
    s0 = a0 << 6;

    /* fragment 5: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = s0 - s4;
    s1 = v0 << 3;
    v0 = v0 + s1;
    s2 = s2 + 22712;
    s1 = s2 + v0;
    v1 = *(uint32_t *)((char *)s1 + 20);
    v0 = 16;

    /* fragment 6: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    if (v1 != v0) { goto IMP_AO_EnableAlgo0x7d8; }

    /* fragment 7: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 11780, (*(uint32_t *)((char *)(gp) + -32696)) + 6496, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x768; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6248); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x2bc; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2673;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12168;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;

IMP_AO_EnableAlgo0x118:
    /* fragment 14: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s6 + 12192, (*(uint32_t *)((char *)(gp) + -32696)) + 7060, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_28;

    /* fragment 16: Branch */
    s5 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x704; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6248); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0x4d0; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s6 + 12192, (*(uint32_t *)((char *)(gp) + -32696)) + 7128, s5 + 23144); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x9e4; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)(s5 + 23144); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    a0 = s0 - s4;
    a1 = s3 << 7;
    v1 = s3 << 9;
    s3 = a0 << 3;
    v1 = v1 - a1;
    s3 = a0 + s3;
    s3 = v1 + s3;
    s3 = s2 + s3;
    gp = local_28;
    *(uint32_t *)((char *)s3 + 280) = v0;

IMP_AO_EnableAlgo0x1b8:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_EnableHpf)(s2 + ((s0 - s4) + ((s0 - s4) << 3) + 16)); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0x7a0; }

IMP_AO_EnableAlgo0x1dc:
    /* fragment 25: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 12340, (*(uint32_t *)((char *)(gp) + -32696)) + 6180, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_28;

    /* fragment 27: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x840; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6248); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    s1 = v0;

    /* fragment 30: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0x448; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 12340, (*(uint32_t *)((char *)(gp) + -32696)) + 6256, s3 + 23144); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x8a4; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6332); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    gp = local_28;

    /* fragment 35: Branch */
    a1 = 0;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0x534; }

IMP_AO_EnableAlgo0x26c:
    /* fragment 36: CallSetup */
    s0 = s0 - s4;

IMP_AO_EnableAlgo0x270:
    /* fragment 37: CallSetup */
    s0 = s0 + (s0 << 3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_EnableNs)(s2 + (s0 + 16)); /* jalr target resolved by relocation */

    /* fragment 38: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0x67c; }

IMP_AO_EnableAlgo0x290:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableAlgo0x294:
    /* fragment 40: Arithmetic */
    v0 = s1;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableAlgo0x2bc:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 11780, (*(uint32_t *)((char *)(gp) + -32696)) + 6564, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x60c; }

    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6652); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x5fc; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6668); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x66c; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6688); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_EnableAlgo0xafc; }

    /* fragment 50: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -31048);
    v1 = 3;
    *(uint32_t *)((char *)v0 + 0) = v1;

IMP_AO_EnableAlgo0x340:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 11780, (*(uint32_t *)((char *)(gp) + -32696)) + 6808, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x978; }

    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)((*(uint32_t *)((char *)(gp) + -32636)) + 23144); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    local_30 = v0;

IMP_AO_EnableAlgo0x37c:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read_profile)(*(uint32_t *)((char *)(gp) + -27528), s5 + 11780, (*(uint32_t *)((char *)(gp) + -32696)) + 6908, s1 + 23144); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_AO_EnableAlgo0x90c; }

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)((*(uint32_t *)((char *)(gp) + -32636)) + 23144); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_28;
    local_34 = v0;

IMP_AO_EnableAlgo0x3b8:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_AO_EnableAgc)(s2 + ((s0 - s4) + ((s0 - s4) << 3) + 16), local_30, local_34); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x118; }

    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 7008;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2668;

IMP_AO_EnableAlgo0x418:
    /* fragment 63: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_28;
    goto IMP_AO_EnableAlgo0x118;

IMP_AO_EnableAlgo0x448:
    /* fragment 65: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2716;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12536;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 68: Arithmetic */
    v0 = s1;

    /* fragment 69: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableAlgo0x4d0:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2690;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12316;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 72: Branch */
    gp = local_28;
    goto IMP_AO_EnableAlgo0x1dc;

IMP_AO_EnableAlgo0x534:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6340); /* jalr target resolved by relocation */

    /* fragment 74: StackAccess */
    gp = local_28;

    /* fragment 75: Branch */
    a1 = 1;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x26c; }

    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6352); /* jalr target resolved by relocation */

    /* fragment 77: StackAccess */
    gp = local_28;

    /* fragment 78: Branch */
    a1 = 2;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x26c; }

    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3 + 23144, (*(uint32_t *)((char *)(gp) + -32696)) + 6360); /* jalr target resolved by relocation */

    /* fragment 80: StackAccess */
    gp = local_28;

    /* fragment 81: Branch */
    a1 = 3;
    if (v0 == 0) { goto IMP_AO_EnableAlgo0x26c; }

    /* fragment 82: CallSetup */
    s0 = s0 - s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2708;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12460;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 84: StackAccess */
    gp = local_28;

    /* fragment 85: Branch */
    a1 = 2;
    goto IMP_AO_EnableAlgo0x270;

IMP_AO_EnableAlgo0x5fc:
    /* fragment 86: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31048);
    v1 = 1;

    /* fragment 87: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_AO_EnableAlgo0x340;

IMP_AO_EnableAlgo0x60c:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 11836;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2642;

IMP_AO_EnableAlgo0x640:
    /* fragment 90: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 91: StackAccess */
    gp = local_28;

IMP_AO_EnableAlgo0x66c:
    /* fragment 92: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -31048);
    v1 = 2;

    /* fragment 93: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_AO_EnableAlgo0x340;

IMP_AO_EnableAlgo0x67c:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2713;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 6448;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 96: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 97: Arithmetic */
    v0 = s1;

    /* fragment 98: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_EnableAlgo0x704:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 12200;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 2677;

IMP_AO_EnableAlgo0x738:
    /* fragment 101: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 102: Branch */
    gp = local_28;
    goto IMP_AO_EnableAlgo0x1dc;

IMP_AO_EnableAlgo0x768:
    /* fragment 103: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 11788;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 105: Branch */
    v1 = 2639;
    goto IMP_AO_EnableAlgo0x418;

IMP_AO_EnableAlgo0x7a0:
    /* fragment 106: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 107: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 7208;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 108: Branch */
    v1 = 2687;
    goto IMP_AO_EnableAlgo0x738;

IMP_AO_EnableAlgo0x7d8:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)s1 + 20);
    a2 = 2;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12580;
    local_20 = v1;
    local_18 = v1;
    v1 = 2633;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 1556;
    v1 = v1 + 9632;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 + 9608;
    a1 = v0;

    /* fragment 111: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 112: Branch */
    s1 = -1;
    goto IMP_AO_EnableAlgo0x290;

IMP_AO_EnableAlgo0x840:
    /* fragment 113: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 114: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2694;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12348;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 115: Branch */
    goto IMP_AO_EnableAlgo0x294;

IMP_AO_EnableAlgo0x8a4:
    /* fragment 116: CallSetup */
    s0 = s0 - s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 117: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2697;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12396;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 118: StackAccess */
    gp = local_28;

    /* fragment 119: Branch */
    a1 = 2;
    goto IMP_AO_EnableAlgo0x270;

IMP_AO_EnableAlgo0x90c:
    /* fragment 120: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 121: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2661;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12092;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 122: Arithmetic */
    v0 = 1;

    /* fragment 123: StackAccess */
    gp = local_28;

    /* fragment 124: Branch */
    local_34 = v0;
    goto IMP_AO_EnableAlgo0x3b8;

IMP_AO_EnableAlgo0x978:
    /* fragment 125: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 126: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2655;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12016;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 127: Arithmetic */
    v0 = 3;

    /* fragment 128: StackAccess */
    gp = local_28;

    /* fragment 129: Branch */
    local_30 = v0;
    goto IMP_AO_EnableAlgo0x37c;

IMP_AO_EnableAlgo0x9e4:
    /* fragment 130: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 131: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12580;
    local_14 = 2680;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 12248;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 132: Arithmetic */
    v1 = s0 - s4;
    a0 = s3 << 7;
    v0 = v1 << 3;
    s3 = s3 << 9;
    v0 = v1 + v0;
    s3 = s3 - a0;
    v0 = s3 + v0;
    v0 = s2 + v0;
    v1 = 400;

    /* fragment 133: StackAccess */
    gp = local_28;

    /* fragment 134: Branch */
    *(uint32_t *)((char *)v0 + 280) = v1;
    goto IMP_AO_EnableAlgo0x1b8;

IMP_AO_EnableAlgo0xa70:
    /* fragment 135: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 136: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12580;
    local_18 = v1;
    v1 = 2622;

IMP_AO_EnableAlgo0xa9c:
    /* fragment 137: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 138: Branch */
    s1 = -1;
    goto IMP_AO_EnableAlgo0x290;

IMP_AO_EnableAlgo0xacc:
    /* fragment 139: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 140: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12580;
    local_18 = v1;

    /* fragment 141: Branch */
    v1 = 2627;
    goto IMP_AO_EnableAlgo0xa9c;

IMP_AO_EnableAlgo0xafc:
    /* fragment 142: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 143: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 12580;
    a0 = a0 + 11912;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 144: Branch */
    v1 = 2651;
    goto IMP_AO_EnableAlgo0x640;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
