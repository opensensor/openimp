
int64_t Init(uint32_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 524288;
    gp = gp + 14764;
    gp = gp + t9;
    local_28 = gp;
    local_50 = a0;
    local_54 = a1;
    s0 = a2;
    s2 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)malloc)(148, a1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto Init0x338; }

    /* fragment 2: Arithmetic */
    s1 = v0;
    v0 = 1;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)s1 + 48) = v0;
    *(uint32_t *)((char *)s1 + 52) = v0;
    v0 = *(uint32_t *)((char *)gp + -27808);
    a0 = 20;
    v1 = 3;
    *(uint32_t *)((char *)s1 + 140) = v0;
    v0 = *(uint32_t *)((char *)gp + -27236);
    *(uint8_t *)((char *)s1 + 92) = a0;
    a1 = s0 < 2;
    a0 = 1;
    *(uint8_t *)((char *)s1 + 93) = a0;
    *(uint32_t *)((char *)s1 + 40) = v1;
    *(uint32_t *)((char *)s1 + 44) = v1;
    *(uint32_t *)((char *)s1 + 56) = 0;
    *(uint32_t *)((char *)s1 + 96) = 0;
    *(uint32_t *)((char *)s1 + 128) = 0;
    *(uint32_t *)((char *)s1 + 132) = 0;
    *(uint32_t *)((char *)s1 + 136) = 0;
    *(uint32_t *)((char *)s1 + 36) = 0;
    *(uint32_t *)((char *)s1 + 32) = 0;
    *(uint32_t *)((char *)s1 + 0) = 0;
    *(uint32_t *)((char *)s1 + 144) = v0;
    a2 = *(uint32_t *)((char *)s2 + 0);
    a3 = *(uint32_t *)((char *)s2 + 4);
    a0 = *(uint32_t *)((char *)s2 + 8);

    /* fragment 4: Branch */
    v1 = *(uint32_t *)((char *)(s2) + 12);
    if (a1 != 0) { goto Init0x100; }

    /* fragment 5: Arithmetic */
    t7 = s0 << 4;
    v0 = s2 + 16;
    t7 = s2 + t7;

Init0xc8:
    /* fragment 6: MemoryAccess */
    t2 = *(uint32_t *)((char *)v0 + 0);
    t1 = *(uint32_t *)((char *)v0 + 4);
    t0 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    t6 = t2 < a2;
    t5 = t1 < a3;
    t4 = a0 < t0;
    t3 = v1 < a1;
    v0 = v0 + 16;

    /* fragment 7: Branch */
    if (t7 != v0) { goto Init0xc8; }

Init0x100:
    /* fragment 8: CallSetup */
    t0 = -1;
    *(uint32_t *)((char *)s1 + 68) = a2;
    *(uint32_t *)((char *)s1 + 72) = a3;
    *(uint32_t *)((char *)s1 + 76) = ((a0 - a2) + 1);
    *(uint32_t *)((char *)s1 + 80) = ((v1 - a3) + 1);
    local_30 = a2;
    local_34 = a3;
    local_38 = (a0 - a2) + 1;
    local_3c = (v1 - a3) + 1;
    local_18 = t0;
    local_10 = (a0 - a2) + 1;
    local_14 = (v1 - a3) + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Start)(local_50, local_54, a2, a3); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_28;
    if (v0 < 0) { goto Init0x1c4; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(s0 << 2); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_28;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s1 + 0) = v0;
    if (_bc_v0_12) { goto Init0x238; }

    /* fragment 13: CallSetup */
    *(uint32_t *)((char *)s1 + 24) = s0;
    local_10 = local_3c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)updateRoiMask)(s1, local_30, local_34, local_38); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;

    /* fragment 15: Branch */
    v1 = s1;
    if (v0 < 0) { goto Init0x2c8; }

Init0x1a8:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Arithmetic */
    v0 = v1;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

Init0x1c4:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32724)) - 31008;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31008;
    local_14 = 113;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31164;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;

Init0x224:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    v1 = 0;
    goto Init0x1a8;

Init0x238:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31144;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31008;
    local_14 = 119;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;

Init0x294:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 128)); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 132)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 136)); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_28;
    goto Init0x224;

Init0x2c8:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31116;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31008;
    local_14 = 124;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_28;
    goto Init0x294;

Init0x338:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31180;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31008;
    local_14 = 75;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v1 = 0;
    goto Init0x1a8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
