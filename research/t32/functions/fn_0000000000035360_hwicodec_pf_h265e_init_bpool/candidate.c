
int64_t hwicodec_pf_h265e_init_bpool(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_c20 = 0;
    uint32_t local_c24 = 0;
    uint32_t local_c28 = 0;
    uint32_t local_c2c = 0;
    uint32_t local_c30 = 0;
    uint32_t local_c34 = 0;
    uint32_t local_c38 = 0;
    uint32_t local_c3c = 0;
    uint32_t local_c40 = 0;
    uint32_t local_c44 = 0;
    uint32_t local_c48 = 0;
    uint32_t local_c4c = 0;
    uint32_t local_c50 = 0;
    uint32_t local_c54 = 0;
    uint32_t local_c58 = 0;
    uint32_t local_c5c = 0;
    uint32_t local_c60 = 0;
    uint32_t local_c64 = 0;
    uint32_t local_c68 = 0;
    uint32_t local_c6c = 0;
    uint32_t local_c70 = 0;
    uint32_t local_c74 = 0;
    uint32_t local_c78 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d4740;

    /* fragment 1: StackAccess */
    local_c5c = s3;
    local_c54 = s1;
    local_18 = gp;
    local_c74 = ra;
    local_c70 = s8;
    local_c6c = s7;
    local_c68 = s6;
    local_c64 = s5;
    local_c60 = s4;
    local_c58 = s2;
    local_c50 = s0;
    v0 = *(uint32_t *)((char *)a0 + 16);
    v1 = *(uint32_t *)((char *)a0 + 36);
    s0 = *(uint32_t *)((char *)a0 + 24);
    a3 = v0;
    s2 = *(uint32_t *)((char *)a0 + 28);
    local_c78 = a0;
    t0 = v1;
    local_c40 = v0;
    local_c3c = v1;
    v0 = *(uint32_t *)((char *)a0 + 32);
    v1 = a0;
    a0 = *(uint32_t *)((char *)a0 + 72);
    v1 = *(uint32_t *)((char *)v1 + 76);
    a2 = -16;
    a0 = a0 + 15;
    a0 = a0 & a2;
    local_c34 = a0;
    v1 = v1 + 15;
    a0 = local_c78;

    /* fragment 2: Arithmetic */
    v1 = v1 & a2;

    /* fragment 3: StackAccess */
    local_c38 = v1;
    v1 = 9;
    *(uint32_t *)((char *)a0 + 8404) = v1;
    v1 = 1;
    *(uint32_t *)((char *)a0 + 9060) = v1;
    v1 = 2;
    local_c44 = v0;
    *(uint32_t *)((char *)a0 + 8732) = 0;
    *(uint32_t *)((char *)a0 + 8728) = s0;
    *(uint32_t *)((char *)a0 + 9056) = 0;
    *(uint32_t *)((char *)a0 + 9388) = v1;
    v1 = 3;
    t1 = v0;
    *(uint32_t *)((char *)a0 + 9716) = v1;
    v0 = s0 + a3;
    v1 = 4;
    v0 = v0 + a3;
    *(uint32_t *)((char *)a0 + 10044) = v1;
    v1 = 5;
    s3 = 0 < t1;
    v0 = v0 + s2;
    *(uint32_t *)((char *)a0 + 10372) = v1;
    v1 = 6;
    v0 = v0 + s3;
    *(uint32_t *)((char *)a0 + 10700) = v1;
    v1 = 7;
    v0 = v0 + t0;
    *(uint32_t *)((char *)a0 + 11028) = v1;
    v1 = 8;
    s1 = a1;

    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)a0 + 9384) = a3;
    *(uint32_t *)((char *)a0 + 9712) = a3;
    *(uint32_t *)((char *)a0 + 10040) = 0;
    *(uint32_t *)((char *)a0 + 10368) = 0;
    *(uint32_t *)((char *)a0 + 10696) = s2;
    *(uint32_t *)((char *)a0 + 11024) = s3;
    *(uint32_t *)((char *)a0 + 11356) = v1;
    *(uint32_t *)((char *)a0 + 11352) = t0;

    /* fragment 5: Branch */
    *(uint32_t *)((char *)a0 + 200) = v0;
    if (s0 != 0) { goto hwicodec_pf_h265e_init_bpool0x874; }

    /* fragment 6: CallSetup */
    local_c48 = 0;
    local_c28 = 0;
    local_c20 = 0;

