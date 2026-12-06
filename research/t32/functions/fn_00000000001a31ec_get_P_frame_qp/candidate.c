int64_t get_P_frame_qp(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_19 = 0;
    uint32_t local_1a = 0;
    uint32_t local_1b = 0;
    uint32_t local_1c = 0;
    uint32_t local_1d = 0;
    uint32_t local_1e = 0;
    uint32_t local_1f = 0;
    uint32_t local_20 = 0;
    uint32_t local_21 = 0;
    uint32_t local_22 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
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
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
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
    uintptr_t entry_gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uintptr_t t6 = 0;
    uintptr_t t7 = 0;
    uintptr_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    entry_gp = 0x668b4;
    local_84 = s7;
    local_80 = s6;
    local_68 = s0;
    local_10 = ((char *)entry_gp);
    local_8c = ra;
    local_88 = s8;
    local_7c = s5;
    local_78 = s4;
    local_74 = s3;
    local_70 = s2;
    local_6c = s1;
    v0 = *(uint8_t *)((char *)a1 + 124);
    s7 = a1;
    s6 = a0;
    s0 = a2;
    t7 = a3;
    if (v0 == 0) { goto get_P_frame_qp0x6c; }
    v1 = *(uint32_t *)((char *)a3 + 32);
    a0 = *(uint8_t *)((char *)v1 + 8);
    if (a0 == 0) { goto get_P_frame_qp0x77c; }
    a1 = *(uint8_t *)((char *)a2 + 152);

get_P_frame_qp0x6c:
    *(uint8_t *)((char *)s0 + 153) = 0;

get_P_frame_qp0x70:
    t4 = *(uint32_t *)((char *)s0 + 44);
    s2 = s0 + 400;
    a3 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    t3 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    t5 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    t8 = *(uint32_t *)((char *)s2 + 0);
    t2 = s0 + 272;
    t1 = 0;
    t0 = a3 - 23340;
    s5 = s6;
    s6 = t4;
    s1 = 1;
    t6 = 5;
    local_28 = t0;
    s3 = t1;
    s4 = t2;
    s8 = t7;
    if (t8 == s6) { goto get_P_frame_qp0xe4; }

get_P_frame_qp0xc0:
    if (s1 == t6) { goto get_P_frame_qp0x4c0; }
    s6 = s5;

get_P_frame_qp0xc8:
    s2 = s2 + 4;
    t8 = *(uint32_t *)((char *)s2 + 0);
    s1 = s1 + 1;
    s3 = s3 + 1;
    s1 = s1 & 255;
    s4 = s4 + 8;
    if (t8 != s6) { goto get_P_frame_qp0xc0; }

get_P_frame_qp0xe4:
    t9 = *(uint32_t *)((char *)s0 + 104);
    ra = (int8_t)s3;
    t2 = t9 < 51;
    if (s3 == 0) { goto get_P_frame_qp0x660; }
    v0 = 4;
    t1 = s3;
    if (ra == v0) { goto get_P_frame_qp0xad8; }
    t4 = *(uint32_t *)((char *)s0 + 856);
    t1 = *(uint32_t *)((char *)s0 + 864);
    a1 = *(uint32_t *)((char *)s0 + 868);
    t7 = (int32_t)t4 >> 31;
    v1 = *(uint32_t *)((char *)s0 + 80);
    a0 = *(uint32_t *)((char *)s0 + 84);
    t0 = *(uint32_t *)((char *)s0 + 360);
    local_3c = t7;
    t7 = *(uint32_t *)((char *)s0 + 364);
    local_38 = a1;
    local_44 = a0;
    local_40 = v1;
    t8 = a3 - v1;
    t9 = a3 < t8;
    t5 = a2 + t3;
    v0 = t5 - a0;
    a1 = v0 - t9;
    a0 = t8 - t0;
    a2 = t8 < a0;
    v1 = a1 - t7;
    a3 = 1;
    v0 = v1 - a2;
    if (ra == a3) { goto get_P_frame_qp0x1dc; }
    t3 = *(uint32_t *)((char *)s0 + 368);
    t5 = *(uint32_t *)((char *)s0 + 372);
    v1 = 3;
    a1 = t0 + t3;
    t9 = a0 - t3;
    t8 = a0 < t9;
    a2 = a1 < t0;
    t7 = t7 + t5;
    t0 = v0 - t5;
    v0 = t0 - t8;
    a0 = t9;
    t0 = a1;
    t7 = a2 + t7;
    if (ra != v1) { goto get_P_frame_qp0x1dc; }
    ra = *(uint32_t *)((char *)s0 + 376);
    t5 = *(uint32_t *)((char *)s0 + 380);
    t9 = t9 - ra;
    a1 = a1 + ra;
    t3 = a0 < t9;
    a3 = a1 < t0;
    v0 = v0 - t5;
    t8 = t7 + t5;
    a0 = t9;
    v0 = v0 - t3;
    t0 = a1;
    t7 = a3 + t8;

get_P_frame_qp0x1dc:
    a2 = *(uint32_t *)((char *)s5 + 0);
    v1 = *(uint32_t *)((char *)s2 + 4);
    ra = *(uint32_t *)((char *)a2 + 12);
    t5 = v1 - s6;
    a1 = (int32_t)t5 >> 31;
    t9 = ra - 1;
    t3 = t9 - s6;
    if (v0 <= 0) { goto get_P_frame_qp0xf58; }

get_P_frame_qp0x1fc:
    local_60 = t6;
    local_48 = t2;
    t6 = t2 << 2;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    local_54 = t4;
    local_4c = t3;
    local_30 = t6;
    local_5c = t7;
    local_58 = t0;
    local_50 = t1;
    v0 = (uintptr_t)__divdi3(a0, t2 + t4, t3, 0);
    t1 = local_30;
    t0 = local_28;
    entry_gp = local_10;
    t8 = t1 + local_48;
    t7 = t0 + t8;
    t5 = *(uint8_t *)((char *)(t7 + s3) + 0);
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    v0 = (uintptr_t)__divdi3(a0, (v1 * (*(uint8_t *)((char *)((local_28 + (local_30 + local_48)) + s3) + 0))) + a1, 100, 0);
    entry_gp = local_10;
    t2 = local_48;
    t3 = local_4c;
    a0 = local_50;
    t4 = local_54;
    t1 = local_58;
    a3 = local_5c;
    t6 = local_60;
    if (v1 <= 0) { goto get_P_frame_qp0xf44; }

get_P_frame_qp0x2b4:
    t8 = *(uint32_t *)((char *)s4 + 80);
    ra = *(uint32_t *)((char *)s4 + 84);
    t0 = local_30;
    a2 = t8 >> 30;
    t5 = ra << 2;
    t9 = t8 << 2;
    a1 = a2 | t5;
    t7 = t0 + t2;
    ra = local_28;
    t2 = t8 << 4;
    local_50 = t3;
    local_48 = a0;
    t3 = t9 >> 30;
    a0 = a1 << 2;
    local_54 = t1;
    local_4c = t4;
    t1 = t3 | a0;
    t4 = t9 + t2;
    local_5c = t6;
    local_58 = a3;
    t6 = t4 < t9;
    a3 = a1 + t1;
    t8 = t6 + a3;
    t0 = ra + t7;
    t5 = t8 << 2;
    t7 = t4 >> 30;
    t9 = t4 << 2;
    a2 = t0 + s3;
    a1 = t7 | t5;
    a0 = t4 + t9;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    t3 = a0 < t4;
    t2 = t8 + a1;
    *(uint32_t *)((char *)s4 + 48) = v0;
    *(uint32_t *)((char *)s4 + 52) = v1;
    v0 = (uintptr_t)__divdi3(a0);
    t4 = local_50;
    entry_gp = local_10;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    t6 = s6 - (*(uint32_t *)((char *)(s2) + -4));
    t8 = 0 < t6;
    v0 = (uintptr_t)__divdi3(a0, (v1 * local_50) + t1, 1, (int32_t)1 >> 31);
    t0 = *(uint32_t *)((char *)s0 + 880);
    t3 = local_48;
    a0 = *(uint32_t *)((char *)s0 + 884);
    a2 = local_38;
    t7 = t3 + t0;
    t5 = t7 < t3;
    a1 = a2 + a0;
    t2 = t5 + a1;
    t4 = t2 >> 31;
    t1 = t4 + t7;
    t7 = local_54;
    t9 = t1 < t4;
    t8 = t1 >> 1;
    t1 = local_40;
    a3 = t9 + t2;
    t5 = v0 + t7;
    t6 = a3 << 31;
    t9 = t5 + t1;
    a2 = t6 | t8;
    v0 = t5 < v0;
    t6 = t9 < t5;
    t0 = local_3c;
    t5 = local_4c;
    t2 = local_58;
    a1 = t0 * a2;
    a0 = (int32_t)a3 >> 1;
    v1 = v1 + t2;
    t4 = v0 + v1;
    a3 = local_44;
    entry_gp = local_10;
    t8 = t4 + a3;
    t7 = t6 + t8;
    t0 = a0 * t5;
    a1 = t0 + a1;
    a0 = a1 + v0;
    v1 = a0 < t7;
    t6 = local_5c;
    if (v1 != 0) { goto get_P_frame_qp0xa64; }
    if (t7 == a0) { goto get_P_frame_qp0xa5c; }
    t4 = *(uint32_t *)((char *)s0 + 888);
    a3 = *(uint32_t *)((char *)s0 + 892);
    t1 = local_38;
    t8 = t3 + t4;
    t3 = t8 < t3;
    a2 = t1 + a3;
    v0 = t3 + a2;
    t0 = v0 >> 31;
    a1 = t0 + t8;
    a0 = a1 < t0;
    t2 = a0 + v0;
    a3 = local_3c;
    v1 = t2 << 31;
    ra = a1 >> 1;
    t4 = v1 | ra;
    t8 = (int32_t)t2 >> 1;
    v0 = t3 + t1;
    a2 = t7 < v0;
    if (a2 != 0) { goto get_P_frame_qp0xf24; }
    t9 = t9 < t5;
    t7 = *(uint32_t *)((char *)s4 + 0);
    t0 = *(uint32_t *)((char *)s4 + 4);
    *(uint32_t *)((char *)s4 + 8) = t7;
    *(uint32_t *)((char *)s4 + 12) = t0;
    if (s1 != t6) { goto get_P_frame_qp0xc8; }
    s6 = s5;
    s1 = s8;

get_P_frame_qp0x4c4:
    s2 = *(uint8_t *)((char *)s7 + 127);
    ra = 3;
    if (s2 == ra) { goto get_P_frame_qp0xa38; }
    t0 = *(uint32_t *)((char *)s1 + 32);

get_P_frame_qp0x4d4:
    t2 = *(uint32_t *)((char *)s0 + 920);
    if (t2 != 0) { goto get_P_frame_qp0x604; }
    t9 = *(uint8_t *)((char *)s0 + 48);
    t5 = *(uint32_t *)((char *)s0 + 856);
    v0 = *(uint32_t *)((char *)s0 + 880);
    v1 = *(uint32_t *)((char *)s0 + 884);
    t3 = *(uint32_t *)((char *)s0 + 868);
    t1 = *(uint32_t *)((char *)s0 + 864);
    s5 = v1 * t5;
    t8 = (int32_t)t5 >> 31;
    s4 = t3 * t5;
    a0 = t2;
    s1 = v0 * t8;
    s8 = t1 * t8;
    t9 = s1 + s5;
    a1 = t9 + s2;
    s3 = s8 + s4;
    t7 = s3 + t6;
    if (a1 <= 0) { goto get_P_frame_qp0xaa0; }

get_P_frame_qp0x538:
    s4 = t7;

get_P_frame_qp0x53c:
    s5 = t4;
    if (t7 <= 0) { goto get_P_frame_qp0xabc; }

get_P_frame_qp0x544:
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    s6 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 0)) + 12);
    v0 = (uintptr_t)__divdi3(a0);
    entry_gp = local_10;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    s1 = v1;
    s2 = v0;
    v0 = (uintptr_t)__divdi3(s5, s4, s6, 0);
    a1 = *(uint32_t *)((char *)s7 + 36);
    s7 = *(uint32_t *)((char *)s7 + 32);
    a3 = s2;
    t0 = s1 < a1;
    a0 = s1;
    if (t0 == 0) { goto get_P_frame_qp0x760; }
    a3 = s7;

