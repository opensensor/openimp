
int64_t Start(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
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
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x84b1c;

    /* fragment 1: StackAccess */
    local_34 = s0;
    s0 = local_6c;
    local_28 = gp;
    local_38 = s1;
    local_4c = ra;
    local_48 = s5;
    local_44 = s4;
    local_40 = s3;
    local_3c = s2;
    local_50 = a0;
    local_54 = a1;
    local_58 = a2;
    local_5c = a3;

    /* fragment 2: Branch */
    s1 = local_68;
    if (s0 == 0) { goto Start0x500; }

    /* fragment 3: StackAccess */
    t0 = local_60;
    v0 = local_64;
    *(uint32_t *)((char *)s0 + 60) = a0;
    *(uint32_t *)((char *)s0 + 64) = a1;
    *(uint32_t *)((char *)s0 + 68) = a2;
    *(uint32_t *)((char *)s0 + 72) = a3;
    *(uint32_t *)((char *)s0 + 76) = t0;
    *(uint32_t *)((char *)s0 + 80) = v0;

    /* fragment 4: Branch */
    t1 = a2;
    if (a2 < 0) { goto Start0x98; }

    /* fragment 5: Branch */
    t2 = a3;
    if (a3 < 0) { goto Start0x98; }

    /* fragment 6: Branch */
    if (t0 < 0) { goto Start0x98; }

    /* fragment 7: Branch */
    v1 = a2 + t0;
    if (v0 < 0) { goto Start0x98; }

    /* fragment 8: Arithmetic */
    v1 = a0 < v1;

    /* fragment 9: Branch */
    int _bc_v1_9 = v1 == 0;
    v1 = a3 + v0;
    if (_bc_v1_9) { goto Start0x2dc; }

Start0x98:
    /* fragment 10: CallSetup */
    local_20 = a1;

Start0x9c:
    /* fragment 11: CallSetup */
    local_1c = a0;
    local_10 = a3;
    local_18 = v0;
    local_14 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 31860, (*(uint32_t *)((char *)(gp) + -32724)) - 31016, 155, a2); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    t1 = *(uint32_t *)((char *)s0 + 68);

    /* fragment 13: Branch */
    gp = local_28;
    if (t1 < 0) { goto Start0x560; }

    /* fragment 14: MemoryAccess */
    t2 = *(uint32_t *)((char *)s0 + 72);

    /* fragment 15: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32724);
    if (t2 < 0) { goto Start0x564; }

Start0xe4:
    /* fragment 16: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 76);

    /* fragment 17: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32724);
    if (v1 < 0) { goto Start0x564; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 80);

    /* fragment 19: Branch */
    v1 = v1 + t1;
    if (v0 < 0) { goto Start0x564; }

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 60);
    v1 = a0 < v1;

    /* fragment 21: Branch */
    v0 = v0 + t2;
    if (v1 != 0) { goto Start0x564; }

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 64);
    v0 = v1 < v0;

    /* fragment 23: Branch */
    if (v0 != 0) { goto Start0x564; }

    /* fragment 24: Branch */
    a1 = *(uint32_t *)((char *)(s0) + 44);
    if (s1 < 0) { goto Start0x2d4; }

Start0x124:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MaxsOp)(*(uint32_t *)((char *)(s0) + 52), (a1 - (*(uint32_t *)((char *)(s0) + 52))) - 1); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MaxsOp)(s1, (v0 << 1) + 1); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v0 << 2); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_28;

    /* fragment 29: Branch */
    int _bc_v0_29 = v0 == 0;
    *(uint32_t *)((char *)s0 + 136) = v0;
    if (_bc_v0_29) { goto Start0x498; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MaxsOp)(*(uint32_t *)((char *)(s0) + 56), *(uint32_t *)((char *)(s0) + 76)); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 56) = v0;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((v0 + (*(uint32_t *)((char *)(s0) + 40))) - 1); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_28;

    /* fragment 33: Branch */
    int _bc_v0_33 = v0 == 0;
    *(uint32_t *)((char *)s0 + 132) = v0;
    if (_bc_v0_33) { goto Start0x430; }

    /* fragment 34: CallSetup */
    s3 = -16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(((s1 + 15) & (-16) * s2) + 16); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_28;

    /* fragment 36: Branch */
    int _bc_v0_36 = v0 == 0;
    *(uint32_t *)((char *)s0 + 128) = v0;
    if (_bc_v0_36) { goto Start0x3a8; }

    /* fragment 37: CallSetup */
    *(uint32_t *)((char *)s0 + 96) = (((*(uint32_t *)((char *)(s0) + 76)) + 15) & s3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MaxsOp)((*(uint32_t *)((char *)(s0) + 48)) - (*(uint32_t *)((char *)(s0) + 68)), 0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 84) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)MaxsOp)(((*(uint32_t *)((char *)(s0) + 40)) - (*(uint32_t *)((char *)(s0) + 48)) - 1) + (*(uint32_t *)((char *)(s0) + 68)) + (*(uint32_t *)((char *)(s0) + 76)) - (*(uint32_t *)((char *)(s0) + 60)), 0, *(uint32_t *)((char *)(s0) + 76)); /* jalr target resolved by relocation */

    /* fragment 39: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 84);
    gp = local_28;

    /* fragment 40: Branch */
    *(uint32_t *)((char *)s0 + 88) = v0;
    if (v1 > 0) { goto Start0x2f0; }

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28532);
    if (v0 > 0) { goto Start0x2f4; }