hwicodec_pf_h265e_init_bpool0x138:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_cal_bufsize)(local_c78, s1 + 108, s5, s4); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    s6 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 32, 0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 32, 0); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    a1 = v0 + 31;
    a0 = v0 < 0;
    v1 = s5 < 0;
    if (a0 != 0) { v0 = a1; }
    s4 = s5 + 31;
    if (v1 == 0) { s4 = s5; }
    v1 = v0;
    v0 = (int32_t)s4 >> 5;
    s4 = (int32_t)v1 >> 5;
    s4 = v0 * s4;

    /* fragment 12: StackAccess */
    v0 = local_c78;
    v1 = 6;
    gp = local_18;
    v0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 13: Branch */
    s7 = s4 << 2;
    if (v0 == v1) { goto hwicodec_pf_h265e_init_bpool0xa68; }

    /* fragment 14: Arithmetic */
    v1 = 7;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32100);
    if (v0 == v1) { goto hwicodec_pf_h265e_init_bpool0xabc; }

hwicodec_pf_h265e_init_bpool0x1dc:
    /* fragment 16: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32100);

hwicodec_pf_h265e_init_bpool0x1e0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s6, 256, 0); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s6 = v0;

    /* fragment 19: Branch */
    gp = local_18;
    if (s2 == 0) { goto hwicodec_pf_h265e_init_bpool0x5d4; }

    /* fragment 20: StackAccess */
    v0 = local_c78;
    v1 = *(uint32_t *)((char *)v0 + 8);
    v0 = 6;

    /* fragment 21: Branch */
    int _bc_v1_21 = v1 == v0;
    v0 = local_c44;
    if (_bc_v1_21) { goto hwicodec_pf_h265e_init_bpool0x700; }

    /* fragment 22: Branch */
    int _bc_v0_22 = v0 == 0;
    v0 = 7;
    if (_bc_v0_22) { goto hwicodec_pf_h265e_init_bpool0x700; }

    /* fragment 23: Arithmetic */
    s4 = 0;

    /* fragment 24: Branch */
    s5 = 0;
    if (v1 == v0) { goto hwicodec_pf_h265e_init_bpool0x7bc; }

hwicodec_pf_h265e_init_bpool0x224:
    /* fragment 25: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32100);

hwicodec_pf_h265e_init_bpool0x228:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 256, 0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_18;
    s7 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 256, 0); /* jalr target resolved by relocation */

    /* fragment 28: Arithmetic */
    v0 = s7 + v0;

    /* fragment 29: StackAccess */
    local_c30 = v0;
    s8 = s2 * v0;
    v0 = local_c44;

    /* fragment 30: Branch */
    gp = local_18;
    if (v0 != 0) { goto hwicodec_pf_h265e_init_bpool0x5e8; }

hwicodec_pf_h265e_init_bpool0x26c:
    /* fragment 31: Arithmetic */
    s4 = 0;

    /* fragment 32: StackAccess */
    local_c2c = 0;
    local_c24 = 0;

hwicodec_pf_h265e_init_bpool0x278:
    /* fragment 33: StackAccess */
    v0 = local_c3c;

    /* fragment 34: Branch */
    s5 = 0;
    if (v0 == 0) { goto hwicodec_pf_h265e_init_bpool0x34c; }

    /* fragment 35: StackAccess */
    v0 = local_c78;
    v1 = *(uint32_t *)((char *)v0 + 8);
    v0 = 6;

    /* fragment 36: Branch */
    int _bc_v1_36 = v1 == v0;
    v0 = local_c44;
    if (_bc_v1_36) { goto hwicodec_pf_h265e_init_bpool0x668; }

    /* fragment 37: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32100);

hwicodec_pf_h265e_init_bpool0x29c:
    /* fragment 38: CallSetup */
    a0 = local_c34;

