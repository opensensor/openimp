
int64_t ipu_osd(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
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
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 18600;
    gp = gp + t9;
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    local_10 = gp;
    t9 = t9 + 20376;
    s0 = a0;
    v0 = (uintptr_t)ipu_init(a0);

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 != 0) { goto ipu_osd0x554; }

    /* fragment 2: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32636);
    s6 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32636)) + 25100) + 12);
    local_e8 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32636)) + 25100) + 8);
    s8 = *(uint32_t *)((char *)((*(uint32_t *)((char *)(gp) + -32636)) + 25100) + 8);
    s5 = *(uint32_t *)((char *)(s3) + 25096);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ipu_buf_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s2 = v0;

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 != 0) { goto ipu_osd0x4e4; }

    /* fragment 6: CallSetup */
    s4 = (uintptr_t)&local_18;
    s1 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_18, 0, 200); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 12);
    v0 = *(uint32_t *)((char *)s0 + 4);
    v1 = *(uint32_t *)((char *)s0 + 8);
    a2 = s1 & 15;
    a1 = s1 & 16;
    gp = local_10;
    local_18 = a2;
    local_1c = v0;
    local_20 = v1;
    local_2c = a0;

    /* fragment 8: Branch */
    local_24 = a0;
    if (a1 != 0) { goto ipu_osd0x36c; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 16);
    s7 = 0;
    local_28 = v0;

ipu_osd0xf4:
    /* fragment 10: Arithmetic */
    v0 = s1 & 1;

    /* fragment 11: Branch */
    int _bc_v0_11 = v0 == 0;
    v0 = s1 & 2;
    if (_bc_v0_11) { goto ipu_osd0x16c; }

    /* fragment 12: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 28);
    t2 = *(uint32_t *)((char *)s0 + 36);
    t1 = *(uint32_t *)((char *)s0 + 40);
    v0 = *(uint32_t *)((char *)s0 + 44);
    s8 = *(uint32_t *)((char *)s0 + 48);
    t0 = *(uint32_t *)((char *)s0 + 60);
    a3 = *(uint32_t *)((char *)s0 + 64);
    a2 = *(uint32_t *)((char *)s0 + 68);
    a0 = *(uint32_t *)((char *)s0 + 52);
    local_30 = a1;
    local_3c = t2;
    local_40 = t1;
    local_44 = v0;
    local_48 = s8;
    local_50 = t0;
    local_54 = a3;

    /* fragment 13: Branch */
    local_58 = a2;
    if (a0 != 0) { goto ipu_osd0x3a8; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 32);
    a1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v0 << 3;
    v0 = 41943040;
    v0 = v0 + 3;
    v0 = a0 | v0;
    local_34 = v0;
    local_38 = a1;

ipu_osd0x168:
    /* fragment 15: Arithmetic */
    v0 = s1 & 2;

ipu_osd0x16c:
    /* fragment 16: Branch */
    int _bc_v0_16 = v0 == 0;
    v0 = s1 & 4;
    if (_bc_v0_16) { goto ipu_osd0x1e0; }

    /* fragment 17: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 72);
    t2 = *(uint32_t *)((char *)s0 + 80);
    t1 = *(uint32_t *)((char *)s0 + 84);
    t0 = *(uint32_t *)((char *)s0 + 88);
    a3 = *(uint32_t *)((char *)s0 + 92);
    a2 = *(uint32_t *)((char *)s0 + 104);
    a1 = *(uint32_t *)((char *)s0 + 108);
    a0 = *(uint32_t *)((char *)s0 + 112);
    v0 = *(uint32_t *)((char *)s0 + 96);
    local_5c = t3;
    local_68 = t2;
    local_6c = t1;
    local_70 = t0;
    local_74 = a3;
    local_7c = a2;
    local_80 = a1;

    /* fragment 18: Branch */
    local_84 = a0;
    if (v0 != 0) { goto ipu_osd0x418; }

    /* fragment 19: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 76);
    a1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v0 << 3;
    v0 = 41943040;
    v0 = v0 + 3;
    v0 = a0 | v0;
    local_60 = v0;
    local_64 = a1;

ipu_osd0x1dc:
    /* fragment 20: Arithmetic */
    v0 = s1 & 4;

