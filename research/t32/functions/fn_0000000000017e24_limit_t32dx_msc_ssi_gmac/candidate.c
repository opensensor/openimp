
void* limit_t32dx_msc_ssi_gmac(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1f1c7c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_5c = s7;
    v0 = v0 + 15544;
    local_34 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_58 = s6;
    local_54 = s5;
    s6 = *(uint32_t *)((char *)gp + -32740);
    local_44 = s1;
    s5 = *(uint32_t *)((char *)gp + -32720);
    s1 = *(uint32_t *)((char *)gp + -32740);
    s7 = *(uint32_t *)((char *)gp + -32720);
    local_60 = s8;
    s8 = *(uint32_t *)((char *)gp + -32720);
    local_48 = s2;
    v0 = v0 + 15660;
    s2 = 268435456;
    local_50 = s4;
    local_4c = s3;
    local_40 = s0;
    local_28 = gp;
    local_64 = ra;
    s5 = s5 + 16032;
    s7 = s7 + 15580;
    local_38 = v0;
    s4 = s6;
    s3 = s6 - 19316;
    s0 = s2 + 32;
    local_30 = s1;

limit_t32dx_msc_ssi_gmac0x84:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)read_reg_32)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_28;
    if (v0 < 0) { goto limit_t32dx_msc_ssi_gmac0x178; }

limit_t32dx_msc_ssi_gmac0x9c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)read_reg_32)(s2 + 40, s1 - 19320); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 < 0) { goto limit_t32dx_msc_ssi_gmac0x1c8; }

    /* fragment 6: MemoryAccess */
    a1 = *(uint32_t *)((char *)s4 + -19316);
    v0 = 568;
    v1 = a1 & 568;

    /* fragment 7: Branch */
    int _bc_v1_7 = v1 == v0;
    v0 = a1 & 512;
    if (_bc_v1_7) { goto limit_t32dx_msc_ssi_gmac0x120; }

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 != 0;
    v0 = a1 & 32;
    if (_bc_v0_8) { goto limit_t32dx_msc_ssi_gmac0xdc; }

    /* fragment 9: Arithmetic */
    a1 = a1 | 512;

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)s4 + -19316) = a1;
    v0 = a1 & 32;

limit_t32dx_msc_ssi_gmac0xdc:
    /* fragment 11: Branch */
    int _bc_v0_11 = v0 != 0;
    v0 = a1 & 16;
    if (_bc_v0_11) { goto limit_t32dx_msc_ssi_gmac0xf0; }

    /* fragment 12: Arithmetic */
    a1 = a1 | 32;

    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)s6 + -19316) = a1;
    v0 = a1 & 16;

limit_t32dx_msc_ssi_gmac0xf0:
    /* fragment 14: Branch */
    int _bc_v0_14 = v0 != 0;
    v0 = a1 & 8;
    if (_bc_v0_14) { goto limit_t32dx_msc_ssi_gmac0x104; }

    /* fragment 15: Arithmetic */
    a1 = a1 | 16;

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s6 + -19316) = a1;
    v0 = a1 & 8;

limit_t32dx_msc_ssi_gmac0x104:
    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30704);
    if (v0 != 0) { goto limit_t32dx_msc_ssi_gmac0x114; }

    /* fragment 18: CallSetup */
    a1 = a1 | 8;
    *(uint32_t *)((char *)s6 + -19316) = a1;

limit_t32dx_msc_ssi_gmac0x114:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)write_reg_32)(s0); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_28;

limit_t32dx_msc_ssi_gmac0x120:
    /* fragment 21: MemoryAccess */
    a1 = *(uint32_t *)((char *)s1 + -19320);
    v0 = a1 & 1;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28724);
    if (v0 != 0) { goto limit_t32dx_msc_ssi_gmac0x154; }

    /* fragment 23: CallSetup */
    *(uint32_t *)((char *)local_30 + -19320) = (a1 | 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)write_reg_32)(s2 + 40, a1 | 1); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    t9 = *(uint32_t *)((char *)gp + -28724);

limit_t32dx_msc_ssi_gmac0x154:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sleep)(1); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)read_reg_32)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_28;
    if (v0 >= 0) { goto limit_t32dx_msc_ssi_gmac0x9c; }

limit_t32dx_msc_ssi_gmac0x178:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    a0 = local_34;
    v1 = 417;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_24 = v1;
    local_20 = s5;

limit_t32dx_msc_ssi_gmac0x19c:
    /* fragment 30: CallSetup */
    local_1c = a0;
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s8 + 15536); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_28;
    goto limit_t32dx_msc_ssi_gmac0x84;

limit_t32dx_msc_ssi_gmac0x1c8:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    gp = local_28;
    v1 = 423;
    local_24 = v1;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s5;

    /* fragment 34: Branch */
    a0 = local_38;
    goto limit_t32dx_msc_ssi_gmac0x19c;

    return (void*)v0;
}
