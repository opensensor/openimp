void* sub_f17ac(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16, uintptr_t arg17, uintptr_t arg18, uintptr_t arg19, uint32_t arg20, uint32_t arg21, uint32_t arg22, uint32_t arg23, uint32_t arg24, uint32_t arg25, uint32_t arg26, uint32_t arg27, uint32_t arg28, uint32_t arg29, uint32_t arg30, uint32_t arg31, uint32_t arg32)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_54 = 0;
    uint32_t local_56 = 0;
    uint32_t local_57 = 0;
    uint32_t local_58 = 0;
    uint32_t local_59 = 0;
    uint32_t local_5a = 0;
    uint32_t local_5b = 0;
    uint32_t local_5c = 0;
    uint32_t local_5d = 0;
    uint32_t local_74 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f4 = 0;
    uintptr_t ((char *)entry_gp) = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;
    uintptr_t a0 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;

    s0 = arg3;
    s1 = arg4;
    s2 = arg5;
    s3 = arg6;
    s5 = arg7;
    s6 = arg8;
    s7 = arg9;
    ((char *)entry_gp) = arg15;
    local_38 = arg15;
    local_74 = arg16;
    local_c4 = arg17;
    local_1dc = arg18;
    local_1e0 = arg19;
    local_1c4 = arg20;
    local_1c8 = arg21;
    local_1d0 = arg22;
    local_1d4 = arg23;
    local_1d8 = arg24;
    local_1e4 = arg25;
    local_1e8 = arg26;
    local_1ec = arg27;
    local_1f0 = arg28;
    local_1f4 = arg29;
    local_198 = arg30;
    local_19c = arg31;
    local_1a0 = arg32;
    local_1a4 = arg11;
    local_1a8 = arg12;
    local_1ac = arg13;
    local_1b8 = arg14;
    local_1bc = arg10;

on_encoder_group_data_update0x908:
    *(uint32_t *)((char *)s6 + 196) = (16 - arg2);
    *(uint32_t *)((char *)s6 + 212) = 1;
    v0 = (uintptr_t)pthread_mutex_unlock(s5);
    ((char *)entry_gp) = local_38;
    s5 = 0;

on_encoder_group_data_update0x938:
    s1 = s1 + s5;
    goto on_encoder_group_data_update0x294;

on_encoder_group_data_update0x294:
    s5 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s6 + 20);
    if (s5 == v1) { goto on_encoder_group_data_update0xdac; }

on_encoder_group_data_update0x950:
    a0 = *(uint8_t *)((char *)s0 + 100);
    v0 = 3;
    v1 = v1 + 15;
    if (a0 == v0) { goto on_encoder_group_data_update0x2a70; }

    v0 = *(uint32_t *)((char *)s6 + 24);
    a2 = *(uint32_t *)((char *)s6 + 592);
    a0 = -16;
    v0 = v0 + 15;
    s4 = v1 & a0;
    a1 = v0 & a0;
    if (a2 == 0) { goto on_encoder_group_data_update0x1f54; }

on_encoder_group_data_update0x97c:
    v0 = *(uint32_t *)((char *)s6 + 600);
    v1 = s4 < s5;
    if (v0 == 0) { goto on_encoder_group_data_update0x1e84; }

on_encoder_group_data_update0x988:
    v0 = *(uint32_t *)((char *)s6 + 596);
    if (v0 != 0) { goto on_encoder_group_data_update0xaf4; }

    v0 = *(uint32_t *)((char *)s6 + 604);
    t9 = *(uintptr_t *)((char *)(((char *)entry_gp)) + -27292);
    if (v0 == 0) { goto on_encoder_group_data_update0x2534; }

on_encoder_group_data_update0x9a0:
    s4 = *(uint32_t *)((char *)s6 + 592);
    v1 = s0;
    t3 = s0 + 240;
    v0 = s4;

on_encoder_group_data_update0x9b0:
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;
    v1 = v1 + 16;
    v0 = v0 + 16;
    if (v1 != t3) { goto on_encoder_group_data_update0x9b0; }

    a1 = *(uint32_t *)((char *)v1 + 0);
    a0 = *(uint32_t *)((char *)v1 + 4);
    t9 = *(uintptr_t *)((char *)(((char *)entry_gp)) + -27220);
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    v0 = *(uint32_t *)((char *)s6 + 604);
    a0 = v0;
    ((void (*)(uintptr_t))t9)(a0);
    *(uint32_t *)((char *)s4 + 28) = v0;

    v1 = *(uint32_t *)((char *)s6 + 20);
    t3 = *(uint32_t *)((char *)s6 + 24);
    a0 = *(uint32_t *)((char *)s6 + 600);
    *(uint32_t *)((char *)s4 + 24) = v0;
    v0 = 4;
}