ipu_osd0x1e0:
    /* fragment 21: Branch */
    if (v0 == 0) { goto ipu_osd0x250; }

    /* fragment 22: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 116);
    t2 = *(uint32_t *)((char *)s0 + 124);
    t1 = *(uint32_t *)((char *)s0 + 128);
    t0 = *(uint32_t *)((char *)s0 + 132);
    a3 = *(uint32_t *)((char *)s0 + 136);
    a2 = *(uint32_t *)((char *)s0 + 148);
    a1 = *(uint32_t *)((char *)s0 + 152);
    a0 = *(uint32_t *)((char *)s0 + 156);
    v0 = *(uint32_t *)((char *)s0 + 140);
    local_88 = t3;
    local_94 = t2;
    local_98 = t1;
    local_9c = t0;
    local_a0 = a3;
    local_a8 = a2;
    local_ac = a1;

    /* fragment 23: Branch */
    local_b0 = a0;
    if (v0 != 0) { goto ipu_osd0x444; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 120);
    a1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v0 << 3;
    v0 = 41943040;
    v0 = v0 + 3;
    v0 = a0 | v0;
    local_8c = v0;
    local_90 = a1;

ipu_osd0x250:
    /* fragment 25: Arithmetic */
    s1 = s1 & 8;

    /* fragment 26: Branch */
    v0 = *(uint32_t *)((char *)(s3) + 25096);
    if (s1 == 0) { goto ipu_osd0x2c8; }

    /* fragment 27: MemoryAccess */
    t3 = *(uint32_t *)((char *)s0 + 160);
    t2 = *(uint32_t *)((char *)s0 + 168);
    t1 = *(uint32_t *)((char *)s0 + 172);
    t0 = *(uint32_t *)((char *)s0 + 176);
    a3 = *(uint32_t *)((char *)s0 + 180);
    a2 = *(uint32_t *)((char *)s0 + 192);
    a1 = *(uint32_t *)((char *)s0 + 196);
    a0 = *(uint32_t *)((char *)s0 + 200);
    v0 = *(uint32_t *)((char *)s0 + 184);
    local_b4 = t3;
    local_c0 = t2;
    local_c4 = t1;
    local_c8 = t0;
    local_cc = a3;
    local_d4 = a2;
    local_d8 = a1;

    /* fragment 28: Branch */
    local_dc = a0;
    if (v0 != 0) { goto ipu_osd0x474; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 164);
    a1 = *(uint32_t *)((char *)s0 + 24);
    a0 = v0 << 3;
    v0 = 41943040;
    v0 = v0 + 3;
    v0 = a0 | v0;
    local_b8 = v0;
    local_bc = a1;

ipu_osd0x2c4:
    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 25096);

ipu_osd0x2c8:
    /* fragment 31: StackAccess */
    local_e4 = s7;
    s0 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 32: Branch */
    local_e0 = v0;
    if (s7 == 0) { goto ipu_osd0x2f8; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 25116), 536870912 + 18806, &local_e0); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_osd0x84c; }

ipu_osd0x2f8:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 25116), 536870912 + 18794, s4); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_10;
    if (v0 != 0) { goto ipu_osd0x638; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ipu_buf_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

ipu_osd0x338:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

ipu_osd0x33c:
    /* fragment 40: Arithmetic */
    v0 = s2;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

ipu_osd0x36c:
    /* fragment 42: Arithmetic */
    v0 = v0 * v1;
    v1 = v0 << 1;
    v0 = v1 + v0;
    s7 = v0 >> 1;
    v0 = s6 < s7;

    /* fragment 43: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (v0 != 0) { goto ipu_osd0x510; }

    /* fragment 44: CallSetup */
    *(uint32_t *)((char *)s0 + 20) = s5;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)s5, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 16)), s7); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_10;
    goto ipu_osd0xf4;