hwicodec_pf_h265e_init_bpool0x2a0:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_align)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_18;
    s5 = local_c38;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 16, 0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_18;
    s3 = s3 * v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 64, 0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_18;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 16, 0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_18;
    v0 = s5 * v0;
    v1 = v0 >> 31;
    s5 = v1 + v0;
    s5 = (int32_t)s5 >> 1;

hwicodec_pf_h265e_init_bpool0x318:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s3, 256, 0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_18;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 256, 0); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    local_c4c = v0;

hwicodec_pf_h265e_init_bpool0x34c:
    /* fragment 47: CallSetup */
    /* unmatched fragment 47 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 356ac:	8fa20c40 	lw	v0,3136(sp) */
    /* asm: 356b0:	8fa30c48 	lw	v1,3144(sp) */
    /* asm: 356b4:	24060100 	li	a2,256 */
    /* asm: 356b8:	70562002 	mul	a0,v0,s6 */
    /* asm: 356bc:	8fa20c4c 	lw	v0,3148(sp) */
    /* asm: 356c0:	02a29821 	addu	s3,s5,v0 */
    /* asm: 356c4:	8fa20c78 	lw	v0,3192(sp) */
    /* asm: 356c8:	8c590098 	lw	t9,152(v0) */
    /* asm: 356cc:	00832821 	addu	a1,a0,v1 */
    /* asm: 356d0:	8c440000 	lw	a0,0(v0) */
    /* asm: 356d4:	8fa20c3c 	lw	v0,3132(sp) */
    /* asm: 356d8:	00be2821 	addu	a1,a1,s8 */
    /* asm: 356dc:	00b42821 	addu	a1,a1,s4 */
    /* asm: 356e0:	70531802 	mul	v1,v0,s3 */
    /* asm: 356e4:	8fa20c78 	lw	v0,3192(sp) */
    /* asm: 356e8:	00652821 	addu	a1,v1,a1 */
    /* asm: 356ec:	0320f809 	jalr	t9 */
    /* asm: 356f0:	ac4500cc 	sw	a1,204(v0) */

    /* fragment 48: StackAccess */
    v1 = local_c78;
    gp = local_18;

    /* fragment 49: Branch */
    int _bc_v0_49 = v0 == 0;
    *(uint32_t *)((char *)v1 + 208) = v0;
    if (_bc_v0_49) { goto hwicodec_pf_h265e_init_bpool0xc94; }

    /* fragment 50: StackAccess */
    local_20 = 0;
    local_24 = 0;

    /* fragment 51: Branch */
    local_28 = 0;
    if (s0 <= 0) { goto hwicodec_pf_h265e_init_bpool0xd00; }

    /* fragment 52: CallSetup */
    s4 = (uintptr_t)&local_20;
    s8 = 0;

hwicodec_pf_h265e_init_bpool0x3bc:
    /* fragment 53: CallSetup */
    *(uint32_t *)((char *)s4 + 0) = 0;
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c28, *(uint32_t *)((char *)(s1) + 0), *(uint32_t *)((char *)(s1) + 4)); /* jalr target resolved by relocation */

    /* fragment 54: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s4 + 4) = v0;
    v0 = local_c20;
    s4 = s4 + 12;

    /* fragment 55: Branch */
    *(uint32_t *)((char *)s4 + -4) = v0;
    if (s0 != s8) { goto hwicodec_pf_h265e_init_bpool0x3bc; }

hwicodec_pf_h265e_init_bpool0x3f0:
    /* fragment 56: StackAccess */
    v0 = local_c40;

    /* fragment 57: Branch */
    a2 = s0 + v0;
    if (v0 <= 0) { goto hwicodec_pf_h265e_init_bpool0x470; }

    /* fragment 58: Arithmetic */
    v1 = s0 << 2;
    a1 = a2 << 2;
    s0 = s0 << 4;
    v0 = a2 << 4;
    a0 = (uintptr_t)&local_20;
    v0 = v0 - a1;
    v1 = s0 - v1;
    v1 = a0 + v1;
    v0 = a0 + v0;
    a1 = 2;

