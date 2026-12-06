
int64_t hwicodec_pf_h264e_t32v_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    char local_164[64];
    uint32_t local_16c = 0;
    uint32_t local_17c = 0;
    uint32_t local_18c = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1b4 = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1cc = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1c6ec8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = 2168;
    v0 = v0 - 20736;
    local_1bc = s4;
    local_18 = gp;
    s4 = (uintptr_t)&local_20;
    local_1b8 = s3;
    local_1cc = ra;
    local_1c8 = s7;
    local_1c4 = s6;
    local_1c0 = s5;
    local_1b4 = s2;
    local_1b0 = s1;
    local_1ac = s0;
    s3 = a0;
    *(uint32_t *)((char *)a0 + 136) = v1;
    v1 = s4;
    a0 = v0 + 320;

hwicodec_pf_h264e_t32v_init0x58:
    /* fragment 2: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 3: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto hwicodec_pf_h264e_t32v_init0x58; }

    /* fragment 4: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    *(uint32_t *)((char *)v1 + 0) = (*(uint32_t *)((char *)(v0) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s1 - 21140, 18); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    s0 = v0;

    /* fragment 6: StackAccess */
    gp = local_18;

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 < 0;
    *(uint32_t *)((char *)s3 + 192) = v0;
    if (_bc_v0_7) { goto hwicodec_pf_h264e_t32v_init0x56c; }

    /* fragment 8: CallSetup */
    s1 = (uintptr_t)&local_164;
    *(uint32_t *)((char *)s3 + 196) = 1;
    *(uint32_t *)((char *)s3 + 13656) = (*(uint32_t *)((char *)(s3) + 24));
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_164, 0, 64); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    local_16c = 20000;
    local_18c = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(s0, 3225419776 + 25344, s1); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_h264e_t32v_init0x590; }

    /* fragment 11: MemoryAccess */
    s7 = *(uint32_t *)((char *)s3 + 13656);

    /* fragment 12: Branch */
    s0 = 0;
    if (s7 <= 0) { goto hwicodec_pf_h264e_t32v_init0x1d0; }

    /* fragment 13: Arithmetic */
    s6 = s3 + 13660;
    s2 = s6;
    s5 = (uintptr_t)&local_1a4;

hwicodec_pf_h264e_t32v_init0x124:
    /* fragment 14: Arithmetic */
    v0 = s1;
    v1 = s2;

hwicodec_pf_h264e_t32v_init0x12c:
    /* fragment 15: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)v0 + 4);
    a1 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 16: Branch */
    v1 = v1 + 16;
    if (v0 != s5) { goto hwicodec_pf_h264e_t32v_init0x12c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(2168); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_18;

    /* fragment 19: Branch */
    int _bc_v0_19 = v0 == 0;
    *(uint32_t *)((char *)s2 + 64) = v0;
    if (_bc_v0_19) { goto hwicodec_pf_h264e_t32v_init0x2d4; }

    /* fragment 20: Arithmetic */
    s0 = s0 + 1;

    /* fragment 21: Branch */
    s2 = s2 + 72;
    if (s0 != s7) { goto hwicodec_pf_h264e_t32v_init0x124; }

    /* fragment 22: Arithmetic */
    v0 = s0 << 3;
    t0 = s0 << 6;
    t0 = v0 + t0;
    t0 = t0 + 13660;
    t0 = s3 + t0;
    v0 = s1;

hwicodec_pf_h264e_t32v_init0x194:
    /* fragment 23: Arithmetic */
    v1 = s6;

hwicodec_pf_h264e_t32v_init0x198:
    /* fragment 24: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);
    a2 = *(uint32_t *)((char *)v0 + 4);
    a1 = *(uint32_t *)((char *)v0 + 8);
    a0 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 25: Branch */
    v1 = v1 + 16;
    if (v0 != s5) { goto hwicodec_pf_h264e_t32v_init0x198; }

    /* fragment 26: Arithmetic */
    s6 = s6 + 72;

    /* fragment 27: Branch */
    v0 = s1;
    if (s6 != t0) { goto hwicodec_pf_h264e_t32v_init0x194; }

hwicodec_pf_h264e_t32v_init0x1d0:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h264e_init_bpool)(s3, s4); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_h264e_t32v_init0x5b0; }

    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 31: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28432);
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x3e4; }