ipu_osd0x3a8:
    /* fragment 46: Arithmetic */
    a0 = 24;

    /* fragment 47: Branch */
    int _bc_a1_47 = a1 == a0;
    a0 = 6;
    if (_bc_a1_47) { goto ipu_osd0x404; }

    /* fragment 48: Branch */
    int _bc_a1_48 = a1 == a0;
    a0 = 26;
    if (_bc_a1_48) { goto ipu_osd0x548; }

    /* fragment 49: Branch */
    int _bc_a1_49 = a1 == a0;
    a0 = 28;
    if (_bc_a1_49) { goto ipu_osd0x548; }

    /* fragment 50: Branch */
    s8 = v0 * s8;
    if (a1 == a0) { goto ipu_osd0x654; }

    /* fragment 51: CallSetup */
    s8 = s8 << 2;

ipu_osd0x3d0:
    /* fragment 52: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 19488;
    v0 = (uintptr_t)_ipu_set_osdx_para(&local_34);

    /* fragment 53: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_osd0x8e8; }

    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 56);

    /* fragment 55: Branch */
    if (v0 == 0) { goto ipu_osd0x4a4; }

    /* fragment 56: Branch */
    local_4c = v0;
    goto ipu_osd0x168;

ipu_osd0x404:
    /* fragment 57: Arithmetic */
    v0 = v0 * s8;
    s8 = v0 << 1;
    v0 = s8 + v0;

    /* fragment 58: Branch */
    s8 = v0 >> 1;
    goto ipu_osd0x3d0;

ipu_osd0x418:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s0 + 28, s0 + 72); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x59c; }

    /* fragment 61: StackAccess */
    v0 = local_34;
    local_60 = v0;
    v0 = local_4c;

    /* fragment 62: Branch */
    local_78 = v0;
    goto ipu_osd0x1dc;

ipu_osd0x444:
    /* fragment 63: CallSetup */
    s8 = s0 + 116;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s0 + 116, s0 + 28); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x570; }

    /* fragment 65: StackAccess */
    v0 = local_34;
    local_8c = v0;
    v0 = local_4c;

    /* fragment 66: Branch */
    local_a4 = v0;
    goto ipu_osd0x250;

ipu_osd0x474:
    /* fragment 67: CallSetup */
    s1 = s0 + 160;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s0 + 160, s0 + 28); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x60c; }

    /* fragment 69: StackAccess */
    v0 = local_34;
    local_b8 = v0;
    v0 = local_4c;

    /* fragment 70: Branch */
    local_d0 = v0;
    goto ipu_osd0x2c4;

ipu_osd0x4a4:
    /* fragment 71: Arithmetic */
    v1 = s7 + 3;
    a0 = -4;
    a0 = v1 & a0;

    /* fragment 72: StackAccess */
    v1 = local_e8;
    s7 = s8 + a0;
    v0 = s6 < s7;
    a3 = v1 + a0;

    /* fragment 73: Branch */
    a0 = s5 + a0;
    if (v0 != 0) { goto ipu_osd0x4ec; }

    /* fragment 74: CallSetup */
    local_4c = a3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 52)), s8); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    gp = local_10;
    goto ipu_osd0x168;

ipu_osd0x4e4:
    /* fragment 76: Branch */
    s2 = -1;
    goto ipu_osd0x338;

ipu_osd0x4ec:
    /* fragment 77: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s7;
    a2 = 399;

ipu_osd0x4f8:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24444, (*(uint32_t *)((char *)(gp) + -32696)) + 24624); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_10;

ipu_osd0x510:
    /* fragment 80: CallSetup */
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ipu_buf_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ipu_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    goto ipu_osd0x33c;

ipu_osd0x548:
    /* fragment 84: Arithmetic */
    s8 = v0 * s8;

    /* fragment 85: Branch */
    s8 = s8 << 1;
    goto ipu_osd0x3d0;

