
int32_t hwicodec_pf_h265e_t32v_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    char local_164[64];
    uint32_t local_16c = 0;
    uint32_t local_178 = 0;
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
    gp = 0x1b2388;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = 3552;
    v0 = v0 + 3088;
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
    *(uint32_t *)((char *)a0 + 84) = v1;
    v1 = s4;
    a0 = v0 + 320;

hwicodec_pf_h265e_t32v_init0x58:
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
    if (v0 != a0) { goto hwicodec_pf_h265e_t32v_init0x58; }

    /* fragment 4: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32704);
    *(uint32_t *)((char *)v1 + 0) = (*(uint32_t *)((char *)(v0) + 0));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)(s1 - 21140, 524288 + 18); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    s0 = v0;

    /* fragment 6: StackAccess */
    gp = local_18;

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 < 0;
    *(uint32_t *)((char *)s3 + 192) = v0;
    if (_bc_v0_7) { goto hwicodec_pf_h265e_t32v_init0x438; }

    /* fragment 8: CallSetup */
    s1 = (uintptr_t)&local_164;
    *(uint32_t *)((char *)s3 + 196) = 1;
    *(uint32_t *)((char *)s3 + 13656) = (*(uint32_t *)((char *)(s3) + 16));
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_164, 0, 64); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    local_16c = 20000;
    local_178 = 16;
    local_18c = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(s0, 3225419776 + 25344, s1); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_init0x45c; }

    /* fragment 11: MemoryAccess */
    s7 = *(uint32_t *)((char *)s3 + 13656);

    /* fragment 12: Branch */
    s0 = 0;
    if (s7 <= 0) { goto hwicodec_pf_h265e_t32v_init0x1dc; }

    /* fragment 13: Arithmetic */
    s6 = s3 + 13660;
    s2 = s6;
    s5 = (uintptr_t)&local_1a4;

hwicodec_pf_h265e_t32v_init0x130:
    /* fragment 14: Arithmetic */
    v0 = s1;
    v1 = s2;

hwicodec_pf_h265e_t32v_init0x138:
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
    if (v0 != s5) { goto hwicodec_pf_h265e_t32v_init0x138; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(3552); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_18;

    /* fragment 19: Branch */
    int _bc_v0_19 = v0 == 0;
    *(uint32_t *)((char *)s2 + 64) = v0;
    if (_bc_v0_19) { goto hwicodec_pf_h265e_t32v_init0x298; }

    /* fragment 20: Arithmetic */
    s0 = s0 + 1;

    /* fragment 21: Branch */
    s2 = s2 + 72;
    if (s0 != s7) { goto hwicodec_pf_h265e_t32v_init0x130; }

    /* fragment 22: Arithmetic */
    v0 = s0 << 3;
    t0 = s0 << 6;
    t0 = v0 + t0;
    t0 = t0 + 13660;
    t0 = s3 + t0;
    v0 = s1;

hwicodec_pf_h265e_t32v_init0x1a0:
    /* fragment 23: Arithmetic */
    v1 = s6;

hwicodec_pf_h265e_t32v_init0x1a4:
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
    if (v0 != s5) { goto hwicodec_pf_h265e_t32v_init0x1a4; }

    /* fragment 26: Arithmetic */
    s6 = s6 + 72;

    /* fragment 27: Branch */
    v0 = s1;
    if (s6 != t0) { goto hwicodec_pf_h265e_t32v_init0x1a0; }

hwicodec_pf_h265e_t32v_init0x1dc:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h265e_init_bpool)(s3, s4); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_init0x47c; }

    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 9712);
    a3 = *(uint32_t *)((char *)s3 + 16);

    /* fragment 31: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != a3) { goto hwicodec_pf_h265e_t32v_init0x418; }

    /* fragment 32: Branch */
    s0 = 0;
    if (v0 <= 0) { goto hwicodec_pf_h265e_t32v_init0x240; }

    /* fragment 33: CallSetup */
    s4 = s3 + 9392;
    s2 = s3 + 13696;

hwicodec_pf_h265e_t32v_init0x214:
    /* fragment 34: CallSetup */
    /* unmatched fragment 34 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 5792c:	8e840000 	lw	a0,0(s4) */
    /* asm: 57930:	8e7900a0 	lw	t9,160(s3) */
    /* asm: 57934:	26100001 	addiu	s0,s0,1 */
    /* asm: 57938:	0320f809 	jalr	t9 */
    /* asm: 5793c:	26940014 	addiu	s4,s4,20 */

    /* fragment 35: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s2 + 0) = v0;
    v0 = *(uint32_t *)((char *)s3 + 9712);
    v0 = s0 < v0;

    /* fragment 36: Branch */
    s2 = s2 + 72;
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_init0x214; }

