
int32_t dbg_misc_system_info(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_4e = 0;
    uint32_t local_4f = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xc59e4;

    /* fragment 1: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    local_88 = *(uint32_t *)((char *)(gp) + -32636);
    local_b8 = a0;
    s8 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_Dump)(a0); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 21688);

    /* fragment 3: Branch */
    gp = local_38;
    if (t0 == 0) { goto dbg_misc_system_info0x5e8; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    s0 = 0;
    local_7c = 0;
    local_8c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_78 = v0;
    v0 = local_b8;
    s1 = v0 + 24;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 9284;
    local_80 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 9288;
    local_84 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 14656;
    local_70 = v0;

dbg_misc_system_info0xa8:
    /* fragment 5: StackAccess */
    a0 = local_7c;
    v0 = a0 << 2;
    v1 = a0 << 4;
    v0 = v0 + v1;
    v0 = v0 - a0;
    v0 = v0 << 6;
    s7 = t0 + v0;
    v0 = *(uint32_t *)((char *)s7 + 580);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31788);
    if (v0 == 0) { goto dbg_misc_system_info0x35c; }

    /* fragment 7: CallSetup */
    s3 = *(uint32_t *)((char *)(v0) + 4);
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tree_item_cnt)(s3); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_38;
    s4 = v0;
    local_64 = v0;
    s2 = v0 << 2;
    s2 = (v0 << 5) - s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((v0 << 5) - (v0 << 2)); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_38;
    s5 = *(uint32_t *)((char *)(gp) + -31460);
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, s8, (const char *)(uintptr_t)(local_8c - 9468), s4); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_38;
    s1 = s1 + v0;
    s0 = s0 + v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(*(uint32_t *)((char *)(s5) + 0)), 0, s2); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tree_travel_prepare)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tree_travel)(s3, 1, 1); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)get_xy_max)(*(uint32_t *)((char *)(s5) + 0), s4, &local_5c, &local_58); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_38;
    if (s4 <= 0) { goto dbg_misc_system_info0x380; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    s3 = (uintptr_t)&local_54;
    local_74 = v0;
    v0 = s6 - 16296;
    local_60 = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    s6 = s7;
    v1 = 0;
    s4 = (uintptr_t)&local_50;
    v0 = v0 - 9452;
    local_6c = s3;
    s2 = 0;
    s3 = s6;
    local_68 = v0;
    s7 = v1;

    /* fragment 16: Branch */
    s6 = s4;
    goto dbg_misc_system_info0x258;

dbg_misc_system_info0x1ec:
    /* fragment 17: CallSetup */
    t2 = *(uint32_t *)((char *)(s3) + 1024);
    t3 = *(uint32_t *)((char *)(s3) + 1028);
    local_30 = t2;
    local_34 = t3;
    t2 = *(uint32_t *)((char *)(s3) + 1016);
    t3 = *(uint32_t *)((char *)(s3) + 1020);
    local_20 = local_50;
    local_28 = t2;
    local_2c = t3;
    local_1c = local_54;
    local_18 = *(uint32_t *)((char *)(s3) + 728);
    local_14 = *(uint32_t *)((char *)(s3) + 724);
    local_10 = *(uint32_t *)((char *)(s4) + 300);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_38;

dbg_misc_system_info0x23c:
    /* fragment 19: Branch */
    s7 = s7 + 1;
    if (v0 <= 0) { goto dbg_misc_system_info0x24c; }

    /* fragment 20: Arithmetic */
    s1 = s1 + v0;
    s0 = s0 + v0;

dbg_misc_system_info0x24c:
    /* fragment 21: StackAccess */
    v0 = local_64;

    /* fragment 22: Branch */
    s2 = s2 + 28;
    if (v0 == s7) { goto dbg_misc_system_info0x380; }

dbg_misc_system_info0x258:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)((*(uint32_t *)((char *)((*(uint32_t *)((char *)(s5) + 0)) + s2) + 0)) + 252, local_6c); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)((*(uint32_t *)((char *)((*(uint32_t *)((char *)(s5) + 0)) + s2) + 0)) + 236, s6); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_38;
    s4 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(s5) + 0)) + s2) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncmp)(s4, local_60, 11); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_38;
    a3 = s4;
    a2 = local_68;
    a1 = s8 - s0;
    a0 = s1;

    /* fragment 27: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 == 0) { goto dbg_misc_system_info0x1ec; }

    /* fragment 28: CallSetup */
    local_18 = local_50;
    local_14 = local_54;
    local_10 = *(uint32_t *)((char *)(s4) + 300);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, s8 - s0, (const char *)(uintptr_t)(local_74 - 9344), s4); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_38;
    goto dbg_misc_system_info0x23c;