hwicodec_pf_h265e_init_bpool0x424:
    /* fragment 59: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a1;
    *(uint32_t *)((char *)v1 + 4) = 0;
    *(uint32_t *)((char *)v1 + 8) = 0;
    v1 = v1 + 12;

    /* fragment 60: Branch */
    if (v1 != v0) { goto hwicodec_pf_h265e_init_bpool0x424; }

    /* fragment 61: StackAccess */
    v1 = local_c40;
    s0 = v1 + a2;
    a1 = s0 << 2;
    v1 = s0 << 4;
    v1 = v1 - a1;
    v1 = a0 + v1;
    a0 = 3;

hwicodec_pf_h265e_init_bpool0x458:
    /* fragment 62: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;
    *(uint32_t *)((char *)v0 + 4) = s6;
    *(uint32_t *)((char *)v0 + 8) = 0;
    v0 = v0 + 12;

    /* fragment 63: Branch */
    if (v0 != v1) { goto hwicodec_pf_h265e_init_bpool0x458; }

hwicodec_pf_h265e_init_bpool0x470:
    /* fragment 64: StackAccess */
    a0 = local_c3c;

    /* fragment 65: Branch */
    v0 = s0 << 4;
    if (a0 <= 0) { goto hwicodec_pf_h265e_init_bpool0xd28; }

    /* fragment 66: CallSetup */
    v1 = s0 << 2;
    v1 = v0 - v1;
    v0 = (uintptr_t)&local_20;
    s8 = v0 + v1;
    s6 = a0 + s0;
    s4 = 8;

hwicodec_pf_h265e_init_bpool0x494:
    /* fragment 67: CallSetup */
    *(uint32_t *)((char *)s8 + 0) = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s3, *(uint32_t *)((char *)(s1) + 288), *(uint32_t *)((char *)(s1) + 292)); /* jalr target resolved by relocation */

    /* fragment 68: Arithmetic */
    s0 = s0 + 1;

    /* fragment 69: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s8 + 4) = v0;
    *(uint32_t *)((char *)s8 + 8) = s5;

    /* fragment 70: Branch */
    s8 = s8 + 12;
    if (s0 != s6) { goto hwicodec_pf_h265e_init_bpool0x494; }

hwicodec_pf_h265e_init_bpool0x4c4:
    /* fragment 71: Branch */
    v0 = s6 << 4;
    if (s2 <= 0) { goto hwicodec_pf_h265e_init_bpool0x518; }

    /* fragment 72: CallSetup */
    s3 = s6 << 2;
    s3 = v0 - s3;
    v0 = (uintptr_t)&local_20;
    s3 = v0 + s3;
    s5 = 0;
    s0 = 6;

hwicodec_pf_h265e_init_bpool0x4e4:
    /* fragment 73: CallSetup */
    *(uint32_t *)((char *)s3 + 0) = s0;
    s5 = s5 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c30, *(uint32_t *)((char *)(s1) + 216), *(uint32_t *)((char *)(s1) + 220)); /* jalr target resolved by relocation */

    /* fragment 74: Arithmetic */
    s3 = s3 + 12;

    /* fragment 75: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s3 + -8) = v0;

    /* fragment 76: Branch */
    *(uint32_t *)((char *)s3 + -4) = s7;
    if (s2 != s5) { goto hwicodec_pf_h265e_init_bpool0x4e4; }

    /* fragment 77: Arithmetic */
    s6 = s2 + s6;

