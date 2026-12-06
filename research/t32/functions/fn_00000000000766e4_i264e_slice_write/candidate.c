
int64_t i264e_slice_write(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp + 13244;
    gp = gp + t9;
    s0 = a0 + 888;
    local_20 = gp;
    s8 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 888); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s8 + 832) = 1;
    *(uint32_t *)((char *)s8 + 840) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 212);

    /* fragment 3: Branch */
    gp = local_20;
    if (v1 == 0) { goto i264e_slice_write0x8c; }

    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 4992);
    v1 = 3;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28308);
    if (a0 == v1) { goto i264e_slice_write0xbd8; }

i264e_slice_write0x8c:
    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 436);

    /* fragment 7: Branch */
    a0 = 1;
    if (v1 != 0) { goto i264e_slice_write0x210; }

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)s8 + 856) = 0;

i264e_slice_write0x9c:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 152);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 != 0) { goto i264e_slice_write0x288; }

i264e_slice_write0xa8:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_enc)(s8); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0xac4; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 3345);

    /* fragment 14: Branch */
    a0 = *(uint32_t *)((char *)(s8) + 5440);
    if (v0 == 0) { goto i264e_slice_write0x3f4; }

    /* fragment 15: MemoryAccess */
    s5 = *(uint32_t *)((char *)a0 + 3624);
    s4 = *(uint32_t *)((char *)s8 + 0);
    s6 = *(uint32_t *)((char *)gp + -32676);
    v1 = *(uint32_t *)((char *)s5 + 13656);
    s2 = 0;
    v0 = s5;

    /* fragment 16: CallSetup */
    /* trap/BUG_ON check */
    v1 = *(uint32_t *)((char *)gp + -32676);
    s1 = 3225419776;
    local_28 = v1;
    v1 = s4 << 3;
    s4 = s4 << 6;
    s3 = v1 + s4;
    s0 = s5 + s3;
    local_30 = v1;
    s0 = s0 + 13660;
    s3 = s5 + s3;

i264e_slice_write0x114:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(v0) + 192), s1 + 25355, s0); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v1 = 268435456;

    /* fragment 19: StackAccess */
    gp = local_20;

    /* fragment 20: Branch */
    v1 = v1 + 3;
    if (v0 < 0) { goto i264e_slice_write0xac4; }

    /* fragment 21: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 3348);
    *(uint32_t *)((char *)s8 + 4028) = v0;
    a0 = *(uint32_t *)((char *)s3 + 13692);
    t1 = a1 << 10;

    /* fragment 22: Branch */
    s7 = s2 + 1;
    if (v0 == v1) { goto i264e_slice_write0x2c8; }

    /* fragment 23: Branch */
    int _bc_v0_23 = v0 != 0;
    v0 = local_30;
    if (_bc_v0_23) { goto i264e_slice_write0x3a4; }

    /* fragment 24: Branch */
    v0 = s2 * t1;
    if (s2 == 0) { goto i264e_slice_write0x3a0; }

    /* fragment 25: Arithmetic */
    s0 = a0 - v0;

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    if (s0 != 0) { goto i264e_slice_write0x10a4; }

i264e_slice_write0x16c:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 24596;
    v0 = (uintptr_t)i264e_slice_write_segment(s8, s0, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 740), s2);

    /* fragment 28: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h264e_t32v_set_priv)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3624), *(uint32_t *)((char *)(s8) + 2988), *(uint32_t *)((char *)(s8) + 2984)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_20;
    s4 = local_30 + s4;
    s5 = s5 + s4;
    *(uint32_t *)((char *)s8 + 4008) = (*(uint32_t *)((char *)(s5) + 13692));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_is_reenc)(s8); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s8 + 4024) = s7;
    *(uint32_t *)((char *)s8 + 4016) = (*(uint32_t *)((char *)(s5) + 13720));
    *(uint8_t *)((char *)s8 + 4020) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 2884);

    /* fragment 32: Branch */
    gp = local_20;
    if (v0 >= 0) { goto i264e_slice_write0x814; }

i264e_slice_write0x1fc:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)direct_encode_after_process)(*(uint8_t *)((char *)(s8) + 4012)); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_20;
    goto i264e_slice_write0x814;

i264e_slice_write0x210:
    /* fragment 35: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 36: Branch */
    *(uint32_t *)((char *)s8 + 856) = a0;
    if (a1 != 0) { goto i264e_slice_write0x9c; }

    /* fragment 37: Arithmetic */
    a1 = 2;

    /* fragment 38: MemoryAccess */
    s1 = *(uint32_t *)((char *)s8 + 852);

    /* fragment 39: Branch */
    s0 = *(uint32_t *)((char *)(s8) + 2120);
    if (v1 == a1) { goto i264e_slice_write0xd74; }

    /* fragment 40: Branch */
    if (v1 == a0) { goto i264e_slice_write0x11d0; }

i264e_slice_write0x234:
    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 152);

    /* fragment 42: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32280);
    if (v0 != 0) { goto i264e_slice_write0x10c0; }

i264e_slice_write0x240:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_enc)(s8); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0x11e4; }

    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);
    v1 = 2;
    gp = local_20;
    v0 = *(uint32_t *)((char *)v0 + 152);
    *(uint32_t *)((char *)s8 + 852) = s1;
    *(uint32_t *)((char *)s8 + 2120) = s0;

    /* fragment 47: Branch */
    *(uint32_t *)((char *)s8 + 856) = v1;
    if (v0 == 0) { goto i264e_slice_write0xa8; }

    /* fragment 48: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32280);

i264e_slice_write0x288:
    /* fragment 49: CallSetup */
    s0 = *(uint32_t *)((char *)(s8) + 2120);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s8) + 852), 0, 51); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_20;
    local_10 = *(uint32_t *)((char *)(s8) + 2848);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_cabac_context_init)(s8, s8 + 1040, s0, v0); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_20;
    goto i264e_slice_write0xa8;