dbg_misc_system_info0x30c:
    /* fragment 30: CallSetup */
    v0 = local_78;

dbg_misc_system_info0x310:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, s8 - s0, (const char *)(uintptr_t)(v0 + 31080), a3); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    v1 = local_60;
    gp = local_38;
    s1 = s1 + v0;
    v1 = v1 + 1;
    a0 = v1;
    local_60 = v1;
    v1 = local_5c;
    v1 = v1 < a0;

    /* fragment 33: Branch */
    s0 = s0 + v0;
    if (v1 == 0) { goto dbg_misc_system_info0x398; }

dbg_misc_system_info0x34c:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_38;

dbg_misc_system_info0x35c:
    /* fragment 36: StackAccess */
    v0 = local_7c;
    v0 = v0 + 1;
    v1 = v0;
    local_7c = v0;
    v0 = 12;

    /* fragment 37: Branch */
    int _bc_v1_37 = v1 == v0;
    v0 = local_88;
    if (_bc_v1_37) { goto dbg_misc_system_info0x590; }

    /* fragment 38: Branch */
    t0 = *(uint32_t *)((char *)(v0) + 21688);
    goto dbg_misc_system_info0xa8;

dbg_misc_system_info0x380:
    /* fragment 39: StackAccess */
    v0 = local_5c;

    /* fragment 40: Branch */
    int _bc_v0_40 = v0 < 0;
    v0 = *(uint32_t *)((char *)(gp) + -32696);
    if (_bc_v0_40) { goto dbg_misc_system_info0x34c; }

    /* fragment 41: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32716);
    local_60 = 0;
    local_6c = v0;

dbg_misc_system_info0x398:
    /* fragment 42: StackAccess */
    v0 = local_58;

    /* fragment 43: Branch */
    int _bc_v0_43 = v0 < 0;
    v0 = *(uint32_t *)((char *)(gp) + -31460);
    if (_bc_v0_43) { goto dbg_misc_system_info0x30c; }

    /* fragment 44: Arithmetic */
    s2 = 0;
    s7 = (uintptr_t)&local_40;

    /* fragment 45: Branch */
    local_74 = v0;
    goto dbg_misc_system_info0x450;

dbg_misc_system_info0x3b4:
    /* fragment 46: CallSetup */
    local_68 = t0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s7, 16, (const char *)(uintptr_t)(s3 + 13768), s4); /* jalr target resolved by relocation */

    /* fragment 47: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 16);
    gp = local_38;

    /* fragment 48: Branch */
    t0 = local_68;
    if (v0 != 0) { goto dbg_misc_system_info0x4c4; }

dbg_misc_system_info0x3e0:
    /* fragment 49: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 20);
    v0 = 1;

    /* fragment 50: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v1 == v0) { goto dbg_misc_system_info0x4bc; }

dbg_misc_system_info0x3f0:
    /* fragment 51: CallSetup */
    v0 = local_6c;
    a3 = v0 - 9292;

dbg_misc_system_info0x3f8:
    /* fragment 52: CallSetup */
    a2 = s3 + 13768;
    a1 = s8 - s0;
    a0 = s1;

dbg_misc_system_info0x404:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_38;
    s1 = s1 + v0;
    s0 = v0 + s0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, s8 - s0, (const char *)(uintptr_t)(s3 + 13768), s7); /* jalr target resolved by relocation */

    /* fragment 55: StackAccess */
    gp = local_38;
    s1 = s1 + v0;
    s0 = s0 + v0;