hwicodec_pf_h265e_init_bpool0x518:
    /* fragment 78: StackAccess */
    v0 = local_c44;

    /* fragment 79: Branch */
    int _bc_v0_79 = v0 == 0;
    v0 = s6 << 4;
    if (_bc_v0_79) { goto hwicodec_pf_h265e_init_bpool0x564; }

    /* fragment 80: CallSetup */
    s0 = s6 << 2;
    s0 = v0 - s0;
    s0 = (uintptr_t)&local_20 + s0;
    *(uint32_t *)((char *)s0 + 0) = 7;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c2c, *(uint32_t *)((char *)(s1) + 252), *(uint32_t *)((char *)(s1) + 256)); /* jalr target resolved by relocation */

    /* fragment 81: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s0 + 4) = v0;
    v0 = local_c24;
    s6 = s6 + 1;
    *(uint32_t *)((char *)s0 + 8) = v0;

hwicodec_pf_h265e_init_bpool0x564:
    /* fragment 82: StackAccess */
    v0 = local_c78;
    v0 = *(uint32_t *)((char *)v0 + 200);

    /* fragment 83: Branch */
    int _bc_s6_83 = s6 != v0;
    v0 = local_c38;
    if (_bc_s6_83) { goto hwicodec_pf_h265e_init_bpool0xb70; }

    /* fragment 84: CallSetup */
    local_14 = 0;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_init_soc_bpool)(local_c78, s1, &local_20, local_c34); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_18;

    /* fragment 86: Branch */
    v1 = 0;
    if (v0 < 0) { goto hwicodec_pf_h265e_init_bpool0xd08; }

hwicodec_pf_h265e_init_bpool0x5a0:
    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 88: Arithmetic */
    v0 = v1;

    /* fragment 89: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_init_bpool0x5d4:
    /* fragment 90: StackAccess */
    v0 = local_c44;
    s8 = 0;
    local_c30 = 0;

    /* fragment 91: Branch */
    s7 = 0;
    if (v0 == 0) { goto hwicodec_pf_h265e_init_bpool0x26c; }

hwicodec_pf_h265e_init_bpool0x5e8:
    /* fragment 92: StackAccess */
    v0 = local_c78;
    v1 = 6;
    v0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 93: Branch */
    int _bc_v0_93 = v0 == v1;
    v1 = 7;
    if (_bc_v0_93) { goto hwicodec_pf_h265e_init_bpool0x944; }

    /* fragment 94: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32100);
    if (v0 == v1) { goto hwicodec_pf_h265e_init_bpool0xbd4; }

    /* fragment 95: CallSetup */
    s4 = 0;
    s5 = 0;

hwicodec_pf_h265e_init_bpool0x60c:
    /* fragment 96: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 256, 0); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_18;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 256, 0); /* jalr target resolved by relocation */

    /* fragment 98: StackAccess */
    v1 = local_c78;
    gp = local_18;
    s4 = *(uint32_t *)((char *)v1 + 32);
    v1 = s5 * s4;

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 359ac:	00600013 	mtlo	v1 */

    /* fragment 100: StackAccess */
    local_c24 = v1;

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 359b4:	70540000 	madd	v0,s4 */

    /* fragment 102: Arithmetic */
    /* unmatched fragment 102 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 359b8:	00001012 	mflo	v0 */

    /* fragment 103: StackAccess */
    local_c2c = v0;

    /* fragment 104: Branch */
    s4 = v0 * s3;
    goto hwicodec_pf_h265e_init_bpool0x278;

hwicodec_pf_h265e_init_bpool0x668:
    /* fragment 105: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32100);
    if (v0 == 0) { goto hwicodec_pf_h265e_init_bpool0x29c; }

    /* fragment 106: Branch */
    a0 = local_c34;
    if (s2 == 0) { goto hwicodec_pf_h265e_init_bpool0x2a0; }

    /* fragment 107: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_align)(a0); /* jalr target resolved by relocation */

    /* fragment 108: CallSetup */
    gp = local_18;
    s5 = local_c38;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 64, 0); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_18;
    s3 = (v0 + 4) * s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 64, 0); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    gp = local_18;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 64, 0); /* jalr target resolved by relocation */

    /* fragment 111: Arithmetic */
    v1 = v0 >> 31;
    v0 = v1 + v0;
    v0 = (int32_t)v0 >> 1;
    v0 = v0 + 4;

    /* fragment 112: StackAccess */
    gp = local_18;

    /* fragment 113: Branch */
    s5 = v0 * s5;
    goto hwicodec_pf_h265e_init_bpool0x318;