i264e_slice_write0x2c8:
    /* fragment 52: Arithmetic */
    v0 = s7 * t1;
    a0 = a0 - v0;

    /* fragment 53: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (a0 < 0) { goto i264e_slice_write0x334; }

    /* fragment 54: Branch */
    v0 = local_28;
    if (t1 != 0) { goto i264e_slice_write0xa30; }

i264e_slice_write0x2e0:
    /* fragment 55: CallSetup */
    t9 = s6 + 24596;
    v0 = (uintptr_t)i264e_slice_write_segment(s8, t1, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 740), s2);

    /* fragment 56: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3624)) + 192), s1 + 25356, s0); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0x354; }

    /* fragment 58: Arithmetic */
    s2 = s7;

i264e_slice_write0x328:
    /* fragment 59: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);

    /* fragment 60: Branch */
    v0 = *(uint32_t *)((char *)(v0) + 3624);
    goto i264e_slice_write0x114;

i264e_slice_write0x334:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3624)) + 192), s1 + 25356, s0); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    gp = local_20;
    if (v0 >= 0) { goto i264e_slice_write0x328; }

i264e_slice_write0x354:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22592); /* jalr target resolved by relocation */

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 65: Arithmetic */
    v0 = -1;

    /* fragment 66: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write0x3a0:
    /* fragment 67: CallSetup */
    v0 = local_30;

i264e_slice_write0x3a4:
    /* fragment 68: CallSetup */
    *(uint32_t *)((char *)s8 + 4008) = a0;
    s4 = v0 + s4;
    s5 = s5 + s4;
    *(uint32_t *)((char *)s8 + 4016) = (*(uint32_t *)((char *)(s5) + 13720));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_20;
    *(uint8_t *)((char *)s8 + 4020) = 0;
    *(uint32_t *)((char *)s8 + 4048) = v0;
    *(uint32_t *)((char *)s8 + 4052) = v1;
    *(uint32_t *)((char *)s8 + 4024) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h264e_t32v_set_priv)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3624), *(uint32_t *)((char *)(s8) + 2988), *(uint32_t *)((char *)(s8) + 2984)); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_20;
    a0 = *(uint32_t *)((char *)s8 + 5440);

i264e_slice_write0x3f4:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_decide_reset_slice_to_idr)(a0); /* jalr target resolved by relocation */

    /* fragment 72: Arithmetic */
    s0 = v0;

    /* fragment 73: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0xfb4; }

    /* fragment 74: Arithmetic */
    s2 = s8 + 5408;
    s1 = 51;

    /* fragment 75: Branch */
    s3 = s8 + 1040;
    if (v0 == 0) { goto i264e_slice_write0x4f0; }

i264e_slice_write0x41c:
    /* fragment 76: MemoryAccess */
    s4 = *(uint32_t *)((char *)s8 + 5440);
    v0 = *(uint32_t *)((char *)s4 + 52);

    /* fragment 77: Branch */
    if (v0 != 0) { goto i264e_slice_write0x508; }

    /* fragment 78: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 1008);
    v0 = *(uint32_t *)((char *)v0 + 76);

    /* fragment 79: Branch */
    if (v0 < 0) { goto i264e_slice_write0x508; }

    /* fragment 80: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    if (s0 != 0) { goto i264e_slice_write0x454; }

    /* fragment 81: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5396);

    /* fragment 82: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 != 0) { goto i264e_slice_write0x96c; }

i264e_slice_write0x450:
    /* fragment 83: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31980);

i264e_slice_write0x454:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 85: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 5440);
    a0 = *(uint32_t *)((char *)s8 + 852);
    a3 = s1;
    a1 = *(uint32_t *)((char *)v1 + 3424);
    v0 = a0 < 52;
    a2 = *(uint32_t *)((char *)v1 + 140);
    a1 = a3 - a1;
    gp = local_20;
    v0 = a3;
    *(uint32_t *)((char *)s8 + 2852) = a3;

    /* fragment 86: Branch */
    *(uint32_t *)((char *)s8 + 2856) = a1;
    if (a2 == 0) { goto i264e_slice_write0x8bc; }

    /* fragment 87: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 144);
    a3 = *(uint32_t *)((char *)v1 + 148);
    a2 = a1 < a3;
    a1 = a1 << 1;
    v0 = a1 + v0;
    v0 = v0 < 16;

    /* fragment 88: Branch */
    int _bc_v0_88 = v0 != 0;
    v0 = 1;
    if (_bc_v0_88) { goto i264e_slice_write0x8c0; }

    /* fragment 89: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 152);

    /* fragment 90: Branch */
    *(uint32_t *)((char *)s8 + 2868) = 0;
    if (v0 != 0) { goto i264e_slice_write0x8d0; }

    /* fragment 91: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29272);

i264e_slice_write0x4c8:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_enc)(s8); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0x920; }

i264e_slice_write0x4d8:
    /* fragment 94: Branch */
    int _bc_s0_94 = s0 != 0;
    s0 = 0;
    if (_bc_s0_94) { goto i264e_slice_write0x4f0; }

    /* fragment 95: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5396);

    /* fragment 96: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29712);
    if (v0 != 0) { goto i264e_slice_write0x864; }

i264e_slice_write0x4ec:
    /* fragment 97: CallSetup */
    s0 = 0;

i264e_slice_write0x4f0:
    /* fragment 98: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_is_reenc)(s8); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    gp = local_20;
    if (v0 > 0) { goto i264e_slice_write0x41c; }

    /* fragment 100: MemoryAccess */
    s4 = *(uint32_t *)((char *)s8 + 5440);