hwicodec_pf_h264e_t32v_init0x1f4:
    /* fragment 32: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 9712);
    a3 = *(uint32_t *)((char *)s3 + 24);

    /* fragment 33: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != a3) { goto hwicodec_pf_h264e_t32v_init0x54c; }

    /* fragment 34: Branch */
    s0 = 0;
    if (v0 <= 0) { goto hwicodec_pf_h264e_t32v_init0x270; }

    /* fragment 35: Arithmetic */
    s2 = s3 + 13696;

    /* fragment 36: Branch */
    s4 = s3 + 9392;
    goto hwicodec_pf_h264e_t32v_init0x238;

hwicodec_pf_h264e_t32v_init0x218:
    /* fragment 37: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 0);
    s0 = s0 + 1;
    s2 = s2 + 72;
    *(uint32_t *)((char *)s2 + -72) = v0;
    v0 = *(uint32_t *)((char *)s3 + 9712);
    v0 = s0 < v0;

    /* fragment 38: Branch */
    s4 = s4 + 20;
    if (v0 == 0) { goto hwicodec_pf_h264e_t32v_init0x270; }

hwicodec_pf_h264e_t32v_init0x238:
    /* fragment 39: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 40: Branch */
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x218; }

    /* fragment 41: CallSetup */
    /* unmatched fragment 41 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 42e1c:	8e840000 	lw	a0,0(s4) */
    /* asm: 42e20:	8e7900a0 	lw	t9,160(s3) */
    /* asm: 42e24:	26100001 	addiu	s0,s0,1 */
    /* asm: 42e28:	0320f809 	jalr	t9 */
    /* asm: 42e2c:	26520048 	addiu	s2,s2,72 */

    /* fragment 42: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s2 + -72) = v0;
    v0 = *(uint32_t *)((char *)s3 + 9712);
    v0 = s0 < v0;

    /* fragment 43: Branch */
    s4 = s4 + 20;
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x238; }

hwicodec_pf_h264e_t32v_init0x270:
    /* fragment 44: MemoryAccess */
    s0 = *(uint32_t *)((char *)s3 + 196);
    v0 = s0 < 2;

    /* fragment 45: Branch */
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x28c; }

    /* fragment 46: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 92);

    /* fragment 47: Branch */
    if (v0 < 0) { goto hwicodec_pf_h264e_t32v_init0x4e0; }

hwicodec_pf_h264e_t32v_init0x28c:
    /* fragment 48: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 120);

    /* fragment 49: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29448);
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x480; }

hwicodec_pf_h264e_t32v_init0x298:
    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 132);

    /* fragment 51: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32200);
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x394; }

hwicodec_pf_h264e_t32v_init0x2a4:
    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 53: Arithmetic */
    v0 = 0;

    /* fragment 54: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h264e_t32v_init0x2d4:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21100, s0); /* jalr target resolved by relocation */

    /* fragment 56: StackAccess */
    gp = local_18;

hwicodec_pf_h264e_t32v_init0x2f4:
    /* fragment 57: Arithmetic */
    s2 = s0 - 1;

    /* fragment 58: Branch */
    v0 = s0 << 3;
    if (s2 < 0) { goto hwicodec_pf_h264e_t32v_init0x334; }

    /* fragment 59: CallSetup */
    s0 = s0 << 6;
    s0 = v0 + s0;
    s0 = s0 + 13652;
    s0 = s3 + s0;
    s4 = -1;

hwicodec_pf_h264e_t32v_init0x314:
    /* fragment 60: CallSetup */
    s0 = s0 - 72;
    s2 = s2 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_18;

    /* fragment 62: Branch */
    *(uint32_t *)((char *)s0 + 72) = 0;
    if (s2 != s4) { goto hwicodec_pf_h264e_t32v_init0x314; }

hwicodec_pf_h264e_t32v_init0x334:
    /* fragment 63: CallSetup */
    local_17c = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 192), 3225419776 + 25345, s1); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_18;

hwicodec_pf_h264e_t32v_init0x358:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s3) + 192)); /* jalr target resolved by relocation */

    /* fragment 66: Arithmetic */
    v0 = -1;

hwicodec_pf_h264e_t32v_init0x368:
    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h264e_t32v_init0x394:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)watermark_init)(a0); /* jalr target resolved by relocation */

    /* fragment 69: StackAccess */
    gp = local_18;

    /* fragment 70: Branch */
    int _bc_v0_70 = v0 != 0;
    *(uint32_t *)((char *)s3 + 15072) = v0;
    if (_bc_v0_70) { goto hwicodec_pf_h264e_t32v_init0x2a4; }

    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20912); /* jalr target resolved by relocation */

    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 120);

    /* fragment 73: Branch */
    gp = local_18;
    if (v0 == 0) { goto hwicodec_pf_h264e_t32v_init0x4b8; }

    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)private_tlb_close)(s3, 0); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x4b8;