ipu_osd0x554:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24372, v0); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    s2 = -1;
    goto ipu_osd0x338;

ipu_osd0x570:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s8, s0 + 72); /* jalr target resolved by relocation */

    /* fragment 89: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x65c; }

    /* fragment 90: StackAccess */
    v0 = local_60;
    local_8c = v0;
    v0 = local_78;

    /* fragment 91: Branch */
    local_a4 = v0;
    goto ipu_osd0x250;

ipu_osd0x59c:
    /* fragment 92: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 19488;
    v0 = (uintptr_t)_ipu_set_osdx_para(&local_60, *(uint32_t *)((char *)(s0) + 72), *(uint32_t *)((char *)(s0) + 76), *(uint32_t *)((char *)(s0) + 12));

    /* fragment 93: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_osd0x940; }

    /* fragment 94: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 72);
    a0 = 24;

    /* fragment 95: Branch */
    int _bc_v0_95 = v0 == a0;
    a0 = 6;
    if (_bc_v0_95) { goto ipu_osd0x740; }

    /* fragment 96: Branch */
    int _bc_v0_96 = v0 == a0;
    a0 = 26;
    if (_bc_v0_96) { goto ipu_osd0x700; }

    /* fragment 97: Branch */
    int _bc_v0_97 = v0 == a0;
    a0 = 28;
    if (_bc_v0_97) { goto ipu_osd0x700; }

    /* fragment 98: Branch */
    if (v0 == a0) { goto ipu_osd0x838; }

    /* fragment 99: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);
    a2 = *(uint32_t *)((char *)s0 + 92);
    a2 = v0 * a2;
    a2 = a2 << 2;

ipu_osd0x5f8:
    /* fragment 100: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 100);

    /* fragment 101: Branch */
    a0 = -4;
    if (v0 == 0) { goto ipu_osd0x6c8; }

    /* fragment 102: Branch */
    local_78 = v0;
    goto ipu_osd0x1dc;

ipu_osd0x60c:
    /* fragment 103: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s1, s0 + 72); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x714; }

    /* fragment 105: StackAccess */
    v0 = local_60;
    local_b8 = v0;
    v0 = local_78;

    /* fragment 106: Branch */
    local_d0 = v0;
    goto ipu_osd0x2c4;

ipu_osd0x638:
    /* fragment 107: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24560, v0); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    gp = local_10;
    goto ipu_osd0x510;

ipu_osd0x654:
    /* fragment 109: Branch */
    s8 = s8 >> 2;
    goto ipu_osd0x3d0;

ipu_osd0x65c:
    /* fragment 110: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 116);
    v0 = 24;

    /* fragment 111: Branch */
    int _bc_a1_111 = a1 == v0;
    v0 = 6;
    if (_bc_a1_111) { goto ipu_osd0x81c; }

    /* fragment 112: Branch */
    int _bc_a1_112 = a1 == v0;
    v0 = 26;
    if (_bc_a1_112) { goto ipu_osd0x79c; }

    /* fragment 113: Branch */
    int _bc_a1_113 = a1 == v0;
    v0 = 28;
    if (_bc_a1_113) { goto ipu_osd0x79c; }

    /* fragment 114: Branch */
    if (a1 == v0) { goto ipu_osd0x8a4; }

    /* fragment 115: CallSetup */
    v0 = *(uint32_t *)((char *)s0 + 132);
    s8 = *(uint32_t *)((char *)s0 + 136);
    s8 = v0 * s8;
    s8 = s8 << 2;

ipu_osd0x694:
    /* fragment 116: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 19488;
    v0 = (uintptr_t)_ipu_set_osdx_para(&local_8c);

    /* fragment 117: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_osd0x94c; }

    /* fragment 118: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 144);

    /* fragment 119: Branch */
    if (v0 == 0) { goto ipu_osd0x75c; }

    /* fragment 120: Branch */
    local_a4 = v0;
    goto ipu_osd0x250;