i264e_slice_write0x508:
    /* fragment 101: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 184);

    /* fragment 102: Branch */
    a0 = 0;
    if (v0 == 0) { goto i264e_slice_write0x550; }

    /* fragment 103: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 68);
    a1 = 0;
    v1 = 6;
    *(uint32_t *)((char *)s8 + 5384) = a0;
    *(uint32_t *)((char *)s8 + 5388) = a1;
    *(uint32_t *)((char *)s8 + 5376) = a0;
    *(uint32_t *)((char *)s8 + 5380) = a1;
    *(uint32_t *)((char *)s8 + 5368) = a0;

    /* fragment 104: Branch */
    *(uint32_t *)((char *)s8 + 5372) = a1;
    if (v0 == v1) { goto i264e_slice_write0xfd4; }

    /* fragment 105: Arithmetic */
    v1 = 5;

    /* fragment 106: Branch */
    int _bc_v0_106 = v0 == v1;
    v1 = 4;
    if (_bc_v0_106) { goto i264e_slice_write0x1100; }

    /* fragment 107: Branch */
    s5 = 1;
    if (v0 == v1) { goto i264e_slice_write0xee0; }

i264e_slice_write0x550:
    /* fragment 108: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 756);

    /* fragment 109: Branch */
    if (a0 <= 0) { goto i264e_slice_write0x570; }

    /* fragment 110: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 856);

    /* fragment 111: Branch */
    v1 = 2;
    if (v0 == 0) { goto i264e_slice_write0xc08; }

    /* fragment 112: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31952);
    if (v0 == v1) { goto i264e_slice_write0xe5c; }

i264e_slice_write0x570:
    /* fragment 113: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 752);

    /* fragment 114: Branch */
    v0 = 2;
    if (a0 <= 0) { goto i264e_slice_write0x5e0; }

    /* fragment 115: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 2120);

    /* fragment 116: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31952);
    if (v1 == v0) { goto i264e_slice_write0x5e0; }

    /* fragment 117: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_save_to_file)(a0); /* jalr target resolved by relocation */

    /* fragment 118: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_save_to_file)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 752), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 1016)) + 80), (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3168)) + 2) << 7) * (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3172))); /* jalr target resolved by relocation */

    /* fragment 119: StackAccess */
    gp = local_20;
    s4 = *(uint32_t *)((char *)s8 + 5440);

i264e_slice_write0x5e0:
    /* fragment 120: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + 760);

    /* fragment 121: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31952);
    if (a0 <= 0) { goto i264e_slice_write0x640; }

    /* fragment 122: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_save_to_file)(a0); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_save_to_file)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 760), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 1024)) + 80), (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3168)) + 2) << 7) * (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3172))); /* jalr target resolved by relocation */

    /* fragment 124: StackAccess */
    gp = local_20;

i264e_slice_write0x640:
    /* fragment 125: MemoryAccess */
    s4 = *(uint32_t *)((char *)s8 + 4008);

    /* fragment 126: Branch */
    s0 = *(uint32_t *)((char *)(s8) + 1028);
    if (s4 != 0) { goto i264e_slice_write0xcac; }

i264e_slice_write0x64c:
    /* fragment 127: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);
    a0 = *(uint32_t *)((char *)v0 + 748);

    /* fragment 128: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31952);
    if (a0 <= 0) { goto i264e_slice_write0x66c; }

    /* fragment 129: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_save_to_file)(a0); /* jalr target resolved by relocation */

    /* fragment 130: StackAccess */
    gp = local_20;