hwicodec_pf_h265e_init_bpool0x700:
    /* fragment 114: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 115: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 64, 0); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_18;
    s4 = local_c38;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 64, 0); /* jalr target resolved by relocation */

    /* fragment 117: CallSetup */
    gp = local_18;
    s5 = ((((*(uint32_t *)((char *)(local_c78) + 40)) + 1) << 6) + v0) * s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 64, 0); /* jalr target resolved by relocation */

    /* fragment 118: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 64, 0); /* jalr target resolved by relocation */

    /* fragment 119: StackAccess */
    v1 = local_c78;
    a0 = v0 >> 31;
    v0 = a0 + v0;
    v1 = *(uint32_t *)((char *)v1 + 40);
    v0 = (int32_t)v0 >> 1;
    v1 = v1 + 1;
    v1 = v1 << 5;
    v0 = v1 + v0;
    v1 = local_c78;
    s4 = v0 * s4;
    v0 = 7;
    v1 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 120: Branch */
    gp = local_18;
    if (v1 != v0) { goto hwicodec_pf_h265e_init_bpool0x224; }

hwicodec_pf_h265e_init_bpool0x7bc:
    /* fragment 121: StackAccess */
    v0 = local_c44;

    /* fragment 122: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32100);
    if (v0 == 0) { goto hwicodec_pf_h265e_init_bpool0x228; }

    /* fragment 123: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 124: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 64, 0); /* jalr target resolved by relocation */

    /* fragment 125: CallSetup */
    gp = local_18;
    s4 = local_c38;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 16, 0); /* jalr target resolved by relocation */

    /* fragment 126: CallSetup */
    gp = local_18;
    s5 = (((*(uint32_t *)((char *)(local_c78) + 40)) << 6) + v0) * s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 64, 0); /* jalr target resolved by relocation */

    /* fragment 127: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 16, 0); /* jalr target resolved by relocation */

    /* fragment 128: StackAccess */
    v1 = local_c78;
    a0 = v0 >> 31;
    v0 = a0 + v0;
    v1 = *(uint32_t *)((char *)v1 + 40);
    v0 = (int32_t)v0 >> 1;
    gp = local_18;
    v1 = v1 << 5;
    v0 = v1 + v0;
    s4 = v0 * s4;
    s5 = s5 + 16384;

    /* fragment 129: Branch */
    s4 = s4 + 8192;
    goto hwicodec_pf_h265e_init_bpool0x224;

hwicodec_pf_h265e_init_bpool0x874:
    /* fragment 130: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 131: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s6, 64, 0); /* jalr target resolved by relocation */

    /* fragment 132: CallSetup */
    gp = local_18;
    s4 = local_c38;
    s5 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 16, 0); /* jalr target resolved by relocation */

    /* fragment 133: CallSetup */
    gp = local_18;
    s5 = s5 * v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s6, 64, 0); /* jalr target resolved by relocation */

    /* fragment 134: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 16, 0); /* jalr target resolved by relocation */

    /* fragment 135: CallSetup */
    gp = local_18;
    s4 = ((s4 * v0) >> 31) + (s4 * v0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s5, 256, 0); /* jalr target resolved by relocation */

    /* fragment 136: CallSetup */
    gp = local_18;
    s4 = (int32_t)s4 >> 1;
    local_c20 = v0;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)((int32_t)s4 >> 1, 256, 0); /* jalr target resolved by relocation */

    /* fragment 137: Arithmetic */
    v0 = s4 + v0;

    /* fragment 138: StackAccess */
    local_c28 = v0;
    v0 = v0 * s0;
    gp = local_18;

    /* fragment 139: Branch */
    local_c48 = v0;
    goto hwicodec_pf_h265e_init_bpool0x138;