hwicodec_pf_h264e_t32v_init0x3e4:
    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_tlb)(s3, *(uint32_t *)((char *)(s3) + 208), *(uint32_t *)((char *)(s3) + 204), 0); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_h264e_t32v_init0x460; }

    /* fragment 78: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 200);

    /* fragment 79: Branch */
    if (v0 <= 0) { goto hwicodec_pf_h264e_t32v_init0x430; }

    /* fragment 80: Arithmetic */
    v1 = v0 << 5;
    v1 = v1 + 241;
    v0 = s3 + 241;
    v1 = s3 + v1;
    a0 = 1;

hwicodec_pf_h264e_t32v_init0x420:
    /* fragment 81: MemoryAccess */
    *(uint8_t *)((char *)v0 + 0) = a0;
    v0 = v0 + 32;

    /* fragment 82: Branch */
    if (v0 != v1) { goto hwicodec_pf_h264e_t32v_init0x420; }

hwicodec_pf_h264e_t32v_init0x430:
    /* fragment 83: MemoryAccess */
    a1 = *(uint32_t *)((char *)s3 + 112);

    /* fragment 84: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28432);
    if (a1 == 0) { goto hwicodec_pf_h264e_t32v_init0x1f4; }

    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_tlb)(s3); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_h264e_t32v_init0x1f4; }

hwicodec_pf_h264e_t32v_init0x460:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21040); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x4c8;

hwicodec_pf_h264e_t32v_init0x480:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)private_tlb_open)(s3, 0, *(uint32_t *)((char *)(s3) + 124), *(uint32_t *)((char *)(s3) + 128)); /* jalr target resolved by relocation */

    /* fragment 90: Branch */
    gp = local_18;
    if (v0 == 0) { goto hwicodec_pf_h264e_t32v_init0x298; }

    /* fragment 91: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20936); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_18;

hwicodec_pf_h264e_t32v_init0x4b8:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s3) + 15076)); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_18;

hwicodec_pf_h264e_t32v_init0x4c8:
    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_pf_deinit_bpool)(s3); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_18;

    /* fragment 97: Branch */
    s0 = *(uint32_t *)((char *)(s3) + 13656);
    goto hwicodec_pf_h264e_t32v_init0x2f4;

hwicodec_pf_h264e_t32v_init0x4e0:
    /* fragment 98: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 13656);
    v0 = v0 < 2;

    /* fragment 99: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (v0 != 0) { goto hwicodec_pf_h264e_t32v_init0x28c; }

    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(96); /* jalr target resolved by relocation */

    /* fragment 101: StackAccess */
    gp = local_18;

    /* fragment 102: Branch */
    int _bc_v0_102 = v0 == 0;
    *(uint32_t *)((char *)s3 + 15076) = v0;
    if (_bc_v0_102) { goto hwicodec_pf_h264e_t32v_init0x5d4; }

    /* fragment 103: CallSetup */
    local_10 = *(uint32_t *)((char *)(s3) + 88);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)init_id_pos)(v0, *(uint32_t *)((char *)(s3) + 28), 0, s0 - 1); /* jalr target resolved by relocation */

    /* fragment 104: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_h264e_t32v_init0x28c; }

    /* fragment 105: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20956); /* jalr target resolved by relocation */

    /* fragment 106: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x4b8;

hwicodec_pf_h264e_t32v_init0x54c:
    /* fragment 107: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, a2 - 21016); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x4c8;

hwicodec_pf_h264e_t32v_init0x56c:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32720)) + 24964, s1 - 21140); /* jalr target resolved by relocation */

    /* fragment 110: Branch */
    v0 = -1;
    goto hwicodec_pf_h264e_t32v_init0x368;

hwicodec_pf_h264e_t32v_init0x590:
    /* fragment 111: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21124); /* jalr target resolved by relocation */

    /* fragment 112: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x358;

hwicodec_pf_h264e_t32v_init0x5b0:
    /* fragment 113: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21060); /* jalr target resolved by relocation */

    /* fragment 114: StackAccess */
    gp = local_18;

    /* fragment 115: Branch */
    s0 = *(uint32_t *)((char *)(s3) + 13656);
    goto hwicodec_pf_h264e_t32v_init0x2f4;

hwicodec_pf_h264e_t32v_init0x5d4:
    /* fragment 116: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20980); /* jalr target resolved by relocation */

    /* fragment 117: Branch */
    gp = local_18;
    goto hwicodec_pf_h264e_t32v_init0x4c8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