i264e_slice_write0x66c:
    /* fragment 131: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4080);
    s1 = v0 & 3;

    /* fragment 132: Branch */
    s2 = s8 + 4076;
    if (s1 == 0) { goto i264e_slice_write0x6b8; }

    /* fragment 133: CallSetup */
    *(uint32_t *)((char *)s8 + 4092) = ((v1 << 3) + 32);
    *(uint32_t *)((char *)s8 + 4080) = (v0 - s1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(*(uint32_t *)((char *)(v0 - s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 134: CallSetup */
    v1 = 4;
    s1 = v1 - s1;
    s1 = s1 << 3;
    v0 = v0 >> s1;
    gp = local_20;
    *(uint32_t *)((char *)s8 + 4088) = v0;

i264e_slice_write0x6b8:
    /* fragment 135: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_start)(s8, *(uint32_t *)((char *)(s8) + 864), *(uint32_t *)((char *)(s8) + 868)); /* jalr target resolved by relocation */

    /* fragment 136: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 5440);
    v0 = 6;
    v1 = *(uint32_t *)((char *)v1 + 4);

    /* fragment 137: Branch */
    gp = local_20;
    if (v1 == v0) { goto i264e_slice_write0xd14; }

    /* fragment 138: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    s1 = *(uint32_t *)((char *)(s8) + 4064);
    t9 = t9 + 9880;
    s1 = s1 + ((*(uint32_t *)((char *)(s8) + 4056)) << 5);
    s2 = *(uint32_t *)((char *)(s8) + 4080);
    v0 = (uintptr_t)i264e_slice_header_write(s2, s8 + 2112, *(uint32_t *)((char *)(s8) + 868));

    /* fragment 139: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);
    v0 = *(uint32_t *)((char *)v0 + 152);

    /* fragment 140: Branch */
    gp = local_20;
    if (v0 != 0) { goto i264e_slice_write0xb50; }

i264e_slice_write0x71c:
    /* fragment 141: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4080);
    s2 = v0 - s2;
    *(uint32_t *)((char *)s1 + 28) = s2;

i264e_slice_write0x728:
    /* fragment 142: MemoryAccess */
    s1 = *(uint32_t *)((char *)s8 + 4084);
    s1 = s1 - v0;
    s1 = s1 - 68;
    v1 = s1 < s4;

    /* fragment 143: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 != 0) { goto i264e_slice_write0xccc; }

i264e_slice_write0x740:
    /* fragment 144: MemoryAccess */
    a1 = *(uint32_t *)((char *)s8 + 4092);
    v0 = 32;

    /* fragment 145: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32248);
    if (a1 == v0) { goto i264e_slice_write0xd50; }

    /* fragment 146: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4088);
    s4 = s0 + s4;
    s3 = 8;
    s2 = 32;

i264e_slice_write0x760:
    /* fragment 147: Arithmetic */
    a0 = v0 << 8;

    /* fragment 148: Branch */
    v1 = a1 < 9;
    if (s0 == s4) { goto i264e_slice_write0x798; }

i264e_slice_write0x76c:
    /* fragment 149: MemoryAccess */
    s1 = *(uint8_t *)((char *)s0 + 0);
    s0 = s0 + 1;

    /* fragment 150: Branch */
    s1 = s1 & 255;
    if (v1 != 0) { goto i264e_slice_write0xa7c; }

    /* fragment 151: Arithmetic */
    v0 = a0 | s1;
    a1 = a1 - 8;

    /* fragment 152: MemoryAccess */
    *(uint32_t *)((char *)s8 + 4088) = v0;
    *(uint32_t *)((char *)s8 + 4092) = a1;
    a0 = v0 << 8;

    /* fragment 153: Branch */
    v1 = a1 < 9;
    if (s0 != s4) { goto i264e_slice_write0x76c; }

i264e_slice_write0x798:
    /* fragment 154: Arithmetic */
    v1 = v0 << 1;
    a0 = v1 | 1;
    s0 = a1 - 1;

    /* fragment 155: MemoryAccess */
    *(uint32_t *)((char *)s8 + 4088) = a0;

    /* fragment 156: Branch */
    int _bc_s0_156 = s0 == 0;
    *(uint32_t *)((char *)s8 + 4092) = s0;
    if (_bc_s0_156) { goto i264e_slice_write0xb18; }

    /* fragment 157: Arithmetic */
    v0 = s0 & 7;
    v1 = v0 < s0;

    /* fragment 158: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30088);
    if (v1 != 0) { goto i264e_slice_write0xd44; }

    /* fragment 159: CallSetup */
    s1 = *(uint32_t *)((char *)(s8) + 4080);
    *(uint32_t *)((char *)s8 + 4088) = (a0 << s0);
    s0 = v0 - s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(a0 << s0); /* jalr target resolved by relocation */

    /* fragment 160: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s1 + 0) = v0;
    v1 = *(uint32_t *)((char *)s8 + 4080);
    v0 = 32;
    s0 = v0 - s0;
    v0 = v1 + 4;
    *(uint32_t *)((char *)s8 + 4080) = v0;
    *(uint32_t *)((char *)s8 + 4088) = 0;
    *(uint32_t *)((char *)s8 + 4092) = s0;

i264e_slice_write0x7f8:
    /* fragment 161: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(gp) + -32080)); /* jalr target resolved by relocation */

    /* fragment 162: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 2884);

    /* fragment 163: Branch */
    gp = local_20;
    if (v0 < 0) { goto i264e_slice_write0x1fc; }

i264e_slice_write0x814:
    /* fragment 164: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(s8); /* jalr target resolved by relocation */

    /* fragment 165: Branch */
    gp = local_20;
    if (v0 != 0) { goto i264e_slice_write0xc60; }

    /* fragment 166: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32676);
    ra = local_5c;
    s7 = local_54;
    s6 = local_50;
    s5 = local_4c;
    s4 = local_48;
    s3 = local_44;
    s2 = local_40;
    s1 = local_3c;
    s0 = local_38;
    a0 = s8;
    s8 = local_58;
    t9 = t9 + 8296;

    /* fragment 167: Branch */
    goto i264e_slice_write_end;

i264e_slice_write0x864:
    /* fragment 168: CallSetup */
    *(uint32_t *)((char *)s8 + 5424) = (*(uint32_t *)((char *)(s8) + 1028));
    *(uint32_t *)((char *)s8 + 5428) = (*(uint32_t *)((char *)(s8) + 4008));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_is_reenc_end)(s8); /* jalr target resolved by relocation */

    /* fragment 169: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5396);

    /* fragment 170: Branch */
    gp = local_20;
    if (v0 == 0) { goto i264e_slice_write0xa50; }

    /* fragment 171: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_dec_ref_pic_remark)(*(uint32_t *)((char *)(s8) + 5440), s8); /* jalr target resolved by relocation */

    /* fragment 172: CallSetup */
    gp = local_20;

i264e_slice_write0x89c:
    /* fragment 173: CallSetup */
    *(uint32_t *)((char *)s8 + 5396) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 24); /* jalr target resolved by relocation */

    /* fragment 174: Branch */
    gp = local_20;
    goto i264e_slice_write0x4ec;

i264e_slice_write0x8bc:
    /* fragment 175: Arithmetic */
    v0 = 1;

i264e_slice_write0x8c0:
    /* fragment 176: MemoryAccess */
    *(uint32_t *)((char *)s8 + 2868) = v0;
    v0 = *(uint32_t *)((char *)v1 + 152);

    /* fragment 177: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29272);
    if (v0 == 0) { goto i264e_slice_write0x4c8; }

i264e_slice_write0x8d0:
    /* fragment 178: CallSetup */
    s4 = *(uint32_t *)((char *)(s8) + 2120);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_clip3)(a0); /* jalr target resolved by relocation */

    /* fragment 179: CallSetup */
    gp = local_20;
    local_10 = *(uint32_t *)((char *)(s8) + 2848);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_cabac_context_init)(s8, s3, s4, v0); /* jalr target resolved by relocation */

    /* fragment 180: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_enc)(s8); /* jalr target resolved by relocation */

    /* fragment 181: Branch */
    gp = local_20;
    if (v0 >= 0) { goto i264e_slice_write0x4d8; }