dbg_misc_system_info0x43c:
    /* fragment 56: StackAccess */
    v0 = local_58;
    s2 = s2 + 1;
    v0 = v0 < s2;

    /* fragment 57: Branch */
    int _bc_v0_57 = v0 != 0;
    v0 = local_78;
    if (_bc_v0_57) { goto dbg_misc_system_info0x310; }

dbg_misc_system_info0x450:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)find_xy)(*(uint32_t *)((char *)(s5) + 0), local_64, local_60, s2); /* jalr target resolved by relocation */

    /* fragment 59: Arithmetic */
    s6 = v0;

    /* fragment 60: Branch */
    gp = local_38;
    if (v0 == 0) { goto dbg_misc_system_info0x4e8; }

    /* fragment 61: CallSetup */
    s4 = *(uint32_t *)((char *)(v0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s4); /* jalr target resolved by relocation */

    /* fragment 62: Arithmetic */
    t0 = v0;
    v0 = v0 < 16;

    /* fragment 63: Branch */
    gp = local_38;
    if (v0 != 0) { goto dbg_misc_system_info0x3b4; }

    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s7, s4, t0); /* jalr target resolved by relocation */

    /* fragment 65: StackAccess */
    gp = local_38;
    v1 = *(uint32_t *)((char *)s6 + 20);
    v0 = 1;

    /* fragment 66: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v1 != v0) { goto dbg_misc_system_info0x3f0; }

dbg_misc_system_info0x4bc:
    /* fragment 67: Branch */
    a3 = local_70;
    goto dbg_misc_system_info0x3f8;

dbg_misc_system_info0x4c4:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s7 + t0), 45, 15 - t0); /* jalr target resolved by relocation */

    /* fragment 69: StackAccess */
    gp = local_38;

    /* fragment 70: Branch */
    local_4f = 0;
    goto dbg_misc_system_info0x3e0;

dbg_misc_system_info0x4e8:
    /* fragment 71: CallSetup */
    local_40 = 538968064 + 8224;
    local_44 = 538968064 + 8224;
    local_48 = 538968064 + 8224;
    local_4c = 8224;
    local_4e = 32;
    local_4f = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)vertical_line)(*(uint32_t *)((char *)(local_74) + 0), local_64, local_60, s2); /* jalr target resolved by relocation */

    /* fragment 72: StackAccess */
    gp = local_38;
    a0 = s1;

    /* fragment 73: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27552);
    if (v0 == 0) { goto dbg_misc_system_info0x54c; }

    /* fragment 74: StackAccess */
    a3 = local_84;
    a1 = s8 - s0;

    /* fragment 75: Branch */
    a2 = s3 + 13768;
    goto dbg_misc_system_info0x404;

dbg_misc_system_info0x54c:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, s8 - s0, (const char *)(uintptr_t)(s3 + 13768), s7); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_38;
    s1 = s1 + v0;
    s0 = v0 + s0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, s8 - s0, (const char *)(uintptr_t)(s3 + 13768), local_80); /* jalr target resolved by relocation */

    /* fragment 78: Arithmetic */
    s1 = s1 + v0;

    /* fragment 79: StackAccess */
    gp = local_38;

    /* fragment 80: Branch */
    s0 = s0 + v0;
    goto dbg_misc_system_info0x43c;

dbg_misc_system_info0x590:
    /* fragment 81: StackAccess */
    v0 = local_b8;
    v1 = local_b8;
    s0 = s0 + 1;
    v0 = *(uint32_t *)((char *)v0 + 8);
    *(uint32_t *)((char *)v1 + 12) = 0;
    *(uint32_t *)((char *)v1 + 16) = 0;
    v0 = v0 | 256;
    *(uint32_t *)((char *)v1 + 8) = v0;
    *(uint32_t *)((char *)v1 + 20) = s0;
    v0 = 0;

dbg_misc_system_info0x5b8:
    /* fragment 82: Epilogue */
    /* function epilogue: restore registers and return */

dbg_misc_system_info0x5e8:
    /* fragment 83: StackAccess */
    v1 = local_b8;
    v0 = -1;
    *(uint32_t *)((char *)v1 + 12) = v0;
    v0 = 2147549184;

    /* fragment 84: Branch */
    v0 = v0 + 8;
    goto dbg_misc_system_info0x5b8;

    return (int32_t)v0;
}
