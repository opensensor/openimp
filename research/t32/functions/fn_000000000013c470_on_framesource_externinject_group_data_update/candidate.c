
int32_t on_framesource_externinject_group_data_update(uintptr_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcd630;

    /* fragment 1: StackAccess */
    local_5c = s5;
    s5 = *(uint32_t *)((char *)a0 + 8);
    t9 = *(uint32_t *)((char *)gp + -31104);
    local_6c = ra;
    t0 = s5 << 2;
    t1 = s5 << 4;
    local_44 = t1;
    local_40 = t0;
    local_28 = gp;
    local_68 = s8;
    local_64 = s7;
    local_60 = s6;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    s3 = a0;
    local_4c = s1;
    local_48 = s0;
    local_38 = 0;
    s0 = t0 + t1;

    /* fragment 2: CallSetup */
    s1 = *(uint32_t *)((char *)(a0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 4);
    gp = local_28;
    a1 = v0;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)s1 + 88);
    s8 = *(uint32_t *)((char *)gp + -32696);
    s6 = *(uint32_t *)((char *)gp + -32696);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    s7 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 13888;
    local_1c = v1;
    s8 = s8 - 5604;
    v1 = 4458;
    s6 = s6 - 16220;
    local_14 = v1;
    a3 = s7 - 16296;
    a2 = 2;
    a0 = 2;
    local_18 = s8;

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    s0 = s0 - s5;
    s0 = s0 << 6;
    s4 = s1 + 88;
    s2 = s0 + 32;
    s2 = s4 + s2;
    s4 = s4 + (s0 + 688);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VBMGetFrame)(*(uint32_t *)((char *)(s3) + 8), &local_38); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_28;
    t0 = local_40;

    /* fragment 9: Branch */
    t1 = local_44;
    if (v0 < 0) { goto on_framesource_externinject_group_data_update0x390; }

    /* fragment 10: StackAccess */
    v0 = local_38;
    v1 = 2;
    a0 = *(uint8_t *)((char *)v0 + 100);

    /* fragment 11: Branch */
    s0 = s1 + s0;
    if (a0 == v1) { goto on_framesource_externinject_group_data_update0x36c; }

    /* fragment 12: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 96);
    a0 = *(uint32_t *)((char *)s1 + 92);
    *(uint32_t *)((char *)v0 + 52) = v1;
    *(uint32_t *)((char *)v0 + 48) = a0;
    v1 = *(uint32_t *)((char *)s0 + 1120);

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27380);
    if (v1 != 0) { goto on_framesource_externinject_group_data_update0x174; }

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1168);

    /* fragment 15: Branch */
    if (v1 == 0) { goto on_framesource_externinject_group_data_update0x218; }

    /* fragment 16: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 92);
    a0 = *(uint32_t *)((char *)s0 + 120);

    /* fragment 17: Branch */
    if (a0 == v1) { goto on_framesource_externinject_group_data_update0x218; }

on_framesource_externinject_group_data_update0x170:
    /* fragment 18: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27380);

on_framesource_externinject_group_data_update0x174:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_30, 0); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 4);
    gp = local_28;
    s1 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 21: Branch */
    s0 = 0;
    if (s1 <= 0) { goto on_framesource_externinject_group_data_update0x2fc; }

on_framesource_externinject_group_data_update0x194:
    /* fragment 22: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(local_38) + 24)); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fs_ipc_setshmfrm)(s2, local_38); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    gp = local_28;
    if (s1 != s0) { goto on_framesource_externinject_group_data_update0x194; }

    /* fragment 25: StackAccess */
    v1 = local_38;
    v0 = s1 < 2;

    /* fragment 26: Branch */
    *(uint32_t *)((char *)s3 + 16) = v1;
    if (v0 != 0) { goto on_framesource_externinject_group_data_update0x1e4; }

    /* fragment 27: Arithmetic */
    v0 = 2;

    /* fragment 28: Branch */
    *(uint32_t *)((char *)s3 + 20) = v1;
    if (s1 == v0) { goto on_framesource_externinject_group_data_update0x1e4; }

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)s3 + 24) = v1;