get_P_frame_qp0x59c:
    a0 = a1;
    t5 = v1 < a1;

get_P_frame_qp0x5a4:
    *(uint32_t *)((char *)s0 + 136) = a3;
    *(uint32_t *)((char *)s0 + 140) = a0;
    t8 = v0;
    if (t5 != 0) { goto get_P_frame_qp0xa0c; }
    if (a1 == v1) { goto get_P_frame_qp0xa04; }
    t3 = v0 < s7;
    v0 = *(uint8_t *)((char *)s0 + 220);
    *(uint32_t *)((char *)s0 + 128) = t8;
    *(uint32_t *)((char *)s0 + 132) = v1;
    if (v0 <= 0) { goto get_P_frame_qp0xa24; }

get_P_frame_qp0x5cc:
    return (int32_t)v0;

get_P_frame_qp0x5d0:
    return (int32_t)(int8_t)v0;

get_P_frame_qp0x614:
    s0 = *(uint32_t *)((char *)((char *)entry_gp) + -32588);
    ra = local_8c;
    s8 = local_88;
    s5 = local_7c;
    s4 = local_78;
    s3 = local_74;
    s2 = local_70;
    a3 = s1;
    a1 = s7;
    a0 = s6;
    t9 = s0 + 4200;
    goto estimate_qp;

