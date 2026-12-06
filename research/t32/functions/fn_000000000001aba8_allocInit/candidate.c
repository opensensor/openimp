
int64_t allocInit(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1eeef8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    s0 = a0;
    if (a0 == 0) { goto allocInit0x340; }

    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 56);
    v1 = 1;

    /* fragment 4: Branch */
    v0 = 0;
    if (a0 == v1) { goto allocInit0x1e4; }

    /* fragment 5: CallSetup */
    s3 = s0 + 60;
    *(uint32_t *)((char *)s0 + 172) = (*(uint32_t *)((char *)(gp) + -28680));
    *(uint32_t *)((char *)s0 + 176) = (*(uint32_t *)((char *)(gp) + -26852));
    *(uint32_t *)((char *)s0 + 180) = (*(uint32_t *)((char *)(gp) + -27556));
    *(uint32_t *)((char *)s0 + 184) = ((*(uint32_t *)((char *)(gp) + -32708)) - 25200);
    *(uint32_t *)((char *)s0 + 188) = (*(uint32_t *)((char *)(gp) + -29176));
    *(uint32_t *)((char *)s0 + 192) = (*(uint32_t *)((char *)(gp) + -31140));
    *(uint32_t *)((char *)s0 + 196) = (*(uint32_t *)((char *)(gp) + -32012));
    *(uint32_t *)((char *)s0 + 200) = (*(uint32_t *)((char *)(gp) + -29076));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    s4 = *(uint32_t *)((char *)(gp) + -32720);
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18032;
    s1 = s1 + 18396;
    s2 = s2 + 17532;
    local_14 = 154;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 17488); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3, (*(uint32_t *)((char *)(gp) + -32720)) + 18056); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 != 0) { goto allocInit0x204; }

    /* fragment 9: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -31304);
    t9 = *(uint32_t *)((char *)gp + -29824);
    *(uint32_t *)((char *)s0 + 108) = v0;
    v0 = *(uint32_t *)((char *)gp + -28116);
    *(uint32_t *)((char *)s0 + 104) = t9;
    *(uint32_t *)((char *)s0 + 112) = v0;
    v0 = *(uint32_t *)((char *)gp + -29924);
    *(uint32_t *)((char *)s0 + 116) = v0;

allocInit0x124:
    /* fragment 10: CallSetup */
    /* unmatched fragment 10 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1accc:	0320f809 	jalr	t9 */
    /* asm: 1acd0:	02002025 	move	a0,s0 */

    /* fragment 11: Branch */
    gp = local_28;
    if (v0 != 0) { goto allocInit0x2c0; }

allocInit0x134:
    /* fragment 12: CallSetup */
    s3 = s0 + 120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18140;
    local_14 = 172;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4 + 17488); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s3, (*(uint32_t *)((char *)(gp) + -32720)) + 18168); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    if (v0 != 0) { goto allocInit0x260; }

    /* fragment 16: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -27988);
    t9 = *(uint32_t *)((char *)gp + -32444);
    *(uint32_t *)((char *)s0 + 156) = v0;
    v0 = *(uint32_t *)((char *)gp + -27276);
    *(uint32_t *)((char *)s0 + 152) = t9;
    *(uint32_t *)((char *)s0 + 160) = v0;
    v0 = *(uint32_t *)((char *)gp + -31060);
    *(uint32_t *)((char *)s0 + 164) = v0;
    v0 = *(uint32_t *)((char *)gp + -29836);
    *(uint32_t *)((char *)s0 + 168) = v0;
    a1 = *(uint32_t *)((char *)s0 + 100);

allocInit0x1c8:
    /* fragment 17: CallSetup */
    /* unmatched fragment 17 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1ad70:	0320f809 	jalr	t9 */
    /* asm: 1ad74:	8e04005c 	lw	a0,92(s0) */

    /* fragment 18: Branch */
    gp = local_28;
    if (v0 != 0) { goto allocInit0x310; }

    /* fragment 19: Arithmetic */
    v0 = 1;

allocInit0x1dc:
    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)s0 + 56) = v0;
    v0 = 0;

allocInit0x1e4:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

allocInit0x204:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18064;
    local_14 = 161;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 17488); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 104);

    /* fragment 25: Branch */
    gp = local_28;
    if (t9 == 0) { goto allocInit0x134; }

    /* fragment 26: Branch */
    goto allocInit0x124;

allocInit0x260:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 18180;
    local_14 = 180;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 152);

    /* fragment 30: Branch */
    v0 = 1;
    if (t9 == 0) { goto allocInit0x1dc; }

    /* fragment 31: Branch */
    a1 = *(uint32_t *)((char *)(s0) + 100);
    goto allocInit0x1c8;

allocInit0x2c0:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_20 = s1;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18104;
    local_1c = v1;
    v1 = 166;

allocInit0x2ec:
    /* fragment 34: CallSetup */
    local_14 = v1;
    local_10 = s2;
    a3 = s4 + 17488;

allocInit0x2f8:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    v0 = -1;
    goto allocInit0x1e4;

allocInit0x310:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: StackAccess */
    gp = local_28;
    local_20 = s1;
    local_18 = s1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18228;
    local_1c = v1;

    /* fragment 39: Branch */
    v1 = 187;
    goto allocInit0x2ec;

allocInit0x340:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 18396;
    local_20 = v1;
    local_18 = v1;
    v1 = 136;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = a0 + 17504;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 17532;
    local_1c = a0;
    local_10 = v1;

    /* fragment 42: Branch */
    a3 = a3 + 17488;
    goto allocInit0x2f8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