i264e_slice_write0x920:
    /* fragment 182: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22708); /* jalr target resolved by relocation */

    /* fragment 183: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 184: Arithmetic */
    v0 = -1;

    /* fragment 185: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write0x96c:
    /* fragment 186: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 24); /* jalr target resolved by relocation */

    /* fragment 187: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s8 + 5408) = (*(uint32_t *)((char *)(s8) + 1016));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_get_prev_fram_dec)(s4, s8); /* jalr target resolved by relocation */

    /* fragment 188: StackAccess */
    gp = local_20;

    /* fragment 189: Branch */
    int _bc_v0_189 = v0 == 0;
    *(uint32_t *)((char *)s8 + 5412) = v0;
    if (_bc_v0_189) { goto i264e_slice_write0xb10; }

    /* fragment 190: MemoryAccess */
    s4 = *(uint32_t *)((char *)s8 + 4008);
    v0 = *(uint32_t *)((char *)s8 + 5404);
    s5 = s4 << 1;
    v0 = v0 < s5;

    /* fragment 191: Branch */
    a0 = *(uint32_t *)((char *)(s8) + 5400);
    if (v0 == 0) { goto i264e_slice_write0xa00; }

    /* fragment 192: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto i264e_slice_write0x9dc; }

    /* fragment 193: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 194: CallSetup */
    s4 = *(uint32_t *)((char *)s8 + 4008);
    gp = local_20;
    *(uint32_t *)((char *)s8 + 5404) = 0;
    s5 = s4 << 1;

i264e_slice_write0x9dc:
    /* fragment 195: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, s5); /* jalr target resolved by relocation */

    /* fragment 196: StackAccess */
    gp = local_20;

    /* fragment 197: Branch */
    int _bc_v0_197 = v0 == 0;
    *(uint32_t *)((char *)s8 + 5400) = v0;
    if (_bc_v0_197) { goto i264e_slice_write0x1204; }

    /* fragment 198: CallSetup */
    *(uint32_t *)((char *)s8 + 5404) = s5;
    a0 = v0;

i264e_slice_write0xa00:
    /* fragment 199: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s8) + 1028)), s4); /* jalr target resolved by relocation */

    /* fragment 200: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 5400);
    v1 = *(uint32_t *)((char *)s8 + 4008);
    v0 = *(uint32_t *)((char *)s8 + 5412);
    gp = local_20;
    *(uint32_t *)((char *)s8 + 5416) = a0;
    *(uint32_t *)((char *)s8 + 5420) = v1;

    /* fragment 201: Branch */
    *(uint32_t *)((char *)s8 + 1016) = v0;
    goto i264e_slice_write0x450;

i264e_slice_write0xa30:
    /* fragment 202: CallSetup */
    local_2c = t1;
    t9 = v0 + 7432;
    v0 = (uintptr_t)i264e_flush_stream_cache_part_1(s8, t1, s2);

    /* fragment 203: Branch */
    t1 = local_2c;
    goto i264e_slice_write0x2e0;

i264e_slice_write0xa50:
    /* fragment 204: CallSetup */
    *(uint32_t *)((char *)s8 + 1016) = (*(uint32_t *)((char *)(s8) + 5408));
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(*(uint32_t *)((char *)(s8) + 1028)), (void *)(uintptr_t)(*(uint32_t *)((char *)(s8) + 5416)), *(uint32_t *)((char *)(s8) + 5420)); /* jalr target resolved by relocation */

    /* fragment 205: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5420);
    gp = local_20;

    /* fragment 206: Branch */
    *(uint32_t *)((char *)s8 + 4008) = v0;
    goto i264e_slice_write0x89c;

