
int64_t continuous_init(uint32_t a0, uint32_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ee0b4;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_44 = ra;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto continuous_init0x374; }

    /* fragment 3: Arithmetic */
    v0 = a1 < 256;

    /* fragment 4: Branch */
    s2 = a1;
    if (v0 != 0) { goto continuous_init0x244; }

    /* fragment 5: CallSetup */
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = v0;
    v0 = 21;

    /* fragment 7: Branch */
    gp = local_30;
    if (s1 == v0) { goto continuous_init0x2a0; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_30;
    if (v0 != 0) { goto continuous_init0xb0; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32720)) + 17816, 0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_30;
    if (v0 == 0) { goto continuous_init0xb0; }

    /* fragment 12: Arithmetic */
    v0 = s1 < 13;

    /* fragment 13: Branch */
    int _bc_v0_13 = v0 != 0;
    v0 = s1 - 13;
    if (_bc_v0_13) { goto continuous_init0x110; }

    /* fragment 14: Arithmetic */
    v0 = v0 < 9;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 == 0) { goto continuous_init0x308; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, s2 - 16384); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_30;

continuous_init0xb0:
    /* fragment 18: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s1 + 14128);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (v0 == 0) { goto continuous_init0xdc; }

continuous_init0xc0:
    /* fragment 20: Arithmetic */
    v0 = 0;

continuous_init0xc4:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

continuous_init0xdc:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s1 + 14128) = v0;

    /* fragment 24: Branch */
    gp = local_30;
    if (v0 == 0) { goto continuous_init0x12c; }

    /* fragment 25: Arithmetic */
    v1 = 3;

    /* fragment 26: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v0;
    *(uint32_t *)((char *)v0 + 4) = v0;
    *(uint32_t *)((char *)v0 + 8) = s0;
    *(uint32_t *)((char *)v0 + 12) = s2;
    *(uint32_t *)((char *)v0 + 16) = 0;

    /* fragment 27: Branch */
    *(uint32_t *)((char *)v0 + 20) = v1;
    goto continuous_init0xc0;

continuous_init0x110:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, s2 - 8192); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_30;
    goto continuous_init0xb0;

continuous_init0x12c:
    /* fragment 30: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_30;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    s0 = s0 + 18472;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 19656;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19656;
    local_14 = 279;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19128;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25912); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19148;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19680;
    local_14 = 316;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25912); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;

continuous_init0x1dc:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19176;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19704;
    local_14 = 341;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25912); /* jalr target resolved by relocation */

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: Arithmetic */
    v0 = -1;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

continuous_init0x244:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19008;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 19704;
    local_18 = v1;
    v1 = 335;

continuous_init0x270:
    /* fragment 42: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 18472;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 25912); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto continuous_init0xc4;

continuous_init0x2a0:
    /* fragment 44: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_24 = 299;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    s0 = s0 + 18472;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19068;
    local_14 = 299;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 19680;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19680;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25912); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_30;
    goto continuous_init0x1dc;

continuous_init0x308:
    /* fragment 47: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    local_24 = 310;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    s0 = s0 + 18472;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19096;
    local_14 = 310;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 19680;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 19680;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s2 + 25912); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_30;
    goto continuous_init0x1dc;

continuous_init0x374:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18960;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 19704;
    local_18 = v1;

    /* fragment 52: Branch */
    v1 = 330;
    goto continuous_init0x270;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