ipu_osd0x6c8:
    /* fragment 121: Arithmetic */
    v1 = s7 + 3;
    a0 = v1 & a0;

    /* fragment 122: StackAccess */
    v1 = local_e8;
    s7 = a2 + a0;
    v0 = s6 < s7;
    a3 = v1 + a0;

    /* fragment 123: Branch */
    a0 = s5 + a0;
    if (v0 != 0) { goto ipu_osd0x90c; }

    /* fragment 124: CallSetup */
    local_78 = a3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 96)), a2); /* jalr target resolved by relocation */

    /* fragment 125: Branch */
    gp = local_10;
    goto ipu_osd0x1dc;

ipu_osd0x700:
    /* fragment 126: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);
    a2 = *(uint32_t *)((char *)s0 + 92);
    a2 = v0 * a2;

    /* fragment 127: Branch */
    a2 = a2 << 1;
    goto ipu_osd0x5f8;

ipu_osd0x714:
    /* fragment 128: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)chx_share_osd_mem)(s1, s0 + 116); /* jalr target resolved by relocation */

    /* fragment 129: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_osd0x7b0; }

    /* fragment 130: StackAccess */
    v0 = local_8c;
    local_b8 = v0;
    v0 = local_a4;

    /* fragment 131: Branch */
    local_d0 = v0;
    goto ipu_osd0x2c4;

ipu_osd0x740:
    /* fragment 132: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);
    a2 = *(uint32_t *)((char *)s0 + 92);
    a2 = v0 * a2;
    v0 = a2 << 1;
    a2 = v0 + a2;

    /* fragment 133: Branch */
    a2 = a2 >> 1;
    goto ipu_osd0x5f8;

ipu_osd0x75c:
    /* fragment 134: Arithmetic */
    v1 = s7 + 3;
    v0 = -4;
    v0 = v1 & v0;

    /* fragment 135: StackAccess */
    v1 = local_e8;
    s7 = s8 + v0;
    a1 = s6 < s7;
    a3 = v1 + v0;

    /* fragment 136: Branch */
    a0 = s5 + v0;
    if (a1 != 0) { goto ipu_osd0x930; }

    /* fragment 137: CallSetup */
    local_a4 = a3;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 140)), s8); /* jalr target resolved by relocation */

    /* fragment 138: Branch */
    gp = local_10;
    goto ipu_osd0x250;

ipu_osd0x79c:
    /* fragment 139: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 132);
    s8 = *(uint32_t *)((char *)s0 + 136);
    s8 = v0 * s8;

    /* fragment 140: Branch */
    s8 = s8 << 1;
    goto ipu_osd0x694;

ipu_osd0x7b0:
    /* fragment 141: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 160);
    v0 = 24;

    /* fragment 142: Branch */
    int _bc_a1_142 = a1 == v0;
    v0 = 6;
    if (_bc_a1_142) { goto ipu_osd0x8cc; }

    /* fragment 143: Branch */
    int _bc_a1_143 = a1 == v0;
    v0 = 26;
    if (_bc_a1_143) { goto ipu_osd0x8b8; }

    /* fragment 144: Branch */
    int _bc_a1_144 = a1 == v0;
    v0 = 28;
    if (_bc_a1_144) { goto ipu_osd0x8b8; }

    /* fragment 145: Branch */
    if (a1 == v0) { goto ipu_osd0x91c; }

    /* fragment 146: CallSetup */
    v0 = *(uint32_t *)((char *)s0 + 176);
    s1 = *(uint32_t *)((char *)s0 + 180);
    s1 = v0 * s1;
    s1 = s1 << 2;

ipu_osd0x7e8:
    /* fragment 147: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32604);
    t9 = t9 + 19488;
    v0 = (uintptr_t)_ipu_set_osdx_para(&local_b8);

    /* fragment 148: Branch */
    gp = local_10;
    if (v0 < 0) { goto ipu_osd0x968; }

    /* fragment 149: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 188);

    /* fragment 150: Branch */
    v1 = s7 + 3;
    if (v0 == 0) { goto ipu_osd0x868; }

    /* fragment 151: Branch */
    local_d0 = v0;
    goto ipu_osd0x2c4;