get_P_frame_qp0x660:
    t1 = *(uint32_t *)((char *)s0 + 856);
    v1 = *(uint32_t *)((char *)s0 + 868);
    t4 = *(uint32_t *)((char *)s0 + 864);
    t7 = (int32_t)t1 >> 31;
    a2 = *(uint32_t *)((char *)s0 + 80);
    v0 = *(uint32_t *)((char *)s0 + 84);
    a0 = a1 - a2;
    a3 = a1 < a0;
    ra = t9 + t0;
    t5 = ra - v0;
    t3 = t5 - a3;
    if (t3 <= 0) { goto get_P_frame_qp0xf80; }

get_P_frame_qp0x6ac:
    local_3c = t2;
    t2 = *(uint32_t *)((char *)(s0) + 404);
    local_38 = t6;
    t6 = *(uint32_t *)((char *)(s5) + 0);
    t8 = (int32_t)t2 >> 31;
    t1 = *(uint32_t *)((char *)(t6) + 12);
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    local_30 = a1;
    v0 = (uintptr_t)__divdi3(a0, v1 + t4, (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s5) + 0)) + 12)) - 1, 0);
    t7 = local_3c;
    t0 = local_28;
    entry_gp = local_10;
    t5 = *(uint8_t *)((char *)(((t7 << 2) + t7) + t0) + 0);
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    v0 = (uintptr_t)__divdi3(a0, (v1 * (*(uint8_t *)((char *)(((local_3c << 2) + local_3c) + local_28) + 0))) + t3, 100, 0);
    entry_gp = local_10;
    a0 = local_30;
    t2 = local_34;
    t6 = local_38;
    if (v1 <= 0) { goto get_P_frame_qp0xf6c; }