hwicodec_pf_h265e_init_bpool0x944:
    /* fragment 140: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 64, 0); /* jalr target resolved by relocation */

    /* fragment 141: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c38, 16, 0); /* jalr target resolved by relocation */

    /* fragment 142: CallSetup */
    s5 = s4 + 63;
    s5 = (int32_t)v0 >> 3;
    s5 = ((int32_t)s5 >> 6) * s5;
    gp = local_18;
    s4 = local_c34;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 64, 0); /* jalr target resolved by relocation */

    /* fragment 143: CallSetup */
    gp = local_18;
    s5 = ((int32_t)v0 >> 6) + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 64, 0); /* jalr target resolved by relocation */

    /* fragment 144: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c38, 16, 0); /* jalr target resolved by relocation */

    /* fragment 145: CallSetup */
    s4 = (int32_t)v0 >> 4;
    s4 = ((int32_t)s4 >> 6) * s4;
    gp = local_18;
    s5 = s5 << 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 64, 0); /* jalr target resolved by relocation */

    /* fragment 146: Arithmetic */
    a0 = v0 + 63;
    v1 = v0 < 0;
    if (v1 != 0) { v0 = a0; }
    v0 = (int32_t)v0 >> 6;

    /* fragment 147: StackAccess */
    gp = local_18;
    s4 = v0 + s4;

    /* fragment 148: Branch */
    s4 = s4 << 4;
    goto hwicodec_pf_h265e_init_bpool0x60c;

hwicodec_pf_h265e_init_bpool0xa68:
    /* fragment 149: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 256, 0); /* jalr target resolved by relocation */

    /* fragment 150: StackAccess */
    v1 = local_c78;
    s6 = v0 << 5;
    s6 = s6 + v0;
    v1 = *(uint32_t *)((char *)v1 + 56);
    gp = local_18;

    /* fragment 151: Branch */
    s6 = s6 + 8704;
    if (v1 == 0) { goto hwicodec_pf_h265e_init_bpool0xaa0; }

    /* fragment 152: Arithmetic */
    v1 = v0 << 2;
    s6 = s6 + v1;

hwicodec_pf_h265e_init_bpool0xaa0:
    /* fragment 153: StackAccess */
    v1 = local_c78;
    v1 = *(uint32_t *)((char *)v1 + 60);

    /* fragment 154: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32100);
    if (v1 == 0) { goto hwicodec_pf_h265e_init_bpool0x1e0; }

    /* fragment 155: Arithmetic */
    v0 = v0 << 2;

    /* fragment 156: Branch */
    s6 = s6 + v0;
    goto hwicodec_pf_h265e_init_bpool0x1e0;

hwicodec_pf_h265e_init_bpool0xabc:
    /* fragment 157: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)((s4 << 7) - (s4 << 5), 256, 0); /* jalr target resolved by relocation */

    /* fragment 158: CallSetup */
    gp = local_18;
    s4 = s4 << 4;
    s6 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4 << 4, 256, 0); /* jalr target resolved by relocation */

    /* fragment 159: StackAccess */
    v1 = local_c78;
    gp = local_18;
    local_c24 = v0;
    v1 = *(uint32_t *)((char *)v1 + 56);

    /* fragment 160: Branch */
    s5 = 0;
    if (v1 != 0) { goto hwicodec_pf_h265e_init_bpool0xce0; }

hwicodec_pf_h265e_init_bpool0xb0c:
    /* fragment 161: StackAccess */
    v0 = local_c78;
    v0 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 162: Branch */
    s8 = 0;
    if (v0 != 0) { goto hwicodec_pf_h265e_init_bpool0xcc0; }

hwicodec_pf_h265e_init_bpool0xb1c:
    /* fragment 163: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 256, 0); /* jalr target resolved by relocation */

    /* fragment 164: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s7, 256, 0); /* jalr target resolved by relocation */

    /* fragment 165: StackAccess */
    v1 = local_c24;
    gp = local_18;
    s6 = s6 + v1;
    s5 = s6 + s5;
    v1 = s5 + s8;
    v1 = v1 + s4;
    v0 = v1 + v0;

    /* fragment 166: Branch */
    s6 = v0 + 8448;
    goto hwicodec_pf_h265e_init_bpool0x1dc;