ipu_osd0x81c:
    /* fragment 152: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 132);
    a0 = *(uint32_t *)((char *)s0 + 136);
    v0 = v0 * a0;
    s8 = v0 << 1;
    v0 = s8 + v0;

    /* fragment 153: Branch */
    s8 = v0 >> 1;
    goto ipu_osd0x694;

ipu_osd0x838:
    /* fragment 154: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);
    a2 = *(uint32_t *)((char *)s0 + 92);
    a2 = v0 * a2;

    /* fragment 155: Branch */
    a2 = a2 >> 2;
    goto ipu_osd0x5f8;

ipu_osd0x84c:
    /* fragment 156: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24512, v0); /* jalr target resolved by relocation */

    /* fragment 157: Branch */
    gp = local_10;
    goto ipu_osd0x510;

ipu_osd0x868:
    /* fragment 158: Arithmetic */
    a0 = -4;
    a0 = v1 & a0;

    /* fragment 159: StackAccess */
    v0 = local_e8;
    s7 = s1 + a0;
    s6 = s6 < s7;
    v0 = v0 + a0;

    /* fragment 160: Branch */
    a0 = s5 + a0;
    if (s6 != 0) { goto ipu_osd0x958; }

    /* fragment 161: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 184)), s1); /* jalr target resolved by relocation */

    /* fragment 162: Branch */
    gp = local_10;
    goto ipu_osd0x2c4;

ipu_osd0x8a4:
    /* fragment 163: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 132);
    s8 = *(uint32_t *)((char *)s0 + 136);
    s8 = v0 * s8;

    /* fragment 164: Branch */
    s8 = s8 >> 2;
    goto ipu_osd0x694;

ipu_osd0x8b8:
    /* fragment 165: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 176);
    s1 = *(uint32_t *)((char *)s0 + 180);
    s1 = v0 * s1;

    /* fragment 166: Branch */
    s1 = s1 << 1;
    goto ipu_osd0x7e8;

ipu_osd0x8cc:
    /* fragment 167: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 176);
    a0 = *(uint32_t *)((char *)s0 + 180);
    v0 = v0 * a0;
    s1 = v0 << 1;
    v0 = s1 + v0;

    /* fragment 168: Branch */
    s1 = v0 >> 1;
    goto ipu_osd0x7e8;

ipu_osd0x8e8:
    /* fragment 169: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 389;

ipu_osd0x8f0:
    /* fragment 170: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 24404, (*(uint32_t *)((char *)(gp) + -32696)) + 24624); /* jalr target resolved by relocation */

    /* fragment 171: Branch */
    gp = local_10;
    goto ipu_osd0x510;

ipu_osd0x90c:
    /* fragment 172: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s7;

    /* fragment 173: Branch */
    a2 = 449;
    goto ipu_osd0x4f8;

ipu_osd0x91c:
    /* fragment 174: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 176);
    s1 = *(uint32_t *)((char *)s0 + 180);
    s1 = v0 * s1;

    /* fragment 175: Branch */
    s1 = s1 >> 2;
    goto ipu_osd0x7e8;

ipu_osd0x930:
    /* fragment 176: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s7;

    /* fragment 177: Branch */
    a2 = 500;
    goto ipu_osd0x4f8;

ipu_osd0x940:
    /* fragment 178: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 179: Branch */
    a2 = 429;
    goto ipu_osd0x8f0;

ipu_osd0x94c:
    /* fragment 180: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 181: Branch */
    a2 = 490;
    goto ipu_osd0x8f0;

ipu_osd0x958:
    /* fragment 182: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = s7;

    /* fragment 183: Branch */
    a2 = 555;
    goto ipu_osd0x4f8;

ipu_osd0x968:
    /* fragment 184: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 185: Branch */
    a2 = 545;
    goto ipu_osd0x8f0;

_ipu_set_osdx_para:
    ;
ipu_init:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