get_P_frame_qp0x74c:
    *(uint32_t *)((char *)s0 + 320) = v0;
    *(uint32_t *)((char *)s0 + 324) = v1;
    *(uint32_t *)((char *)s0 + 280) = a0;
    *(uint32_t *)((char *)s0 + 284) = t2;
    goto get_P_frame_qp0xc8;

get_P_frame_qp0x760:
    t5 = v1 < a1;
    if (a1 != s1) { goto get_P_frame_qp0x5a4; }
    ra = s2 < s7;
    if (ra == 0) { goto get_P_frame_qp0x5a8; }
    *(uint32_t *)((char *)s0 + 136) = a3;
    a3 = s7;
    goto get_P_frame_qp0x59c;

get_P_frame_qp0x77c:
    if (a1 == 0) { goto get_P_frame_qp0x70; }
    *(uint8_t *)((char *)s0 + 153) = 0;
    a2 = 1;
    *(uint8_t *)((char *)s0 + 153) = a2;
    goto get_P_frame_qp0x70;

get_P_frame_qp0x790:
    t4 = *(uint32_t *)((char *)s5 + 12);
    t1 = t4 < 30;
    if (t1 != 0) { goto get_P_frame_qp0x7c0; }
    t5 = *(uint32_t *)((char *)s0 + 104);
    a0 = *(uint32_t *)((char *)s0 + 104);
    a2 = t4 - 30;
    t8 = a2 >> 1;
    t6 = t4 * a0;
    t7 = t8 + 30;
    t5 = t6 / t7;