on_framesource_externinject_group_data_update0x1e4:
    /* fragment 30: Arithmetic */
    v0 = 0;

on_framesource_externinject_group_data_update0x1e8:
    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

on_framesource_externinject_group_data_update0x218:
    /* fragment 32: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 12);
    v1 = a0 & 15;

    /* fragment 33: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27380);
    if (v1 == 0) { goto on_framesource_externinject_group_data_update0x174; }

    /* fragment 34: Arithmetic */
    s4 = a0 + 15;
    v1 = -16;
    s4 = s4 & v1;
    s0 = s4 - a0;

    /* fragment 35: Branch */
    v1 = t0 + t1;
    if (s0 <= 0) { goto on_framesource_externinject_group_data_update0x174; }

    /* fragment 36: Arithmetic */
    v1 = v1 - s5;
    v1 = v1 << 6;
    s1 = s1 + v1;

    /* fragment 37: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 128);

    /* fragment 38: Branch */
    s1 = 0;
    if (v1 != 0) { goto on_framesource_externinject_group_data_update0x174; }

    /* fragment 39: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 8);
    s5 = *(uint32_t *)((char *)v0 + 28);
    v0 = a0 * a1;

    /* fragment 40: Branch */
    s5 = v0 + s5;
    goto on_framesource_externinject_group_data_update0x274;

on_framesource_externinject_group_data_update0x26c:
    /* fragment 41: CallSetup */
    v0 = local_38;
    a1 = *(uint32_t *)((char *)v0 + 8);

on_framesource_externinject_group_data_update0x274:
    /* fragment 42: CallSetup */
    s1 = s1 + 1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((s1 * a1) + s5), (void *)(uintptr_t)(s5 - a1), a1); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    gp = local_28;
    if (s0 != s1) { goto on_framesource_externinject_group_data_update0x26c; }

    /* fragment 44: StackAccess */
    v1 = local_38;
    s0 = (int32_t)s0 >> 1;
    v0 = *(uint32_t *)((char *)v1 + 12);
    a1 = *(uint32_t *)((char *)v1 + 8);
    v1 = *(uint32_t *)((char *)v1 + 28);
    v0 = v0 >> 1;
    s4 = v0 + s4;
    v0 = s4 * a1;

    /* fragment 45: Branch */
    s4 = v0 + v1;
    if (s0 == 0) { goto on_framesource_externinject_group_data_update0x170; }

    /* fragment 46: Branch */
    s1 = 0;
    goto on_framesource_externinject_group_data_update0x2d0;

on_framesource_externinject_group_data_update0x2c8:
    /* fragment 47: CallSetup */
    v0 = local_38;
    a1 = *(uint32_t *)((char *)v0 + 8);

on_framesource_externinject_group_data_update0x2d0:
    /* fragment 48: CallSetup */
    s1 = s1 + 1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)((s1 * a1) + s4), (void *)(uintptr_t)(s4 - a1), a1); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_28;
    if (s1 != s0) { goto on_framesource_externinject_group_data_update0x2c8; }

    /* fragment 50: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27380);
    goto on_framesource_externinject_group_data_update0x174;

on_framesource_externinject_group_data_update0x2fc:
    /* fragment 51: Branch */
    v0 = local_38;
    if (s1 != 0) { goto on_framesource_externinject_group_data_update0x1e4; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMLockFrameByPaddr)(*(uint32_t *)((char *)(v0) + 24)); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fs_ipc_setshmfrm)(s2, local_38); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(local_38) + 24)); /* jalr target resolved by relocation */

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 56: Arithmetic */
    v0 = 0;

    /* fragment 57: Epilogue */
    /* function epilogue: restore registers and return */

on_framesource_externinject_group_data_update0x36c:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 13460, s8, 4527, 2); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    v0 = -1;
    goto on_framesource_externinject_group_data_update0x1e8;

on_framesource_externinject_group_data_update0x390:
    /* fragment 60: CallSetup */
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s3) + 8);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13824;
    local_14 = 4467;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 - 16296); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    v0 = -1;
    goto on_framesource_externinject_group_data_update0x1e8;

    return (int32_t)v0;
}