Start0x250:
    /* fragment 42: CallSetup */
    a0 = *(uint32_t *)((char *)s0 + 72);

Start0x254:
    /* fragment 43: CallSetup */
    *(uint32_t *)((char *)s0 + 116) = 0;
    *(uint32_t *)((char *)s0 + 112) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MaxsOp)(a0 - (*(uint32_t *)((char *)(s0) + 52)), 0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 104) = v0;
    *(uint32_t *)((char *)s0 + 100) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)MinsOp)((*(uint32_t *)((char *)(s0) + 72)) + (*(uint32_t *)((char *)(s0) + 80)) + (*(uint32_t *)((char *)(s0) + 44)) - (*(uint32_t *)((char *)(s0) + 52)) - 1, *(uint32_t *)((char *)(s0) + 64), *(uint32_t *)((char *)(s0) + 44)); /* jalr target resolved by relocation */

    /* fragment 45: MemoryAccess */
    *(uint32_t *)((char *)s0 + 108) = v0;
    v0 = *(uint32_t *)((char *)s0 + 100);

Start0x2b0:
    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

Start0x2d4:
    /* fragment 47: Branch */
    s1 = a1 + 3;
    goto Start0x124;

Start0x2dc:
    /* fragment 48: Arithmetic */
    v1 = a1 < v1;

    /* fragment 49: Branch */
    if (v1 == 0) { goto Start0xe4; }

    /* fragment 50: Branch */
    local_20 = a1;
    goto Start0x9c;

Start0x2f0:
    /* fragment 51: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28532);

Start0x2f4:
    /* fragment 52: CallSetup */
    s4 = s0 + 120;
    s5 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)MinsOp)(*(uint32_t *)((char *)(s0) + 68), *(uint32_t *)((char *)(s0) + 48)); /* jalr target resolved by relocation */

    /* fragment 53: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 68);
    a0 = *(uint32_t *)((char *)s0 + 84);
    gp = local_28;
    s2 = *(uint32_t *)((char *)s0 + 60);
    s3 = v0 - s3;

    /* fragment 54: Branch */
    s1 = 0;
    if (a0 <= 0) { goto Start0x354; }

Start0x324:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)borderInterpolate)(s1 - a0, s2); /* jalr target resolved by relocation */

    /* fragment 56: Arithmetic */
    v0 = s3 + v0;

    /* fragment 57: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s5 + 0) = v0;
    a0 = *(uint32_t *)((char *)s0 + 84);
    s1 = s1 + 1;
    v0 = s1 < a0;

    /* fragment 58: Branch */
    s5 = s5 + 4;
    if (v0 != 0) { goto Start0x324; }

Start0x354:
    /* fragment 59: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);

    /* fragment 60: Branch */
    s1 = 0;
    if (v0 <= 0) { goto Start0x250; }

    /* fragment 61: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28568);

Start0x364:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)borderInterpolate)(s2 + s1, s2); /* jalr target resolved by relocation */

    /* fragment 63: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 84);
    v0 = s3 + v0;
    gp = local_28;
    v1 = s1 + v1;
    v1 = v1 << 2;
    v1 = s4 + v1;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s0 + 88);
    s1 = s1 + 1;
    v0 = s1 < v0;

    /* fragment 64: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28568);
    if (v0 != 0) { goto Start0x364; }

    /* fragment 65: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 72);
    goto Start0x254;

Start0x3a8:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_28;
    local_24 = 184;
    local_20 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31476;
    local_14 = 184;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 132)); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_28;

Start0x41c:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 136)); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    v0 = -1;
    goto Start0x2b0;

Start0x430:
    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_28;
    local_24 = 178;
    local_20 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31508;
    local_14 = 178;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 74: Branch */
    gp = local_28;
    goto Start0x41c;

Start0x498:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_28;
    local_24 = 170;
    local_20 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31536;
    local_14 = 170;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    v0 = -1;
    goto Start0x2b0;

Start0x500:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 31956;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 31016;
    local_14 = 146;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 31932;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 31968); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    v0 = -1;
    goto Start0x2b0;

Start0x560:
    /* fragment 81: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32724);

Start0x564:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32724)) - 31760, (*(uint32_t *)((char *)(gp) + -32724)) - 31932, 158, a3 - 31024); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