get_P_frame_qp0x7c0:
    a1 = *(uint32_t *)((char *)s0 + 20);
    a3 = 1;
    if (a1 == a3) { goto get_P_frame_qp0x7f4; }
    s6 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    s4 = *(uint8_t *)((char *)s7 + 76);
    a2 = s0;
    if (s4 != 0) { goto get_P_frame_qp0x614; }
    s2 = *(uint32_t *)((char *)s1 + 32);
    ra = *(uint8_t *)((char *)s2 + 28);
    t0 = ra < 10;
    if (t0 == 0) { goto get_P_frame_qp0x618; }
    s0 = *(uint32_t *)((char *)((char *)entry_gp) + -32588);
    s6 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    s1 = s6 - 24920;
    t3 = *(uint32_t *)((char *)s1 + 3);
    v1 = *(uint32_t *)((char *)s1 + 7);
    s8 = *(uint8_t *)((char *)s1 + 8);
    t3 = *(uint32_t *)((char *)s6 - 24920);
    s3 = *(uint32_t *)((char *)s1 + 4);
    t2 = *(uint8_t *)((char *)s1 + 9);
    v0 = *(uint8_t *)((char *)s1 + 10);
    s5 = t3 & 255;
    t1 = t5 < s5;
    local_18 = t3;
    local_1c = s3;
    local_20 = s8;
    local_21 = t2;
    local_22 = v0;
    if (t1 != 0) { goto get_P_frame_qp0x1070; }
    a0 = local_19;
    a2 = t5 < a0;
    t8 = local_1a;
    if (a2 != 0) { goto get_P_frame_qp0x1080; }
    t6 = t5 < t8;
    t7 = local_1b;
    if (t6 != 0) { goto get_P_frame_qp0x1090; }
    a1 = t5 < t7;
    a3 = local_1c;
    if (a1 != 0) { goto get_P_frame_qp0x10ac; }
    s4 = t5 < a3;
    if (s4 != 0) { goto get_P_frame_qp0x10a0; }
    v0 = 4;
    s2 = local_1d;
    ra = t5 < s2;
    t0 = local_1e;
    if (ra != 0) { goto get_P_frame_qp0x10c8; }
    t9 = t5 < t0;
    if (t9 != 0) { goto get_P_frame_qp0x10bc; }
    v0 = 6;
    s6 = local_1f;
    s1 = t5 < s6;
    t3 = s8 & 255;
    if (s1 != 0) { goto get_P_frame_qp0x10f8; }
    v1 = t5 < t3;
    s8 = t2 & 255;
    if (v1 != 0) { goto get_P_frame_qp0x10e8; }
    s3 = t5 < s8;
    t2 = v0 & 255;
    if (s3 != 0) { goto get_P_frame_qp0x10d8; }
    t5 = t5 < t2;
    s6 = 8;
    if (t5 != 0) { goto get_P_frame_qp0x1108; }