hwicodec_pf_h265e_init_bpool0xb70:
    /* fragment 167: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_c78, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 32004); /* jalr target resolved by relocation */

    /* fragment 168: CallSetup */
    v0 = local_c78;

hwicodec_pf_h265e_init_bpool0xb8c:
    /* fragment 169: CallSetup */
    /* unmatched fragment 169 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 35eec:	8c59009c 	lw	t9,156(v0) */
    /* asm: 35ef0:	8c4500d0 	lw	a1,208(v0) */
    /* asm: 35ef4:	0320f809 	jalr	t9 */
    /* asm: 35ef8:	8c440000 	lw	a0,0(v0) */

    /* fragment 170: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 171: Arithmetic */
    v1 = -1;

    /* fragment 172: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 173: Arithmetic */
    v0 = v1;

    /* fragment 174: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_pf_h265e_init_bpool0xbd4:
    /* fragment 175: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 256, 0); /* jalr target resolved by relocation */

    /* fragment 176: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c38, 64, 0); /* jalr target resolved by relocation */

    /* fragment 177: CallSetup */
    gp = local_18;
    s5 = s4 + 255;
    s5 = (int32_t)v0 >> 2;
    s5 = ((int32_t)s5 >> 8) * s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c34, 256, 0); /* jalr target resolved by relocation */

    /* fragment 178: CallSetup */
    gp = local_18;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(local_c38, 64, 0); /* jalr target resolved by relocation */

    /* fragment 179: Arithmetic */
    a1 = v0 + 7;
    a0 = v0 < 0;
    v1 = s4 < 0;
    if (a0 != 0) { v0 = a1; }
    a2 = s4 + 255;
    if (v1 != 0) { s4 = a2; }
    v1 = v0;
    v0 = (int32_t)s4 >> 8;
    s4 = (int32_t)v1 >> 3;
    s4 = v0 * s4;
    s5 = s5 << 4;

    /* fragment 180: StackAccess */
    gp = local_18;

    /* fragment 181: Branch */
    s4 = s4 << 4;
    goto hwicodec_pf_h265e_init_bpool0x60c;

hwicodec_pf_h265e_init_bpool0xc94:
    /* fragment 182: CallSetup */
    local_10 = *(uint32_t *)((char *)(v1) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(v1, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 32048, *(uint32_t *)((char *)(v1) + 204)); /* jalr target resolved by relocation */

    /* fragment 183: Branch */
    v1 = -1;
    goto hwicodec_pf_h265e_init_bpool0x5a0;

hwicodec_pf_h265e_init_bpool0xcc0:
    /* fragment 184: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)(s4, 256, 0); /* jalr target resolved by relocation */

    /* fragment 185: Arithmetic */
    s8 = v0;

    /* fragment 186: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_init_bpool0xb1c;

hwicodec_pf_h265e_init_bpool0xce0:
    /* fragment 187: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_align)((int32_t)s7 >> 1, 256, 0); /* jalr target resolved by relocation */

    /* fragment 188: Arithmetic */
    s5 = v0;

    /* fragment 189: Branch */
    gp = local_18;
    goto hwicodec_pf_h265e_init_bpool0xb0c;

hwicodec_pf_h265e_init_bpool0xd00:
    /* fragment 190: Branch */
    s0 = 0;
    goto hwicodec_pf_h265e_init_bpool0x3f0;

hwicodec_pf_h265e_init_bpool0xd08:
    /* fragment 191: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(local_c78, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31992); /* jalr target resolved by relocation */

    /* fragment 192: Branch */
    v0 = local_c78;
    goto hwicodec_pf_h265e_init_bpool0xb8c;

hwicodec_pf_h265e_init_bpool0xd28:
    /* fragment 193: Branch */
    s6 = s0;
    goto hwicodec_pf_h265e_init_bpool0x4c4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