hwicodec_pf_h265e_t32v_init0x240:
    /* fragment 37: MemoryAccess */
    s0 = *(uint32_t *)((char *)s3 + 196);
    v0 = s0 < 2;

    /* fragment 38: Branch */
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_init0x25c; }

    /* fragment 39: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 64);

    /* fragment 40: Branch */
    if (v0 < 0) { goto hwicodec_pf_h265e_t32v_init0x3b0; }

hwicodec_pf_h265e_t32v_init0x25c:
    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 80);

    /* fragment 42: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32200);
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_init0x358; }

hwicodec_pf_h265e_t32v_init0x268:
    /* fragment 43: Arithmetic */
    v0 = 0;

hwicodec_pf_h265e_t32v_init0x26c:
    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_t32v_init0x298:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21100, s0); /* jalr target resolved by relocation */

    /* fragment 46: StackAccess */
    gp = local_18;

hwicodec_pf_h265e_t32v_init0x2b8:
    /* fragment 47: Arithmetic */
    s2 = s0 - 1;

    /* fragment 48: Branch */
    v0 = s0 << 3;
    if (s2 < 0) { goto hwicodec_pf_h265e_t32v_init0x2f8; }

    /* fragment 49: CallSetup */
    s0 = s0 << 6;
    s0 = v0 + s0;
    s0 = s0 + 13652;
    s0 = s3 + s0;
    s4 = -1;

hwicodec_pf_h265e_t32v_init0x2d8:
    /* fragment 50: CallSetup */
    s0 = s0 - 72;
    s2 = s2 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 51: StackAccess */
    gp = local_18;

    /* fragment 52: Branch */
    *(uint32_t *)((char *)s0 + 72) = 0;
    if (s2 != s4) { goto hwicodec_pf_h265e_t32v_init0x2d8; }

hwicodec_pf_h265e_t32v_init0x2f8:
    /* fragment 53: CallSetup */
    local_17c = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 192), 3225419776 + 25345, s1); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_18;

hwicodec_pf_h265e_t32v_init0x31c:
    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s3) + 192)); /* jalr target resolved by relocation */

    /* fragment 56: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 57: Arithmetic */
    v0 = -1;

    /* fragment 58: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_t32v_init0x358:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)watermark_init)(a0); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_18;

    /* fragment 61: Branch */
    int _bc_v0_61 = v0 != 0;
    *(uint32_t *)((char *)s3 + 15072) = v0;
    if (_bc_v0_61) { goto hwicodec_pf_h265e_t32v_init0x268; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20912); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_18;

hwicodec_pf_h265e_t32v_init0x388:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s3) + 15076)); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_18;

hwicodec_pf_h265e_t32v_init0x398:
    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)hwicodec_pf_deinit_bpool)(s3); /* jalr target resolved by relocation */

    /* fragment 67: StackAccess */
    gp = local_18;

    /* fragment 68: Branch */
    s0 = *(uint32_t *)((char *)(s3) + 13656);
    goto hwicodec_pf_h265e_t32v_init0x2b8;

hwicodec_pf_h265e_t32v_init0x3b0:
    /* fragment 69: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 13656);
    v0 = v0 < 2;

    /* fragment 70: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (v0 != 0) { goto hwicodec_pf_h265e_t32v_init0x25c; }

    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(96); /* jalr target resolved by relocation */

    /* fragment 72: StackAccess */
    gp = local_18;

    /* fragment 73: Branch */
    int _bc_v0_73 = v0 == 0;
    *(uint32_t *)((char *)s3 + 15076) = v0;
    if (_bc_v0_73) { goto hwicodec_pf_h265e_t32v_init0x4a0; }

    /* fragment 74: CallSetup */
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)init_id_pos)(v0, *(uint32_t *)((char *)(s3) + 20), 0, s0 - 1); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    gp = local_18;
    if (v0 >= 0) { goto hwicodec_pf_h265e_t32v_init0x25c; }

    /* fragment 76: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20956); /* jalr target resolved by relocation */

    /* fragment 77: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_t32v_init0x388;

hwicodec_pf_h265e_t32v_init0x418:
    /* fragment 78: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, a2 - 21016); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_t32v_init0x398;

hwicodec_pf_h265e_t32v_init0x438:
    /* fragment 80: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32720)) + 24964, s1 - 21140); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    v0 = -1;
    goto hwicodec_pf_h265e_t32v_init0x26c;

hwicodec_pf_h265e_t32v_init0x45c:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 8624); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_t32v_init0x31c;

hwicodec_pf_h265e_t32v_init0x47c:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 21060); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_18;

    /* fragment 86: Branch */
    s0 = *(uint32_t *)((char *)(s3) + 13656);
    goto hwicodec_pf_h265e_t32v_init0x2b8;

hwicodec_pf_h265e_t32v_init0x4a0:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s3, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 20980); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_t32v_init0x398;

    return (int32_t)v0;
}