i264e_slice_write0xa7c:
    /* fragment 207: CallSetup */
    s5 = s3 - a1;
    s6 = *(uint32_t *)((char *)(s8) + 4080);
    *(uint32_t *)((char *)s8 + 4088) = ((v0 << a1) | (s1 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)((v0 << a1) | (s1 >> (s3 - a1))); /* jalr target resolved by relocation */

    /* fragment 208: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s6 + 0) = v0;
    v0 = *(uint32_t *)((char *)s8 + 4080);
    a1 = s2 - s5;
    *(uint32_t *)((char *)s8 + 4088) = s1;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s8 + 4080) = v0;
    *(uint32_t *)((char *)s8 + 4092) = a1;

    /* fragment 209: Branch */
    v0 = s1;
    goto i264e_slice_write0x760;

i264e_slice_write0xac4:
    /* fragment 210: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22716); /* jalr target resolved by relocation */

    /* fragment 211: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write0xae0:
    /* fragment 212: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 213: Arithmetic */
    v0 = -1;

    /* fragment 214: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write0xb10:
    /* fragment 215: Branch */
    *(uint32_t *)((char *)s8 + 5396) = 0;
    goto i264e_slice_write0x450;

i264e_slice_write0xb18:
    /* fragment 216: CallSetup */
    s1 = *(uint32_t *)((char *)(s8) + 4080);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(a0); /* jalr target resolved by relocation */

    /* fragment 217: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s8 + 4080);
    a0 = *(uint32_t *)((char *)s8 + 4088);
    v1 = 32;
    v0 = v0 + 4;
    *(uint32_t *)((char *)s8 + 4080) = v0;

i264e_slice_write0xb40:
    /* fragment 218: Arithmetic */
    a0 = a0 << s0;

    /* fragment 219: MemoryAccess */
    *(uint32_t *)((char *)s8 + 4088) = a0;

    /* fragment 220: Branch */
    *(uint32_t *)((char *)s8 + 4092) = v1;
    goto i264e_slice_write0x7f8;

i264e_slice_write0xb50:
    /* fragment 221: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4092);
    s3 = 1;
    v1 = v0 & 7;
    s3 = s3 << v1;
    a0 = v1 < v0;

    /* fragment 222: Branch */
    s3 = s3 - 1;
    if (a0 == 0) { goto i264e_slice_write0xd84; }

    /* fragment 223: CallSetup */
    a1 = *(uint32_t *)((char *)s8 + 4088);
    a0 = v0 - v1;
    s5 = *(uint32_t *)((char *)s8 + 4080);
    v1 = a1 << v1;
    s3 = s3 | v1;
    *(uint32_t *)((char *)s8 + 4092) = a0;
    *(uint32_t *)((char *)s8 + 4088) = s3;

i264e_slice_write0xb88:
    /* fragment 224: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s3 << a0); /* jalr target resolved by relocation */

    /* fragment 225: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s5 + 0) = v0;
    *(uint32_t *)((char *)s8 + 4080) = ((*(uint32_t *)((char *)(s8) + 4080)) + (4 - ((int32_t)(*(uint32_t *)((char *)(s8) + 4092)) >> 3)));
    *(uint32_t *)((char *)s8 + 4092) = 32;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_cabac_encode_init)(s8 + 1040, (*(uint32_t *)((char *)(s8) + 4080)) + (4 - ((int32_t)(*(uint32_t *)((char *)(s8) + 4092)) >> 3)), *(uint32_t *)((char *)(s8) + 4084)); /* jalr target resolved by relocation */

    /* fragment 226: Branch */
    gp = local_20;
    goto i264e_slice_write0x71c;

i264e_slice_write0xbd8:
    /* fragment 227: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_black)(s8); /* jalr target resolved by relocation */

    /* fragment 228: Branch */
    gp = local_20;
    if (v0 >= 0) { goto i264e_slice_write0x640; }

    /* fragment 229: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22540); /* jalr target resolved by relocation */

    /* fragment 230: Branch */
    goto i264e_slice_write0xae0;

i264e_slice_write0xc08:
    /* fragment 231: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_save_to_file)(a0); /* jalr target resolved by relocation */

    /* fragment 232: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_save_to_file)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 756), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 1008)) + 80), ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3168)) << 7) * (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3172))); /* jalr target resolved by relocation */

    /* fragment 233: StackAccess */
    gp = local_20;

    /* fragment 234: Branch */
    s4 = *(uint32_t *)((char *)(s8) + 5440);
    goto i264e_slice_write0x570;

i264e_slice_write0xc60:
    /* fragment 235: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22616); /* jalr target resolved by relocation */

    /* fragment 236: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 237: Arithmetic */
    v0 = -1;

    /* fragment 238: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write0xcac:
    /* fragment 239: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 7432;
    v0 = (uintptr_t)i264e_flush_stream_cache_part_1(s8, s4, 0);

    /* fragment 240: Branch */
    gp = local_20;
    goto i264e_slice_write0x64c;

i264e_slice_write0xccc:
    /* fragment 241: CallSetup */
    local_18 = v0 - (*(uint32_t *)((char *)(s8) + 4076));
    local_10 = *(uint32_t *)((char *)(s8) + 4068);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 1, a2 + 22736, *(uint32_t *)((char *)(s8) + 848)); /* jalr target resolved by relocation */

    /* fragment 242: ConstantLoad */
    v0 = 0x10000010;

    /* fragment 243: StackAccess */
    gp = local_20;
    s4 = s1;

    /* fragment 244: Branch */
    *(uint32_t *)((char *)s8 + 4028) = v0;
    goto i264e_slice_write0x740;

i264e_slice_write0xd14:
    /* fragment 245: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 9880;
    v0 = (uintptr_t)i264e_slice_header_write(s2, s8 + 2112, *(uint32_t *)((char *)(s8) + 868));

    /* fragment 246: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 5440);
    v0 = *(uint32_t *)((char *)v0 + 152);

    /* fragment 247: Branch */
    gp = local_20;
    if (v0 != 0) { goto i264e_slice_write0xdd0; }

    /* fragment 248: Branch */
    v0 = *(uint32_t *)((char *)(s8) + 4080);
    goto i264e_slice_write0x728;

i264e_slice_write0xd44:
    /* fragment 249: Arithmetic */
    v1 = s0 - v0;

    /* fragment 250: Branch */
    s0 = v0;
    goto i264e_slice_write0xb40;

i264e_slice_write0xd50:
    /* fragment 251: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(*(uint32_t *)((char *)(s8) + 4080)), (void *)(uintptr_t)s0, s4); /* jalr target resolved by relocation */

    /* fragment 252: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4080);
    gp = local_20;
    s4 = v0 + s4;

    /* fragment 253: Branch */
    *(uint32_t *)((char *)s8 + 4080) = s4;
    goto i264e_slice_write0x7f8;

i264e_slice_write0xd74:
    /* fragment 254: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 440);
    *(uint32_t *)((char *)s8 + 2120) = v1;

    /* fragment 255: Branch */
    *(uint32_t *)((char *)s8 + 852) = a0;
    goto i264e_slice_write0x234;

i264e_slice_write0xd84:
    /* fragment 256: CallSetup */
    s5 = v1 - v0;
    s6 = *(uint32_t *)((char *)(s8) + 4080);
    *(uint32_t *)((char *)s8 + 4088) = (((*(uint32_t *)((char *)(s8) + 4088)) << v0) | (s3 >> s5));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(((*(uint32_t *)((char *)(s8) + 4088)) << v0) | (s3 >> (v1 - v0))); /* jalr target resolved by relocation */

    /* fragment 257: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s6 + 0) = v0;
    v1 = *(uint32_t *)((char *)s8 + 4080);
    v0 = 32;
    a0 = v0 - s5;
    s5 = v1 + 4;
    *(uint32_t *)((char *)s8 + 4080) = s5;
    *(uint32_t *)((char *)s8 + 4088) = s3;

    /* fragment 258: Branch */
    *(uint32_t *)((char *)s8 + 4092) = a0;
    goto i264e_slice_write0xb88;