get_P_frame_qp0x8bc:
    t8 = *(uint32_t *)((char *)s0 + 856);
    t1 = *(uint32_t *)((char *)s0 + 884);
    t6 = *(uint32_t *)((char *)s0 + 868);
    t7 = *(uint32_t *)((char *)s0 + 880);
    a0 = t1 * t8;
    a1 = (int32_t)t8 >> 31;
    s4 = *(uint32_t *)((char *)s0 + 864);
    a2 = *(uint32_t *)((char *)s0 + 56);
    ra = *(uint32_t *)((char *)s0 + 60);
    a3 = t6 * t8;
    a0 = t0 - a2;
    s8 = t0 < a0;
    t3 = s2 + t9;
    s3 = t3 - ra;
    s1 = s4 * a1;
    a1 = s3 - s8;
    v1 = s1 + a3;
    s5 = t2 - a2;
    t8 = t2 < s5;
    v0 = v1 + t5;
    t1 = v0 - ra;
    s2 = t1 - t8;
    if (a1 <= 0) { goto get_P_frame_qp0x101c; }

get_P_frame_qp0x93c:
    s4 = s5;
    if (s2 <= 0) { goto get_P_frame_qp0x1000; }

get_P_frame_qp0x944:
    t9 = *(uint32_t *)((char *)((char *)entry_gp) + -32680);

get_P_frame_qp0x948:
    s1 = t4 - 1;
    v0 = (uintptr_t)__divdi3(a0);
    entry_gp = local_10;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    s8 = v1;
    s3 = v0;
    v0 = (uintptr_t)__divdi3(s4, s2, s1, 0);
    t4 = *(uint32_t *)((char *)s7 + 36);
    s7 = *(uint32_t *)((char *)s7 + 32);
    a1 = s3;
    t6 = s8 < t4;
    a0 = s8;
    if (t6 != 0) { goto get_P_frame_qp0xf10; }
    t7 = s3 < s7;
    if (t4 == s8) { goto get_P_frame_qp0xf08; }

get_P_frame_qp0x99c:
    a2 = v1 < t4;

get_P_frame_qp0x9a0:
    *(uint32_t *)((char *)s0 + 136) = a1;
    *(uint32_t *)((char *)s0 + 140) = a0;
    a3 = v0;
    if (a2 != 0) { goto get_P_frame_qp0xefc; }
    if (t4 == v1) { goto get_P_frame_qp0xef4; }

get_P_frame_qp0x9b8:
    t0 = *(uint32_t *)((char *)s0 + 88);
    *(uint32_t *)((char *)s0 + 128) = a3;
    *(uint32_t *)((char *)s0 + 132) = v1;
    s6 = s6 + t0;
    ra = local_8c;
    v0 = (int8_t)s6;
    goto get_P_frame_qp0x9cc;

get_P_frame_qp0xa04:
    if (t3 == 0) { goto get_P_frame_qp0x5c0; }

get_P_frame_qp0xa0c:
    v0 = *(uint8_t *)((char *)s0 + 220);
    t8 = s7;
    v1 = a1;
    *(uint32_t *)((char *)s0 + 128) = t8;
    *(uint32_t *)((char *)s0 + 132) = v1;
    if (v0 > 0) { goto get_P_frame_qp0x5cc; }

get_P_frame_qp0xa24:
    s6 = *(uint32_t *)((char *)s0 + 92);
    if (s6 > 0) { goto get_P_frame_qp0x9cc; }
    v0 = *(uint8_t *)((char *)(s0) + 96);
    goto get_P_frame_qp0x5d0;

get_P_frame_qp0xa38:
    t3 = *(uint8_t *)((char *)t0 + 28);
    v1 = t3 < 51;
    s8 = 2;
    if (v1 != 0) { goto get_P_frame_qp0xa54; }
    s3 = 1;
    *(uint8_t *)((char *)s0 + 154) = s3;
    goto get_P_frame_qp0x4d4;

get_P_frame_qp0xa54:
    *(uint8_t *)((char *)s0 + 154) = s8;
    goto get_P_frame_qp0x4d4;

get_P_frame_qp0xa5c:
    t4 = *(uint32_t *)((char *)s0 + 888);