i264e_slice_write0xdd0:
    /* fragment 259: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 4092);
    s1 = 1;
    v1 = v0 & 7;
    s1 = s1 << v1;
    a0 = v1 < v0;

    /* fragment 260: Branch */
    s1 = s1 - 1;
    if (a0 == 0) { goto i264e_slice_write0x1228; }

    /* fragment 261: CallSetup */
    a1 = *(uint32_t *)((char *)s8 + 4088);
    a0 = v0 - v1;
    s2 = *(uint32_t *)((char *)s8 + 4080);
    v1 = a1 << v1;
    s1 = s1 | v1;
    *(uint32_t *)((char *)s8 + 4092) = a0;
    *(uint32_t *)((char *)s8 + 4088) = s1;

i264e_slice_write0xe08:
    /* fragment 262: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix32)(s1 << a0); /* jalr target resolved by relocation */

    /* fragment 263: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s2 + 0) = v0;
    *(uint32_t *)((char *)s8 + 4092) = 32;
    *(uint32_t *)((char *)s8 + 4080) = ((*(uint32_t *)((char *)(s8) + 4080)) + (4 - ((int32_t)(*(uint32_t *)((char *)(s8) + 4092)) >> 3)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_cabac_encode_init)(s8 + 1040, (*(uint32_t *)((char *)(s8) + 4080)) + (4 - ((int32_t)(*(uint32_t *)((char *)(s8) + 4092)) >> 3)), *(uint32_t *)((char *)(s8) + 4084)); /* jalr target resolved by relocation */

    /* fragment 264: StackAccess */
    gp = local_20;

    /* fragment 265: Branch */
    v0 = *(uint32_t *)((char *)(s8) + 4080);
    goto i264e_slice_write0x728;

i264e_slice_write0xe5c:
    /* fragment 266: CallSetup */
    s4 = s4 + (((*(uint32_t *)((char *)(s8) + 4)) << 5) - ((*(uint32_t *)((char *)(s8) + 4)) << 3) - (*(uint32_t *)((char *)(s8) + 4)) << 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_save_to_file)(a0); /* jalr target resolved by relocation */

    /* fragment 267: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_save_to_file)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 756), *(uint32_t *)((char *)((*(uint32_t *)((char *)(s8) + 5440)) + (((*(uint32_t *)((char *)(s8) + 4)) << 5) - ((*(uint32_t *)((char *)(s8) + 4)) << 3) - (*(uint32_t *)((char *)(s8) + 4)) << 4)) + 9272), ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3168)) << 7) * (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5440)) + 3172))); /* jalr target resolved by relocation */

    /* fragment 268: StackAccess */
    gp = local_20;

    /* fragment 269: Branch */
    s4 = *(uint32_t *)((char *)(s8) + 5440);
    goto i264e_slice_write0x570;

i264e_slice_write0xee0:
    /* fragment 270: Arithmetic */
    s3 = 0;

    /* fragment 271: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s2 = s8 + 5368;
    s6 = 1;
    s0 = 3;
    s1 = 117;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 272: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 == 0) { goto i264e_slice_write0xfa4; }

i264e_slice_write0xf24:
    /* fragment 273: Branch */
    v0 = 118;
    if (s3 == s6) { goto i264e_slice_write0x12b8; }

i264e_slice_write0xf2c:
    /* fragment 274: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_nv12)(a0); /* jalr target resolved by relocation */

    /* fragment 275: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 276: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    if (s5 == s0) { goto i264e_slice_write0xfac; }

i264e_slice_write0xf64:
    /* fragment 277: Arithmetic */
    s3 = s3 + 1;

    /* fragment 278: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    s4 = *(uint32_t *)((char *)s8 + 5440);
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s5 = s5 + 1;
    s2 = s2 + 8;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 279: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 != 0) { goto i264e_slice_write0xf24; }

i264e_slice_write0xfa4:
    /* fragment 280: Branch */
    v0 = 121;
    goto i264e_slice_write0xf2c;

i264e_slice_write0xfac:
    /* fragment 281: Branch */
    s4 = *(uint32_t *)((char *)(s8) + 5440);
    goto i264e_slice_write0x550;

i264e_slice_write0xfb4:
    /* fragment 282: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22640); /* jalr target resolved by relocation */

    /* fragment 283: Branch */
    goto i264e_slice_write0xae0;

i264e_slice_write0xfd4:
    /* fragment 284: Arithmetic */
    s3 = 0;

    /* fragment 285: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s2 = s8 + 5368;
    s5 = 1;
    s6 = 1;
    s0 = 3;
    s1 = 117;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 286: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 == 0) { goto i264e_slice_write0x109c; }

i264e_slice_write0x101c:
    /* fragment 287: Branch */
    v0 = 118;
    if (s3 == s6) { goto i264e_slice_write0x12f0; }

i264e_slice_write0x1024:
    /* fragment 288: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_tile)(a0); /* jalr target resolved by relocation */

    /* fragment 289: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 290: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    if (s5 == s0) { goto i264e_slice_write0xfac; }

i264e_slice_write0x105c:
    /* fragment 291: Arithmetic */
    s3 = s3 + 1;

    /* fragment 292: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    s4 = *(uint32_t *)((char *)s8 + 5440);
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s5 = s5 + 1;
    s2 = s2 + 8;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 293: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 != 0) { goto i264e_slice_write0x101c; }

i264e_slice_write0x109c:
    /* fragment 294: Branch */
    v0 = 121;
    goto i264e_slice_write0x1024;