get_P_frame_qp0xa64:
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32672);
    local_30 = t6;
    v0 = (uintptr_t)__floatdidf(*(uint32_t *)((char *)(s4) + 0), *(uint32_t *)((char *)(s4) + 4));
    entry_gp = local_10;
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32660);
    v0 = (uintptr_t)__fixdfdi(a0);
    entry_gp = local_10;
    *(uint32_t *)((char *)s4 + 8) = v0;
    *(uint32_t *)((char *)s4 + 12) = v1;
    t6 = local_30;
    goto get_P_frame_qp0xc0;

get_P_frame_qp0xaa0:
    if (a1 != 0) { goto get_P_frame_qp0xab4; }
    a0 = 1;
    s4 = t7;
    if (t2 != 0) { goto get_P_frame_qp0x53c; }
    a0 = 1;
    a1 = 0;
    goto get_P_frame_qp0x538;

get_P_frame_qp0xabc:
    if (t7 != 0) { goto get_P_frame_qp0xad0; }
    s5 = 1;
    if (t4 != 0) { goto get_P_frame_qp0x548; }
    a2 = *(uint32_t *)((char *)s6 + 0);
    s5 = 1;
    s4 = 0;
    goto get_P_frame_qp0x544;

get_P_frame_qp0xad8:
    s3 = *(uint32_t *)((char *)s0 + 856);
    t3 = *(uint32_t *)((char *)s0 + 864);
    s2 = *(uint32_t *)((char *)s0 + 868);
    s4 = (int32_t)s3 >> 31;
    t7 = s8;
    s8 = t2;
    t2 = s2;
    v1 = *(uint32_t *)((char *)s0 + 360);
    a1 = *(uint32_t *)((char *)s0 + 368);
    a0 = *(uint32_t *)((char *)s0 + 376);
    local_38 = s2;
    t5 = v1 + a1;
    s1 = t5 + a0;
    a2 = t5 < v1;
    s2 = s1 < t5;
    t6 = *(uint32_t *)((char *)s0 + 84);
    t0 = *(uint32_t *)((char *)s0 + 364);
    a3 = *(uint32_t *)((char *)s0 + 372);
    ra = t6;
    t8 = *(uint32_t *)((char *)s0 + 388);
    local_44 = t6;
    t6 = *(uint32_t *)((char *)s0 + 380);
    v0 = t0 + a3;
    t9 = a2 + v0;
    local_30 = t8;
    t8 = t9 + t6;
    a2 = s2 + t8;
    t4 = s6;
    s6 = s5;
    s5 = *(uint32_t *)((char *)s0 + 80);
    local_40 = a2;
    v0 = t1 << 3;
    s2 = s0 + v0;
    local_3c = s4;
    s4 = *(uint32_t *)((char *)s0 + 384);
    local_28 = t2;
    t2 = local_28;
    t5 = t5 + t8;
    local_2c = t5;
    t9 = local_2c;
    t8 = t2 - s5;
    a2 = t2 < t8;
    t2 = t9 - ra;
    v1 = t8 - v1;
    t9 = t2 - a2;
    t8 = t8 < v1;
    t0 = t9 - t0;
    a1 = v1 - a1;
    v0 = t0 - t8;
    a2 = v1 < a1;
    a3 = v0 - a3;
    a0 = a1 - a0;
    t5 = a3 - a2;
    t8 = local_30;
    ra = a1 < a0;
    t6 = t5 - t6;
    t2 = a0 - s4;
    v1 = t6 - ra;
    t9 = a0 < t2;
    t0 = v1 - t8;
    v0 = t0 - t9;
    a1 = t2;
    if (v0 <= 0) { goto get_P_frame_qp0x1054; }

get_P_frame_qp0xbec:
    local_5c = t3;
    t3 = *(uint32_t *)((char *)((char *)entry_gp) + -32724);
    local_54 = t4;
    t4 = s8 << 2;
    a2 = t3 - 23340;
    local_58 = t7;
    t7 = t4 + s8;
    a3 = a2 + t7;
    a0 = a3 + t1;
    local_48 = t1;
    t1 = *(uint8_t *)((char *)a0 + 0);
    t9 = *(uint32_t *)((char *)(((char *)entry_gp)) + -32680);
    local_50 = t4;
    local_4c = a2;
    a3 = 0;
    ra = v0 * t1;
    a1 = ra + t5;
    v0 = (uintptr_t)__divdi3(a0);
    entry_gp = local_10;
    t2 = local_48;
    t0 = local_4c;
    t8 = local_50;
    t6 = local_54;
    a1 = local_58;

get_P_frame_qp0x9cc:
    return (int32_t)(int8_t)s6;

get_P_frame_qp0x1054:
    if (v0 != 0) { a1 = 1; v0 = 0; }
    else if (a1 == 0) { a1 = 1; v0 = 0; }
    goto get_P_frame_qp0x944;

get_P_frame_qp0x1000:
    if (s2 != 0) { s4 = 1; s2 = 0; }
    else if (s5 == 0) { s4 = 1; s2 = 0; }
    goto get_P_frame_qp0x944;

get_P_frame_qp0xf10:
    a1 = s7;
    a0 = t4;
    a2 = (int32_t)v1 < (int32_t)t4;
    goto get_P_frame_qp0x9a0;

get_P_frame_qp0xf08:
    if (s3 < (uint32_t)s7) { a1 = s7; a0 = t4; }
    a2 = (int32_t)v1 < (int32_t)t4;
    goto get_P_frame_qp0x9a0;

get_P_frame_qp0xefc:
    a3 = s7;
    v1 = t4;
    goto get_P_frame_qp0x9b8;

get_P_frame_qp0xef4:
    if (v0 < (uint32_t)s7) { a3 = s7; v1 = t4; }
    goto get_P_frame_qp0x9b8;

get_P_frame_qp0x5c0:
    return 0;

get_P_frame_qp0xf58:
    if (v0 != 0) { a1 = 1; v0 = 0; }
    else if (a0 == 0) { a1 = 1; v0 = 0; }
    goto get_P_frame_qp0x1fc;

get_P_frame_qp0xf44:
    if (v1 != 0) { v0 = 1; v1 = 0; }
    else if (a0 == 0) { v0 = 1; v1 = 0; }
    goto get_P_frame_qp0x2b4;

get_P_frame_qp0xf24:
    if (a2 != 0) { t4 = 1; a2 = 0; }
    else if (t7 == 0) { t4 = 1; a2 = 0; }
    goto get_P_frame_qp0x2b4;

get_P_frame_qp0x604:
    return (int32_t)t2;

estimate_qp:
    return (int32_t)a0;

get_P_frame_qp0xf80:
    if (t3 != 0) { a0 = 1; t3 = 0; }
    else if (ra == 0) { a0 = 1; t3 = 0; }
    goto get_P_frame_qp0x6ac;

get_P_frame_qp0xf6c:
    if (v1 != 0) { v0 = 1; v1 = 0; }
    else if (a0 == 0) { v0 = 1; v1 = 0; }
    goto get_P_frame_qp0x74c;

get_P_frame_qp0x5a8:
    a3 = s7;
    goto get_P_frame_qp0x59c;

get_P_frame_qp0x7f4:
    return (int32_t)a1;

get_P_frame_qp0x618:
    return (int32_t)ra;

get_P_frame_qp0x1070:
    v0 = 0;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x1080:
    v0 = 1;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x1090:
    v0 = 2;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10ac:
    v0 = 3;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10a0:
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10c8:
    v0 = 5;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10bc:
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10f8:
    v0 = 7;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10e8:
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x10d8:
    v0 = 8;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x1108:
    s6 = 9;
    goto get_P_frame_qp0x8bc;

get_P_frame_qp0x101c:
    if (a1 != 0) { s5 = 1; a1 = 0; }
    else if (s3 == 0) { s5 = 1; a1 = 0; }
    goto get_P_frame_qp0x93c;

get_P_frame_qp0xab4:
    s4 = 1;
    goto get_P_frame_qp0x53c;

get_P_frame_qp0xad0:
    s5 = 1;
    goto get_P_frame_qp0x544;

get_P_frame_qp0x548:
    s4 = 1;
    goto get_P_frame_qp0x544;

get_P_frame_qp0x4c0:
    return 0;
}