i264e_slice_write0x10a4:
    /* fragment 295: CallSetup */
    t9 = t9 + 7432;
    v0 = (uintptr_t)i264e_flush_stream_cache_part_1(s8, s0, s2);

    /* fragment 296: Branch */
    gp = local_20;
    goto i264e_slice_write0x16c;

i264e_slice_write0x10c0:
    /* fragment 297: CallSetup */
    s2 = *(uint32_t *)((char *)(s8) + 2120);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s8) + 852), 0, 51); /* jalr target resolved by relocation */

    /* fragment 298: CallSetup */
    gp = local_20;
    local_10 = *(uint32_t *)((char *)(s8) + 2848);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_cabac_context_init)(s8, s8 + 1040, s2, v0); /* jalr target resolved by relocation */

    /* fragment 299: Branch */
    gp = local_20;
    goto i264e_slice_write0x240;

i264e_slice_write0x1100:
    /* fragment 300: Arithmetic */
    s3 = 0;

    /* fragment 301: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s2 = s8 + 5368;
    s5 = 1;
    s6 = 1;
    s0 = 3;
    s1 = 118;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 302: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 == 0) { goto i264e_slice_write0x11c8; }

i264e_slice_write0x1148:
    /* fragment 303: Branch */
    v0 = 117;
    if (s3 == s6) { goto i264e_slice_write0x1280; }

i264e_slice_write0x1150:
    /* fragment 304: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_nv12)(a0); /* jalr target resolved by relocation */

    /* fragment 305: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 306: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    if (s5 == s0) { goto i264e_slice_write0xfac; }

i264e_slice_write0x1188:
    /* fragment 307: Arithmetic */
    s3 = s3 + 1;

    /* fragment 308: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 1024);
    v1 = *(uint32_t *)((char *)s8 + 1008);
    v0 = 0 < s3;
    s4 = *(uint32_t *)((char *)s8 + 5440);
    v0 = v0 + 18;
    v0 = v0 << 2;
    a0 = a0 + v0;
    v0 = v1 + v0;
    s5 = s5 + 1;
    s2 = s2 + 8;
    a2 = *(uint32_t *)((char *)s4 + 3168);
    a3 = *(uint32_t *)((char *)s4 + 3172);
    a0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 309: Branch */
    a1 = *(uint32_t *)((char *)(v0) + 4);
    if (s3 != 0) { goto i264e_slice_write0x1148; }

i264e_slice_write0x11c8:
    /* fragment 310: Branch */
    v0 = 121;
    goto i264e_slice_write0x1150;

i264e_slice_write0x11d0:
    /* fragment 311: Branch */
    if (s0 == a1) { goto i264e_slice_write0x1274; }

    /* fragment 312: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 444);

    /* fragment 313: Branch */
    *(uint32_t *)((char *)s8 + 852) = v1;
    goto i264e_slice_write0x234;

i264e_slice_write0x11e4:
    /* fragment 314: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22568); /* jalr target resolved by relocation */

    /* fragment 315: Branch */
    goto i264e_slice_write0xae0;

i264e_slice_write0x1204:
    /* fragment 316: CallSetup */
    *(uint32_t *)((char *)s8 + 5396) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s8) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22680); /* jalr target resolved by relocation */

    /* fragment 317: Branch */
    goto i264e_slice_write0xae0;

i264e_slice_write0x1228:
    /* fragment 318: CallSetup */
    s2 = v1 - v0;
    s3 = *(uint32_t *)((char *)(s8) + 4080);
    *(uint32_t *)((char *)s8 + 4088) = (((*(uint32_t *)((char *)(s8) + 4088)) << v0) | (s1 >> s2));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)endian_fix)(((*(uint32_t *)((char *)(s8) + 4088)) << v0) | (s1 >> (v1 - v0))); /* jalr target resolved by relocation */

    /* fragment 319: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)s3 + 0) = v0;
    v1 = *(uint32_t *)((char *)s8 + 4080);
    v0 = 32;
    a0 = v0 - s2;
    s2 = v1 + 4;
    *(uint32_t *)((char *)s8 + 4080) = s2;
    *(uint32_t *)((char *)s8 + 4088) = s1;

    /* fragment 320: Branch */
    *(uint32_t *)((char *)s8 + 4092) = a0;
    goto i264e_slice_write0xe08;

i264e_slice_write0x1274:
    /* fragment 321: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 440);

    /* fragment 322: Branch */
    *(uint32_t *)((char *)s8 + 852) = v1;
    goto i264e_slice_write0x234;

i264e_slice_write0x1280:
    /* fragment 323: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_nv12)(a0); /* jalr target resolved by relocation */

    /* fragment 324: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 325: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    goto i264e_slice_write0x1188;

i264e_slice_write0x12b8:
    /* fragment 326: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_nv12)(a0); /* jalr target resolved by relocation */

    /* fragment 327: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 328: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    goto i264e_slice_write0xf64;

i264e_slice_write0x12f0:
    /* fragment 329: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_pixel_ssd_wxh_tile)(a0); /* jalr target resolved by relocation */

    /* fragment 330: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    a1 = *(uint32_t *)((char *)s2 + 4);
    gp = local_20;
    v0 = a0 + v0;
    a0 = v0 < a0;
    v1 = a1 + v1;
    v1 = a0 + v1;
    *(uint32_t *)((char *)s2 + 0) = v0;

    /* fragment 331: Branch */
    *(uint32_t *)((char *)s2 + 4) = v1;
    goto i264e_slice_write0x105c;

i264e_flush_stream_cache_part_1:
    ;
i264e_slice_header_write:
    ;
i264e_slice_write_end:
    ;
i264e_slice_write_segment:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
