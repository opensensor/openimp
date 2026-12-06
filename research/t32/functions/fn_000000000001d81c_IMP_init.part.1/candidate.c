
int64_t IMP_init_part_1(void)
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
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_178 = 0;
    uint32_t local_17c = 0;
    uint32_t local_180 = 0;
    uint32_t local_184 = 0;
    uint32_t local_188 = 0;
    uint32_t local_18c = 0;
    uint32_t local_190 = 0;
    uint32_t local_194 = 0;
    uint32_t local_198 = 0;
    uint32_t local_19c = 0;
    uint32_t local_1a0 = 0;
    uint32_t local_1a4 = 0;
    uint32_t local_1a8 = 0;
    uint32_t local_1ac = 0;
    uint32_t local_1b0 = 0;
    uint32_t local_1b4 = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1bc = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1cc = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_1fc = 0;
    uint32_t local_200 = 0;
    uint32_t local_204 = 0;
    uint32_t local_208 = 0;
    uint32_t local_20c = 0;
    uint32_t local_210 = 0;
    uint32_t local_214 = 0;
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uintptr_t a0 = 0;
    uintptr_t a1 = 0;
    uintptr_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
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
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 2031616;
    gp = gp - 15740;
    gp = gp + t9;
    local_b0 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(*(uint32_t *)((char *)(gp) + -29116), 0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_b0;
    a2 = *(uint32_t *)((char *)gp + -32720);
    a1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32740);
    t3 = *(uint32_t *)((char *)a2 + 18056);
    v0 = a1 + 18168;
    v1 = *(uint32_t *)((char *)gp + -32740);
    a3 = a2 + 18056;
    t2 = *(uint32_t *)((char *)a3 + 4);
    t0 = *(uint32_t *)((char *)a1 + 18168);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint16_t *)((char *)v0 + 8);
    a1 = *(uint8_t *)((char *)v0 + 10);
    t1 = a0 + 21668;
    *(uint32_t *)((char *)a0 + 21668) = t3;
    a0 = *(uint32_t *)((char *)gp + -32740);
    t9 = *(uint32_t *)((char *)gp + -29424);
    v0 = v1 + 21728;
    *(uint32_t *)((char *)v1 + 21728) = t0;
    *(uint32_t *)((char *)t1 + 4) = t2;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint16_t *)((char *)v0 + 8) = a2;
    *(uint8_t *)((char *)v0 + 10) = a1;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)allocInit)(a0 + 21608); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x534; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x100; }

IMP_init_part_10xcc:
    /* fragment 6: Arithmetic */
    v0 = 0;

IMP_init_part_10xd0:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_init_part_10x100:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32720)) + 17816, 0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10xcc; }

    /* fragment 10: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    t9 = (*(uint32_t *)((char *)(gp) + -32708)) - 13980;
    local_1bc = t9;
    v0 = (uintptr_t)zrt_open_constprop_3((*(uint32_t *)((char *)(gp) + -32720)) + 20720, s1 + 16280, 0, 0);

    /* fragment 11: CallSetup */
    gp = local_b0;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    local_1b8 = *(uint32_t *)((char *)(gp) + -32720);
    local_1f0 = *(uint32_t *)((char *)(gp) + -32740);
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_b0;
    v1 = *(uint32_t *)((char *)s1 + 16280);
    a3 = s0 + 19788;
    a0 = *(uint32_t *)((char *)gp + -32720);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = a0 + 23032;
    a1 = a0;
    local_1c0 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20740;
    a0 = a0 + 19848;
    a2 = a0;
    local_1c = v1;
    v1 = 482;
    local_14 = v1;
    local_1b4 = a0;
    local_18 = a1;
    a0 = 4;
    a1 = v0;
    local_10 = a2;

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)zrt_get_ipc_buf)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)zrt_get_isp_buf)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_b0;
    s0 = *(uint32_t *)((char *)(gp) + -32708);
    s0 = s0 - 13216;
    t9 = s0;
    v0 = (uintptr_t)zrt_fopen_constprop_4((*(uint32_t *)((char *)(gp) + -32720)) + 20820, *(uint32_t *)((char *)(gp) + -28892), 1);

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 16280);
    gp = local_b0;

    /* fragment 18: Branch */
    *(uint32_t *)((char *)s2 + 16244) = v0;
    if (v1 <= 0) { goto IMP_init_part_10x1468; }

    /* fragment 19: Arithmetic */
    v0 = 1;

    /* fragment 20: Branch */
    int _bc_v1_20 = v1 == v0;
    v0 = 2;
    if (_bc_v1_20) { goto IMP_init_part_10x1d34; }

    /* fragment 21: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32740);
    if (v1 == v0) { goto IMP_init_part_10x5d0; }

    /* fragment 22: CallSetup */
    v0 = 12;
    *(uint32_t *)((char *)s4 + -19296) = v0;

IMP_init_part_10x238:
    /* fragment 23: CallSetup */
    /* unmatched fragment 23 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1da54:	8f82801c 	lw	v0,-32740(gp) */
    /* asm: 1da58:	8f848030 	lw	a0,-32720(gp) */
    /* asm: 1da5c:	8fb901bc 	lw	t9,444(sp) */
    /* asm: 1da60:	00003825 	move	a3,zero */
    /* asm: 1da64:	00003025 	move	a2,zero */
    /* asm: 1da68:	24453f70 	addiu	a1,v0,16240 */
    /* asm: 1da6c:	24845168 	addiu	a0,a0,20840 */
    /* asm: 1da70:	0320f809 	jalr	t9 */
    /* asm: 1da74:	afa201ec 	sw	v0,492(sp) */

    /* fragment 24: CallSetup */
    gp = local_b0;
    t9 = s0;
    v0 = (uintptr_t)zrt_fopen_constprop_4((*(uint32_t *)((char *)(gp) + -32720)) + 20852, *(uint32_t *)((char *)(gp) + -26840), 0);

    /* fragment 25: CallSetup */
    gp = local_b0;
    s0 = *(uint32_t *)((char *)(s4) + -19296);
    s7 = *(uint32_t *)((char *)(gp) + -31756);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s7, 0, (s0 << 2) + (s0 << 5)); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_b0;
    if (s0 <= 0) { goto IMP_init_part_10x1780; }

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_1a4 = v0;
    v0 = *(uint32_t *)((char *)v0 + 20880);
    s6 = *(uint32_t *)((char *)gp + -32720);
    local_198 = a0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    local_1a8 = v0;
    v0 = *(uint32_t *)((char *)v1 + 20896);
    local_19c = a0;
    s1 = *(uint32_t *)((char *)gp + -32708);
    a0 = *(uint32_t *)((char *)s6 + 20868);
    s0 = (uintptr_t)&local_f8;
    s3 = *(uint32_t *)((char *)gp + -31584);
    local_1b0 = v0;
    v0 = s0;
    local_1ac = v1;
    local_1a0 = a0;
    s2 = 0;
    s1 = s1 - 12652;
    s8 = (uintptr_t)&local_b8;
    s0 = s7;
    s5 = v0;

IMP_init_part_10x308:
    /* fragment 28: Branch */
    v0 = local_198;
    if (s2 != 0) { goto IMP_init_part_10x5dc; }

    /* fragment 29: CallSetup */
    t0 = local_1a0;
    *(uint8_t *)((char *)s5 + 8) = (*(uint8_t *)((char *)(s6 + 20868) + 8));
    *(uint32_t *)((char *)s5 + 0) = t0;
    *(uint32_t *)((char *)s5 + 4) = (*(uint32_t *)((char *)(s6 + 20868) + 4));
    local_b8 = local_1a8;
    local_bc = *(uint32_t *)((char *)(local_1a4 + 20880) + 4);
    local_c0 = *(uint32_t *)((char *)(local_1a4 + 20880) + 8);
    t9 = s1;
    local_c4 = *(uint8_t *)((char *)(local_1a4 + 20880) + 12);
    v0 = (uintptr_t)parse_num_constprop_5(s5, *(uint32_t *)((char *)(local_1a4 + 20880) + 4), local_1a8, *(uint32_t *)((char *)(s6 + 20868) + 4));

    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)s7 + 0) = v0;
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s8);

    /* fragment 31: StackAccess */
    gp = local_b0;
    v1 = local_1ac;
    t0 = local_1b0;
    a0 = *(uint32_t *)((char *)gp + -32720);
    a1 = v1 + 20896;
    t3 = *(uint32_t *)((char *)a1 + 4);
    v1 = a0 + 20908;
    t2 = *(uint8_t *)((char *)a1 + 8);
    a3 = *(uint32_t *)((char *)a0 + 20908);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    v1 = *(uint8_t *)((char *)v1 + 12);
    a0 = s5;
    *(uint32_t *)((char *)s5 + 0) = t0;
    *(uint32_t *)((char *)s5 + 4) = t3;
    *(uint8_t *)((char *)s5 + 8) = t2;
    local_b8 = a3;
    local_bc = a2;
    local_c0 = a1;
    local_c4 = v1;
    t9 = s1;

    /* fragment 32: CallSetup */
    *(uint32_t *)((char *)s7 + 8) = v0;
    v0 = (uintptr_t)parse_num_constprop_5(a0);

    /* fragment 33: CallSetup */
    *(uint32_t *)((char *)s7 + 4) = v0;
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s8);

    /* fragment 34: CallSetup */
    *(uint32_t *)((char *)s7 + 12) = v0;
    v0 = 1651900416;
    v0 = v0 + 29294;
    *(uint32_t *)((char *)s5 + 0) = v0;
    v0 = 15731;
    *(uint16_t *)((char *)s5 + 4) = v0;
    *(uint8_t *)((char *)s5 + 6) = 0;
    t9 = s1;

IMP_init_part_10x3fc:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)parse_num_constprop_5(s5);

    /* fragment 36: StackAccess */
    gp = local_b0;
    a0 = s0;
    *(uint32_t *)((char *)s0 + 16) = v0;
    v1 = s3;
    t3 = s0 + 32;

IMP_init_part_10x418:
    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc34:	88880003 	lwl	t0,3(a0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc38:	88870007 	lwl	a3,7(a0) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc3c:	8886000b 	lwl	a2,11(a0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc40:	98880000 	lwr	t0,0(a0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc44:	98870004 	lwr	a3,4(a0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc48:	8885000f 	lwl	a1,15(a0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc4c:	a8680003 	swl	t0,3(v1) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc50:	b8680000 	swr	t0,0(v1) */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc54:	98860008 	lwr	a2,8(a0) */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc58:	a8670007 	swl	a3,7(v1) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc5c:	b8670004 	swr	a3,4(v1) */

    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc60:	9885000c 	lwr	a1,12(a0) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc64:	a866000b 	swl	a2,11(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc68:	b8660008 	swr	a2,8(v1) */

    /* fragment 51: Arithmetic */
    a0 = a0 + 16;

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc70:	a865000f 	swl	a1,15(v1) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc74:	b865000c 	swr	a1,12(v1) */

    /* fragment 54: Branch */
    v1 = v1 + 16;
    if (a0 != t3) { goto IMP_init_part_10x418; }

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc80:	88850003 	lwl	a1,3(a0) */

    /* fragment 56: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 4);
    a3 = -16;

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc8c:	98850000 	lwr	a1,0(a0) */

    /* fragment 58: Arithmetic */
    a0 = a2 + 15;
    a0 = a0 & a3;

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1dc98:	a8650003 	swl	a1,3(v1) */

    /* fragment 60: Branch */
    if (a2 == a0) { goto IMP_init_part_10x48c; }

    /* fragment 61: MemoryAccess */
    *(uint32_t *)((char *)s0 + 4) = a0;

IMP_init_part_10x48c:
    /* fragment 62: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 12);
    v1 = -16;
    a0 = a1 + 15;
    v1 = a0 & v1;

    /* fragment 63: Branch */
    if (a1 == v1) { goto IMP_init_part_10x6bc; }

    /* fragment 64: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = v1;

IMP_init_part_10x4a8:
    /* fragment 65: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 8);

    /* fragment 66: Branch */
    if (a0 <= 0) { goto IMP_init_part_10x5c0; }

    /* fragment 67: Branch */
    if (v1 <= 0) { goto IMP_init_part_10x5c8; }

IMP_init_part_10x4bc:
    /* fragment 68: Arithmetic */
    v1 = a0 * v1;

    /* fragment 69: MemoryAccess */
    a0 = *(uint32_t *)((char *)s4 + -19296);
    s2 = s2 + 1;
    s0 = s0 + 36;
    a2 = s2 < a0;
    s3 = s3 + 36;
    v1 = v1 * v0;
    v0 = v1 << 1;
    v1 = v0 + v1;
    a1 = v1 >> 31;
    v1 = a1 + v1;
    v1 = (int32_t)v1 >> 1;

    /* fragment 70: Branch */
    *(uint32_t *)((char *)s0 + -12) = v1;
    if (a2 != 0) { goto IMP_init_part_10x308; }

    /* fragment 71: Branch */
    s0 = s5;
    if (a0 <= 0) { goto IMP_init_part_10x1788; }

    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a2 = a0 << 2;
    v1 = s7 + 16;
    v0 = v0 + 21560;

    /* fragment 73: Branch */
    a2 = v0 + a2;
    goto IMP_init_part_10x520;

IMP_init_part_10x514:
    /* fragment 74: Arithmetic */
    v0 = v0 + 4;

    /* fragment 75: Branch */
    a3 = 1;
    if (v0 == a2) { goto IMP_init_part_10x6c4; }

IMP_init_part_10x520:
    /* fragment 76: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 77: Branch */
    v1 = v1 + 36;
    if (a1 > 0) { goto IMP_init_part_10x514; }

    /* fragment 78: Branch */
    *(uint32_t *)((char *)v0 + 0) = 0;
    goto IMP_init_part_10x514;

IMP_init_part_10x534:
    /* fragment 79: CallSetup */
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_b0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20700;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 23052;
    local_14 = 626;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 81: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 82: Arithmetic */
    v0 = s1;

    /* fragment 83: Epilogue */
    /* function epilogue: restore registers and return */

IMP_init_part_10x5c0:
    /* fragment 84: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 0);
    if (v1 > 0) { goto IMP_init_part_10x4bc; }

IMP_init_part_10x5c8:
    /* fragment 85: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 4);
    goto IMP_init_part_10x4bc;

IMP_init_part_10x5d0:
    /* fragment 86: Arithmetic */
    v0 = 9;

    /* fragment 87: Branch */
    *(uint32_t *)((char *)s4 + -19296) = v0;
    goto IMP_init_part_10x238;

IMP_init_part_10x5dc:
    /* fragment 88: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s5, 32, (const char *)(uintptr_t)(v0 + 20924), s2); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 32, (const char *)(uintptr_t)(local_19c + 20940), s2); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s5);

    /* fragment 91: CallSetup */
    *(uint32_t *)((char *)s0 + 0) = v0;
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s8);

    /* fragment 92: CallSetup */
    gp = local_b0;
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s5, 32, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 20960), s2); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 32, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 20976), s2); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s5);

    /* fragment 95: CallSetup */
    *(uint32_t *)((char *)s0 + 4) = v0;
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s8);

    /* fragment 96: CallSetup */
    gp = local_b0;
    *(uint32_t *)((char *)s0 + 12) = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s5, 32, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 20996), s2); /* jalr target resolved by relocation */

    /* fragment 97: Branch */
    t9 = s1;
    goto IMP_init_part_10x3fc;

IMP_init_part_10x6bc:
    /* fragment 98: Branch */
    v1 = a1;
    goto IMP_init_part_10x4a8;

IMP_init_part_10x6c4:
    /* fragment 99: Arithmetic */
    v0 = s7 + 24;
    v1 = 0;

IMP_init_part_10x6cc:
    /* fragment 100: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);
    v1 = v1 + 1;

    /* fragment 101: Branch */
    a1 = v1 < a0;
    if (a2 == 0) { goto IMP_init_part_10x6e0; }

    /* fragment 102: MemoryAccess */
    *(uint32_t *)((char *)v0 + 4) = a3;

IMP_init_part_10x6e0:
    /* fragment 103: Branch */
    v0 = v0 + 36;
    if (a1 != 0) { goto IMP_init_part_10x6cc; }

    /* fragment 104: CallSetup */
    s2 = *(uint32_t *)((char *)(s4) + -19296);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, a1, 64); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 64); /* jalr target resolved by relocation */

    /* fragment 106: Branch */
    gp = local_b0;
    if (s2 <= 0) { goto IMP_init_part_10x7a0; }

    /* fragment 107: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32720);
    s2 = *(uint32_t *)((char *)gp + -32720);
    s6 = s7 + 20;
    s5 = 0;
    s3 = s3 + 21024;
    s2 = s2 + 21036;

IMP_init_part_10x734:
    /* fragment 108: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 64, (const char *)(uintptr_t)s3, s5); /* jalr target resolved by relocation */

    /* fragment 109: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)s2, s5); /* jalr target resolved by relocation */

    /* fragment 110: CallSetup */
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s0);

    /* fragment 111: CallSetup */
    *(uint32_t *)((char *)s6 + 0) = v0;
    t9 = s1;
    v0 = (uintptr_t)parse_num_constprop_5(s8);

    /* fragment 112: MemoryAccess */
    v1 = *(uint32_t *)((char *)s4 + -19296);
    s5 = s5 + 1;
    gp = local_b0;
    v1 = s5 < v1;
    *(uint32_t *)((char *)s6 + 12) = v0;

    /* fragment 113: Branch */
    s6 = s6 + 36;
    if (v1 != 0) { goto IMP_init_part_10x734; }

IMP_init_part_10x7a0:
    /* fragment 114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 21008, 0); /* jalr target resolved by relocation */

    /* fragment 115: Arithmetic */
    s1 = v0;

    /* fragment 116: Branch */
    gp = local_b0;
    if (v0 < 0) { goto IMP_init_part_10x1cdc; }

    /* fragment 117: CallSetup */
    local_198 = *(uint32_t *)((char *)(gp) + -32740);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(s1, 3221487616 + 21617, (*(uint32_t *)((char *)(gp) + -32740)) + 16284); /* jalr target resolved by relocation */

    /* fragment 118: Branch */
    gp = local_b0;
    if (v0 < 0) { goto IMP_init_part_10x1c6c; }

    /* fragment 119: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 120: StackAccess */
    v0 = local_198;
    v0 = *(uint32_t *)((char *)v0 + 16284);

    /* fragment 121: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10x810; }

    /* fragment 122: CallSetup */
    *(uint32_t *)((char *)s7 + 28) = 0;
    *(uint32_t *)((char *)s7 + 136) = 0;
    *(uint32_t *)((char *)s7 + 244) = 0;

IMP_init_part_10x810:
    /* fragment 123: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 124: StackAccess */
    gp = local_b0;
    v1 = *(uint32_t *)((char *)s7 + 28);
    a3 = *(uint32_t *)((char *)gp + -31584);
    a0 = *(uint32_t *)((char *)a3 + 0);
    local_19c = a0;
    a0 = *(uint32_t *)((char *)a3 + 4);
    local_1a0 = a0;
    a0 = *(uint32_t *)((char *)a3 + 16);

    /* fragment 125: Branch */
    local_1a4 = a0;
    if (v1 == 0) { goto IMP_init_part_10x12e4; }

    /* fragment 126: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 6500;
    local_1dc = v1;

IMP_init_part_10x850:
    /* fragment 127: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 36);
    v1 = *(uint32_t *)((char *)s7 + 64);
    local_1a8 = a0;
    a0 = *(uint32_t *)((char *)a3 + 40);
    local_1ac = a0;
    a0 = *(uint32_t *)((char *)a3 + 52);

    /* fragment 128: Branch */
    local_1b0 = a0;
    if (v1 == 0) { goto IMP_init_part_10x12d4; }

    /* fragment 129: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 6500;
    local_1e0 = v1;

IMP_init_part_10x87c:
    /* fragment 130: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 72);
    v1 = *(uint32_t *)((char *)s7 + 100);
    local_1c4 = a0;
    a0 = *(uint32_t *)((char *)a3 + 76);
    local_1c8 = a0;
    a0 = *(uint32_t *)((char *)a3 + 88);

    /* fragment 131: Branch */
    local_1cc = a0;
    if (v1 == 0) { goto IMP_init_part_10x12c4; }

    /* fragment 132: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 6500;
    local_1e4 = v1;

IMP_init_part_10x8a8:
    /* fragment 133: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 108);
    v1 = *(uint32_t *)((char *)s7 + 136);
    ra = *(uint32_t *)((char *)a3 + 124);
    local_1d0 = a0;
    a0 = *(uint32_t *)((char *)a3 + 112);

    /* fragment 134: Branch */
    local_1d4 = a0;
    if (v1 == 0) { goto IMP_init_part_10x12b4; }

    /* fragment 135: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 6500;
    local_1e8 = v1;

IMP_init_part_10x8d0:
    /* fragment 136: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 144);
    v1 = *(uint32_t *)((char *)s7 + 172);
    s6 = *(uint32_t *)((char *)a3 + 148);
    local_1d8 = a0;

    /* fragment 137: Branch */
    s4 = *(uint32_t *)((char *)(a3) + 160);
    if (v1 == 0) { goto IMP_init_part_10x12a8; }

    /* fragment 138: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32696);
    s3 = s3 + 6500;

IMP_init_part_10x8f0:
    /* fragment 139: MemoryAccess */
    v1 = *(uint32_t *)((char *)s7 + 208);
    s2 = *(uint32_t *)((char *)a3 + 180);
    a1 = *(uint32_t *)((char *)a3 + 184);

    /* fragment 140: Branch */
    t0 = *(uint32_t *)((char *)(a3) + 196);
    if (v1 == 0) { goto IMP_init_part_10x129c; }

    /* fragment 141: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 6500;

IMP_init_part_10x90c:
    /* fragment 142: MemoryAccess */
    a0 = *(uint32_t *)((char *)s7 + 244);
    t1 = *(uint32_t *)((char *)a3 + 216);
    t2 = *(uint32_t *)((char *)a3 + 220);

    /* fragment 143: Branch */
    t3 = *(uint32_t *)((char *)(a3) + 232);
    if (a0 == 0) { goto IMP_init_part_10x1290; }

    /* fragment 144: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32696);
    a0 = a0 + 6500;

IMP_init_part_10x928:
    /* fragment 145: MemoryAccess */
    a2 = *(uint32_t *)((char *)s7 + 280);
    t4 = *(uint32_t *)((char *)a3 + 252);
    t5 = *(uint32_t *)((char *)a3 + 256);

    /* fragment 146: Branch */
    t6 = *(uint32_t *)((char *)(a3) + 268);
    if (a2 == 0) { goto IMP_init_part_10x1284; }

    /* fragment 147: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32696);
    a2 = a2 + 6500;

IMP_init_part_10x944:
    /* fragment 148: MemoryAccess */
    t9 = *(uint32_t *)((char *)s7 + 316);
    t7 = *(uint32_t *)((char *)a3 + 288);
    t8 = *(uint32_t *)((char *)a3 + 292);

    /* fragment 149: Branch */
    s1 = *(uint32_t *)((char *)(a3) + 304);
    if (t9 == 0) { goto IMP_init_part_10x1278; }

    /* fragment 150: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32696);
    a3 = a3 + 6500;

IMP_init_part_10x960:
    /* fragment 151: StackAccess */
    local_7c = v1;
    v1 = local_1d8;
    local_a4 = t8;
    local_a0 = t7;
    local_60 = v1;
    v1 = local_1e8;
    local_98 = t6;
    local_94 = t5;
    local_5c = v1;
    v1 = local_1d4;
    local_90 = t4;
    local_88 = t3;
    local_54 = v1;
    v1 = local_1d0;
    local_84 = t2;
    local_80 = t1;
    local_50 = v1;
    v1 = local_1e4;
    local_78 = t0;
    local_58 = ra;
    local_4c = v1;
    v1 = local_1cc;
    local_ac = a3;
    local_a8 = s1;
    local_9c = a2;
    local_8c = a0;
    local_74 = a1;
    local_70 = s2;
    a1 = v0;
    local_6c = s3;

    /* fragment 152: StackAccess */
    local_68 = s4;
    local_64 = s6;
    local_48 = v1;
    v1 = local_1c8;
    v0 = local_1dc;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_44 = v1;
    local_2c = v0;
    v0 = local_1b8;
    v1 = local_1c4;
    s5 = *(uint32_t *)((char *)gp + -32720);
    a3 = v0 + 19788;
    v0 = local_1a4;
    local_40 = v1;
    v1 = local_1e0;
    local_28 = v0;
    v0 = local_1a0;
    local_3c = v1;
    v1 = local_1b0;
    local_24 = v0;
    v0 = local_19c;
    local_38 = v1;
    v1 = local_1ac;
    local_20 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_34 = v1;
    v1 = local_1a8;
    v0 = v0 + 21120;
    local_1c = v0;
    v0 = local_1c0;

    /* fragment 153: CallSetup */
    local_30 = v1;
    local_18 = v0;
    local_14 = 610;
    s2 = (uintptr_t)&local_188;
    local_10 = local_1b4;
    local_1a4 = (uintptr_t)&local_178;
    s1 = (uintptr_t)&local_178;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(4); /* jalr target resolved by relocation */

    /* fragment 154: CallSetup */
    /* unmatched fragment 154 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1e2a0:	8fb901bc 	lw	t9,444(sp) */
    /* asm: 1e2a4:	24020001 	li	v0,1 */
    /* asm: 1e2a8:	afa00178 	sw	zero,376(sp) */
    /* asm: 1e2ac:	02403825 	move	a3,s2 */
    /* asm: 1e2b0:	24060001 	li	a2,1 */
    /* asm: 1e2b4:	02202825 	move	a1,s1 */
    /* asm: 1e2b8:	26a44fb8 	addiu	a0,s5,20408 */
    /* asm: 1e2bc:	ae200004 	sw	zero,4(s1) */
    /* asm: 1e2c0:	0320f809 	jalr	t9 */
    /* asm: 1e2c4:	a3a20188 	sb	v0,392(sp) */

    /* fragment 155: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 60);

    /* fragment 156: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10xb5c; }

    /* fragment 157: StackAccess */
    v0 = local_178;
    v1 = 1;

    /* fragment 158: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (v0 == v1) { goto IMP_init_part_10x1a50; }

IMP_init_part_10xac8:
    /* fragment 159: Arithmetic */
    v1 = 3;

    /* fragment 160: Branch */
    if (v0 == v1) { goto IMP_init_part_10x1a14; }

IMP_init_part_10xad4:
    /* fragment 161: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 162: StackAccess */
    v1 = local_178;
    gp = local_b0;
    a3 = *(uint32_t *)((char *)s7 + 52);
    a0 = v1 << 1;
    v1 = v1 << 3;
    v1 = a0 + v1;
    a0 = *(uint32_t *)((char *)gp + -27700);
    a2 = *(uint32_t *)((char *)s7 + 40);
    a1 = *(uint32_t *)((char *)s7 + 36);
    v1 = a0 + v1;
    local_2c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_28 = a3;
    v1 = v1 + 21312;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a2;
    local_20 = a1;
    v1 = v1 + 22988;
    local_18 = v1;
    v1 = 321;
    local_14 = v1;
    v1 = local_1b4;
    a2 = 2;
    a1 = v0;
    local_10 = v1;
    v1 = local_1b8;
    a0 = 4;

    /* fragment 163: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

IMP_init_part_10xb5c:
    /* fragment 164: CallSetup */
    /* unmatched fragment 164 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1e378:	27a20138 	addiu	v0,sp,312 */
    /* asm: 1e37c:	8fb901bc 	lw	t9,444(sp) */
    /* asm: 1e380:	afa201ac 	sw	v0,428(sp) */
    /* asm: 1e384:	00402825 	move	a1,v0 */
    /* asm: 1e388:	24020002 	li	v0,2 */
    /* asm: 1e38c:	02403825 	move	a3,s2 */
    /* asm: 1e390:	24060001 	li	a2,1 */
    /* asm: 1e394:	26a44fb8 	addiu	a0,s5,20408 */
    /* asm: 1e398:	afa00138 	sw	zero,312(sp) */
    /* asm: 1e39c:	afa0013c 	sw	zero,316(sp) */
    /* asm: 1e3a0:	0320f809 	jalr	t9 */
    /* asm: 1e3a4:	a3a20188 	sb	v0,392(sp) */

    /* fragment 165: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 96);

    /* fragment 166: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10xc3c; }

    /* fragment 167: StackAccess */
    v0 = local_138;
    v1 = 1;

    /* fragment 168: Branch */
    if (v0 == v1) { goto IMP_init_part_10x195c; }

IMP_init_part_10xba8:
    /* fragment 169: Arithmetic */
    v1 = 3;

    /* fragment 170: Branch */
    if (v0 == v1) { goto IMP_init_part_10x1920; }

IMP_init_part_10xbb4:
    /* fragment 171: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 172: StackAccess */
    v1 = local_138;
    gp = local_b0;
    a3 = *(uint32_t *)((char *)s7 + 88);
    a0 = v1 << 1;
    v1 = v1 << 3;
    v1 = a0 + v1;
    a0 = *(uint32_t *)((char *)gp + -27700);
    a2 = *(uint32_t *)((char *)s7 + 76);
    a1 = *(uint32_t *)((char *)s7 + 72);
    v1 = a0 + v1;
    local_2c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_28 = a3;
    v1 = v1 + 21340;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a2;
    local_20 = a1;
    v1 = v1 + 22988;
    local_18 = v1;
    v1 = 348;
    local_14 = v1;
    v1 = local_1b4;
    a2 = 2;
    a1 = v0;
    local_10 = v1;
    v1 = local_1b8;
    a0 = 4;

    /* fragment 173: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

IMP_init_part_10xc3c:
    /* fragment 174: CallSetup */
    /* unmatched fragment 174 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1e458:	8fb901bc 	lw	t9,444(sp) */
    /* asm: 1e45c:	24020004 	li	v0,4 */
    /* asm: 1e460:	afa000f8 	sw	zero,248(sp) */
    /* asm: 1e464:	02403825 	move	a3,s2 */
    /* asm: 1e468:	24060001 	li	a2,1 */
    /* asm: 1e46c:	02002825 	move	a1,s0 */
    /* asm: 1e470:	26a44fb8 	addiu	a0,s5,20408 */
    /* asm: 1e474:	a3a20188 	sb	v0,392(sp) */
    /* asm: 1e478:	0320f809 	jalr	t9 */
    /* asm: 1e47c:	ae000004 	sw	zero,4(s0) */

    /* fragment 175: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 168);

    /* fragment 176: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10xd18; }

    /* fragment 177: StackAccess */
    v0 = local_f8;
    v1 = 1;

    /* fragment 178: Branch */
    if (v0 == v1) { goto IMP_init_part_10x17f8; }

IMP_init_part_10xc80:
    /* fragment 179: Arithmetic */
    v1 = 3;

    /* fragment 180: Branch */
    if (v0 == v1) { goto IMP_init_part_10x17bc; }

IMP_init_part_10xc8c:
    /* fragment 181: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 182: StackAccess */
    v1 = local_f8;
    gp = local_b0;
    a3 = *(uint32_t *)((char *)s7 + 160);
    a0 = v1 << 1;
    v1 = v1 << 3;
    v1 = a0 + v1;
    a0 = *(uint32_t *)((char *)gp + -27700);
    a2 = *(uint32_t *)((char *)s7 + 148);
    a1 = *(uint32_t *)((char *)s7 + 144);
    v1 = a0 + v1;
    local_2c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_28 = a3;
    v1 = v1 + 21368;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_24 = a2;
    local_20 = a1;
    v1 = v1 + 22988;
    local_18 = v1;
    v1 = 375;
    local_14 = v1;
    v1 = local_1b4;
    a2 = 2;
    a1 = v0;
    local_10 = v1;
    v1 = local_1b8;
    a0 = 4;

    /* fragment 183: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 184: CallSetup */
    gp = local_b0;

IMP_init_part_10xd18:
    /* fragment 185: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)local_1ac, 0, 64); /* jalr target resolved by relocation */

    /* fragment 186: CallSetup */
    gp = local_b0;
    s4 = *(uint32_t *)((char *)(gp) + -32708);
    local_188 = 0;
    s4 = s4 - 14880;
    t9 = s4;
    local_18c = 0;
    local_190 = 0;
    local_194 = 0;
    local_178 = 0;
    local_17c = 0;
    local_180 = 0;
    local_184 = 0;
    v0 = (uintptr_t)get_zrt_fast_variable(1074003968 + 23045, 0);

    /* fragment 187: StackAccess */
    gp = local_b0;
    local_1a0 = v0;

    /* fragment 188: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 < 0) { goto IMP_init_part_10x1b04; }

    /* fragment 189: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 190: StackAccess */
    gp = local_b0;
    s1 = local_1a0;
    a2 = 2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s1;
    v1 = v1 + 23052;
    s3 = v1;
    local_1bc = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    local_18 = s3;
    a1 = v0;
    v1 = v1 + 21424;
    local_1c = v1;
    v1 = 648;
    local_14 = v1;
    v1 = local_1b4;
    a0 = 4;
    local_10 = v1;
    v1 = local_1b8;

    /* fragment 191: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 192: StackAccess */
    gp = local_b0;

    /* fragment 193: Branch */
    v1 = s1;
    if (s1 == 0) { goto IMP_init_part_10xee4; }

    /* fragment 194: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32720);
    s5 = local_1a4;
    local_1b0 = s0;
    v0 = s6 + 21508;
    local_19c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s1 = 0;
    local_1a8 = s8;
    v0 = v0 + 21444;
    local_1c0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s0 = v1;
    s6 = s3;
    v0 = v0 + 21476;
    local_1c4 = v0;
    v0 = 1074003968;

IMP_init_part_10xe28:
    /* fragment 195: CallSetup */
    t9 = s4;
    v0 = (uintptr_t)get_zrt_fast_variable(v0 | 23042, s1);

    /* fragment 196: Arithmetic */
    s3 = v0;

    /* fragment 197: StackAccess */
    gp = local_b0;

    /* fragment 198: Branch */
    int _bc_v0_198 = v0 < 0;
    *(uint32_t *)((char *)s2 + 0) = v0;
    if (_bc_v0_198) { goto IMP_init_part_10x153c; }

    /* fragment 199: CallSetup */
    v0 = 1074003968;

IMP_init_part_10xe50:
    /* fragment 200: CallSetup */
    t9 = s4;
    v0 = (uintptr_t)get_zrt_fast_variable(v0 + 23043, s1);

    /* fragment 201: Arithmetic */
    s8 = v0;

    /* fragment 202: StackAccess */
    gp = local_b0;

    /* fragment 203: Branch */
    int _bc_v0_203 = v0 < 0;
    *(uint32_t *)((char *)s5 + 0) = v0;
    if (_bc_v0_203) { goto IMP_init_part_10x14e8; }

IMP_init_part_10xe70:
    /* fragment 204: CallSetup */
    s2 = s2 + 4;
    s5 = s5 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 205: CallSetup */
    gp = local_b0;
    local_1c = local_19c;
    local_14 = 661;
    local_10 = local_1b4;
    s1 = s1 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 206: Branch */
    v0 = 4;
    if (s0 == s1) { goto IMP_init_part_10xedc; }

    /* fragment 207: Branch */
    int _bc_s1_207 = s1 != v0;
    v0 = 1074003968;
    if (_bc_s1_207) { goto IMP_init_part_10xe28; }

IMP_init_part_10xedc:
    /* fragment 208: Epilogue */
    /* function epilogue: restore registers and return */

IMP_init_part_10xee4:
    /* fragment 209: CallSetup */
    t9 = s4;
    v0 = (uintptr_t)get_zrt_fast_variable(1074003968 + 23044, 0);

    /* fragment 210: CallSetup */
    gp = local_b0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)((*(uint32_t *)((char *)(gp) + -32740)) + 17620, 16384, (*(uint32_t *)((char *)(gp) + -32720)) + 21552, 1); /* jalr target resolved by relocation */

    /* fragment 211: StackAccess */
    local_1a8 = v0;

    /* fragment 212: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x1638; }

    /* fragment 213: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = 1;
    *(uint32_t *)((char *)v0 + 17804) = v1;

IMP_init_part_10xf38:
    /* fragment 214: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32740);
    s4 = v0 + 17788;
    v0 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32720);
    s5 = s5 + 16264;
    s1 = v0 + 17028;
    v0 = s3 + 21600;
    s6 = 0;
    s2 = s2 + 21588;
    local_19c = v0;

IMP_init_part_10xf68:
    /* fragment 215: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 0);

    /* fragment 216: Branch */
    int _bc_v0_216 = v0 != 0;
    v0 = v0 + 15;
    if (_bc_v0_216) { goto IMP_init_part_10x1344; }

IMP_init_part_10xf74:
    /* fragment 217: Arithmetic */
    s6 = s6 + 1;

IMP_init_part_10xf78:
    /* fragment 218: Arithmetic */
    v0 = 4;
    s5 = s5 + 4;
    s4 = s4 + 4;

    /* fragment 219: Branch */
    s1 = s1 + 148;
    if (s6 != v0) { goto IMP_init_part_10xf68; }

    /* fragment 220: StackAccess */
    v0 = local_198;
    v0 = *(uint32_t *)((char *)v0 + 16284);

    /* fragment 221: Branch */
    t0 = local_1f0;
    if (v0 != 0) { goto IMP_init_part_10x172c; }

IMP_init_part_10xf9c:
    /* fragment 222: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32740);
    s1 = s7 + 16;
    local_198 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32740);
    s7 = *(uint32_t *)((char *)gp + -32740);
    local_19c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32356);
    s4 = s4 + 21560;
    local_1d4 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s3 = s3 + 19732;
    s7 = s7 + 17956;
    local_1c8 = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    s2 = 0;
    s6 = v0 + 21512;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 21852;
    local_1c0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 21792;
    local_1d0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 21816;
    local_1d8 = v0;

IMP_init_part_10x100c:
    /* fragment 223: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 64); /* jalr target resolved by relocation */

    /* fragment 224: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 64); /* jalr target resolved by relocation */

    /* fragment 225: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 64, (const char *)(uintptr_t)(local_198 + 21660), s2); /* jalr target resolved by relocation */

    /* fragment 226: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)(local_19c + 21672), s2); /* jalr target resolved by relocation */

    /* fragment 227: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 12);

    /* fragment 228: Branch */
    gp = local_b0;
    if (v0 == 0) { goto IMP_init_part_10x117c; }

    /* fragment 229: StackAccess */
    v0 = local_1a0;

    /* fragment 230: Branch */
    int _bc_v0_230 = v0 <= 0;
    v0 = local_178;
    if (_bc_v0_230) { goto IMP_init_part_10x1220; }

    /* fragment 231: Branch */
    int _bc_v0_231 = v0 == s2;
    v0 = local_1a4;
    if (_bc_v0_231) { goto IMP_init_part_10x1918; }

    /* fragment 232: StackAccess */
    a2 = local_1a0;
    v1 = 0;
    a1 = 4;
    v1 = v1 + 1;

IMP_init_part_10x10a8:
    /* fragment 233: Branch */
    v0 = v0 + 4;
    if (v1 == a2) { goto IMP_init_part_10x1220; }

    /* fragment 234: Branch */
    if (v1 == a1) { goto IMP_init_part_10x1220; }

    /* fragment 235: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 236: Branch */
    v1 = v1 + 1;
    if (a0 != s2) { goto IMP_init_part_10x10a8; }

    /* fragment 237: Arithmetic */
    v1 = v1 - 1;

IMP_init_part_10x10c8:
    /* fragment 238: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 239: Branch */
    int _bc_v0_239 = v0 == 0;
    v0 = v1 << 2;
    if (_bc_v0_239) { goto IMP_init_part_10x122c; }

    /* fragment 240: CallSetup */
    t1 = 1;
    local_1c4 = v1;
    local_10 = t1;
    local_1b0 = t1;
    local_1cc = *(uint32_t *)((char *)(s8 + v0) + 208);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s3, (*(uint32_t *)((char *)(s8 + v0) + 208)) * (*(uint32_t *)((char *)(s1) + 0)), s0, 0); /* jalr target resolved by relocation */

    /* fragment 241: StackAccess */
    local_1a8 = v0;
    gp = local_b0;
    t1 = local_1b0;

    /* fragment 242: Branch */
    v1 = local_1c4;
    if (v0 == 0) { goto IMP_init_part_10x1470; }

    /* fragment 243: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 244: CallSetup */
    gp = local_b0;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 21688;
    local_1c = v1;
    v1 = local_1bc;
    local_18 = v1;
    v1 = 733;

IMP_init_part_10x1150:
    /* fragment 245: CallSetup */
    local_14 = v1;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 246: StackAccess */
    gp = local_b0;
    *(uint32_t *)((char *)s4 + 0) = 0;

IMP_init_part_10x117c:
    /* fragment 247: Arithmetic */
    s2 = s2 + 1;
    v0 = 12;
    s4 = s4 + 4;
    s1 = s1 + 36;
    s3 = s3 + 148;
    s5 = s5 + 4;
    s6 = s6 + 4;

    /* fragment 248: Branch */
    s7 = s7 + 148;
    if (s2 != v0) { goto IMP_init_part_10x100c; }

    /* fragment 249: StackAccess */
    v0 = local_1ec;
    a1 = *(uint32_t *)((char *)v0 + 16240);

    /* fragment 250: Branch */
    v0 = 2;
    if (a1 != 0) { goto IMP_init_part_10x1698; }

IMP_init_part_10x11b0:
    /* fragment 251: MemoryAccess */
    s0 = *(uint32_t *)((char *)gp + -32740);
    s7 = *(uint32_t *)((char *)gp + -32740);
    s6 = *(uint32_t *)((char *)gp + -32740);
    s2 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s1 = local_1a8;
    s8 = local_1ac;
    s0 = s0 + 16248;
    s7 = s7 + 17772;
    s6 = s6 + 16436;
    s5 = 0;
    s2 = s2 + 21940;
    s3 = s3 + 21952;
    s4 = 778;

IMP_init_part_10x11e8:
    /* fragment 252: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 253: Branch */
    if (v0 != 0) { goto IMP_init_part_10x12f4; }

IMP_init_part_10x11f4:
    /* fragment 254: Arithmetic */
    s5 = s5 + 1;

IMP_init_part_10x11f8:
    /* fragment 255: Arithmetic */
    v0 = 4;
    s0 = s0 + 4;
    s7 = s7 + 4;

    /* fragment 256: Branch */
    s6 = s6 + 148;
    if (s5 != v0) { goto IMP_init_part_10x11e8; }

    /* fragment 257: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_Dump_To_File)(a0); /* jalr target resolved by relocation */

    /* fragment 258: Branch */
    v0 = s1;
    goto IMP_init_part_10xd0;

IMP_init_part_10x1220:
    /* fragment 259: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 260: Branch */
    if (v0 != 0) { goto IMP_init_part_10x117c; }

IMP_init_part_10x122c:
    /* fragment 261: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 16);
    v0 = 1;

    /* fragment 262: Branch */
    if (v1 == v0) { goto IMP_init_part_10x13d0; }

IMP_init_part_10x123c:
    /* fragment 263: CallSetup */
    local_10 = 1;
    local_1b0 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s3, *(uint32_t *)((char *)(s1) + 8), s0, 0); /* jalr target resolved by relocation */

    /* fragment 264: StackAccess */
    local_1a8 = v0;
    gp = local_b0;

    /* fragment 265: Branch */
    v1 = local_1b0;
    if (v0 != 0) { goto IMP_init_part_10x13a0; }

    /* fragment 266: Branch */
    *(uint32_t *)((char *)s4 + 0) = v1;
    goto IMP_init_part_10x117c;

IMP_init_part_10x1278:
    /* fragment 267: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 268: Branch */
    a3 = a3 + 20692;
    goto IMP_init_part_10x960;

IMP_init_part_10x1284:
    /* fragment 269: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 270: Branch */
    a2 = a2 + 20692;
    goto IMP_init_part_10x944;

IMP_init_part_10x1290:
    /* fragment 271: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 272: Branch */
    a0 = a0 + 20692;
    goto IMP_init_part_10x928;

IMP_init_part_10x129c:
    /* fragment 273: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 274: Branch */
    v1 = v1 + 20692;
    goto IMP_init_part_10x90c;

IMP_init_part_10x12a8:
    /* fragment 275: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 276: Branch */
    s3 = s3 + 20692;
    goto IMP_init_part_10x8f0;

IMP_init_part_10x12b4:
    /* fragment 277: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 20692;

    /* fragment 278: Branch */
    local_1e8 = v1;
    goto IMP_init_part_10x8d0;

IMP_init_part_10x12c4:
    /* fragment 279: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 20692;

    /* fragment 280: Branch */
    local_1e4 = v1;
    goto IMP_init_part_10x8a8;

IMP_init_part_10x12d4:
    /* fragment 281: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 20692;

    /* fragment 282: Branch */
    local_1e0 = v1;
    goto IMP_init_part_10x87c;

IMP_init_part_10x12e4:
    /* fragment 283: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 20692;

    /* fragment 284: Branch */
    local_1dc = v1;
    goto IMP_init_part_10x850;

IMP_init_part_10x12f4:
    /* fragment 285: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)s2, s5); /* jalr target resolved by relocation */

    /* fragment 286: CallSetup */
    gp = local_b0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s6, *(uint32_t *)((char *)(s0) + 0), s8, 1); /* jalr target resolved by relocation */

    /* fragment 287: Arithmetic */
    s1 = v0;

    /* fragment 288: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x1590; }

    /* fragment 289: Arithmetic */
    v0 = 1;

    /* fragment 290: Branch */
    *(uint32_t *)((char *)s7 + 0) = v0;
    goto IMP_init_part_10x11f4;

IMP_init_part_10x1344:
    /* fragment 291: CallSetup */
    *(uint32_t *)((char *)s5 + 0) = (v0 & (-16));
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)local_1ac, 64, (const char *)(uintptr_t)s2, s6); /* jalr target resolved by relocation */

    /* fragment 292: CallSetup */
    gp = local_b0;
    s3 = 1;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s1, *(uint32_t *)((char *)(s5) + 0), local_1ac, 0); /* jalr target resolved by relocation */

    /* fragment 293: StackAccess */
    local_1a8 = v0;

    /* fragment 294: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x15e0; }

    /* fragment 295: Branch */
    *(uint32_t *)((char *)s4 + 0) = s3;
    goto IMP_init_part_10xf74;

IMP_init_part_10x13a0:
    /* fragment 296: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 297: StackAccess */
    v1 = local_1c0;
    gp = local_b0;
    local_20 = s2;
    local_1c = v1;
    v1 = local_1bc;
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_18 = v1;

    /* fragment 298: Branch */
    v1 = 753;
    goto IMP_init_part_10x1150;

IMP_init_part_10x13d0:
    /* fragment 299: MemoryAccess */
    v0 = *(uint32_t *)((char *)s5 + 0);

    /* fragment 300: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_init_part_10x123c; }

    /* fragment 301: CallSetup */
    local_1a8 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 302: CallSetup */
    gp = local_b0;
    local_1c = local_1d0;
    local_24 = *(uint32_t *)((char *)(s5) + 0);
    local_18 = local_1bc;
    local_14 = 742;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 303: CallSetup */
    gp = local_b0;
    local_10 = local_1a8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)(s7, *(uint32_t *)((char *)(s5) + 0), s8, 0); /* jalr target resolved by relocation */

    /* fragment 304: StackAccess */
    gp = local_b0;

    /* fragment 305: Branch */
    v1 = local_1a8;
    if (v0 != 0) { goto IMP_init_part_10x1c10; }

    /* fragment 306: Branch */
    *(uint32_t *)((char *)s6 + 0) = v1;
    goto IMP_init_part_10x123c;

IMP_init_part_10x1468:
    /* fragment 307: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32740);
    goto IMP_init_part_10x238;

IMP_init_part_10x1470:
    /* fragment 308: CallSetup */
    local_1b0 = v1;
    *(uint32_t *)((char *)s4 + 0) = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 309: MemoryAccess */
    t1 = *(uint32_t *)((char *)s1 + 0);
    v1 = local_1cc;
    gp = local_b0;
    local_20 = s2;
    t1 = v1 * t1;
    v1 = local_1b0;
    t9 = *(uint32_t *)((char *)gp + -30712);
    a2 = 2;
    local_24 = v1;
    v1 = local_1c8;
    a1 = v0;
    a0 = 4;
    v1 = v1 + 21736;
    local_1c = v1;
    v1 = local_1bc;
    local_18 = v1;
    v1 = 738;
    local_14 = v1;
    v1 = local_1b4;
    local_28 = t1;
    local_10 = v1;
    v1 = local_1b8;

    /* fragment 310: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 311: Branch */
    gp = local_b0;
    goto IMP_init_part_10x117c;

IMP_init_part_10x14e8:
    /* fragment 312: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 313: CallSetup */
    gp = local_b0;
    local_1c = local_1c4;
    local_14 = 658;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 314: Branch */
    gp = local_b0;
    goto IMP_init_part_10xe70;

IMP_init_part_10x153c:
    /* fragment 315: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 316: CallSetup */
    gp = local_b0;
    local_1c = local_1c0;
    local_14 = 654;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 317: Branch */
    v0 = 1074003968;
    goto IMP_init_part_10xe50;

IMP_init_part_10x1590:
    /* fragment 318: CallSetup */
    s5 = s5 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 319: CallSetup */
    gp = local_b0;
    local_18 = local_1bc;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 320: StackAccess */
    gp = local_b0;

    /* fragment 321: Branch */
    *(uint32_t *)((char *)s7 + 0) = 0;
    goto IMP_init_part_10x11f8;

IMP_init_part_10x15e0:
    /* fragment 322: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 323: CallSetup */
    gp = local_b0;
    local_1c = local_19c;
    local_18 = local_1bc;
    local_14 = 684;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 324: StackAccess */
    gp = local_b0;

    /* fragment 325: Branch */
    *(uint32_t *)((char *)s4 + 0) = 0;
    goto IMP_init_part_10xf78;

IMP_init_part_10x1638:
    /* fragment 326: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 327: CallSetup */
    gp = local_b0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21564;
    local_18 = local_1bc;
    local_14 = 672;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 328: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 329: Branch */
    *(uint32_t *)((char *)v0 + 17804) = 0;
    goto IMP_init_part_10xf38;

IMP_init_part_10x1698:
    /* fragment 330: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_direct)((*(uint32_t *)((char *)(gp) + -32740)) + 16288); /* jalr target resolved by relocation */

    /* fragment 331: StackAccess */
    gp = local_b0;
    local_1a8 = v0;

    /* fragment 332: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_init_part_10x18b0; }

    /* fragment 333: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 334: CallSetup */
    gp = local_b0;
    local_24 = 766;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21892;
    local_20 = local_1bc;
    local_18 = local_1bc;
    local_10 = local_1b4;
    local_14 = 766;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 335: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 336: Branch */
    *(uint32_t *)((char *)v0 + 17768) = 0;
    goto IMP_init_part_10x11b0;

IMP_init_part_10x172c:
    /* fragment 337: CallSetup */
    s2 = 1;
    local_10 = s2;
    *(uint32_t *)((char *)t0 + 16244) = (((*(uint32_t *)((char *)(t0) + 16244)) + 15) & (-16));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc_direct)((*(uint32_t *)((char *)(gp) + -32740)) + 17808, ((*(uint32_t *)((char *)(t0) + 16244)) + 15) & (-16), (*(uint32_t *)((char *)(gp) + -32720)) + 21624, 0); /* jalr target resolved by relocation */

    /* fragment 338: StackAccess */
    local_1a8 = v0;

    /* fragment 339: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x1bb0; }

    /* fragment 340: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 341: Branch */
    *(uint32_t *)((char *)v0 + 21508) = s2;
    goto IMP_init_part_10xf9c;

IMP_init_part_10x1780:
    /* fragment 342: CallSetup */
    s0 = (uintptr_t)&local_f8;
    s8 = (uintptr_t)&local_b8;

IMP_init_part_10x1788:
    /* fragment 343: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 64); /* jalr target resolved by relocation */

    /* fragment 344: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s8, 0, 64); /* jalr target resolved by relocation */

    /* fragment 345: Branch */
    gp = local_b0;
    goto IMP_init_part_10x7a0;

IMP_init_part_10x17bc:
    /* fragment 346: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 160);

    /* fragment 347: Branch */
    s1 = 0;
    if (v0 <= 0) { goto IMP_init_part_10x17f0; }

IMP_init_part_10x17c8:
    /* fragment 348: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(0, 4, 0); /* jalr target resolved by relocation */

    /* fragment 349: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 160);
    s1 = s1 + 1;
    v0 = s1 < v0;

    /* fragment 350: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x17c8; }

IMP_init_part_10x17f0:
    /* fragment 351: Branch */
    *(uint32_t *)((char *)s7 + 172) = 0;
    goto IMP_init_part_10xc8c;

IMP_init_part_10x17f8:
    /* fragment 352: CallSetup */
    local_b8 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_bc, 0, 60); /* jalr target resolved by relocation */

    /* fragment 353: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -31756);
    v0 = *(uint32_t *)((char *)v0 + 160);

    /* fragment 354: Branch */
    if (v0 <= 0) { goto IMP_init_part_10x18a4; }

    /* fragment 355: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32720);
    s1 = *(uint32_t *)((char *)gp + -32720);
    s5 = 0;
    s4 = 4;
    s3 = s3 + 21276;
    s1 = s1 + 21300;

IMP_init_part_10x183c:
    /* fragment 356: CallSetup */
    local_10 = *(uint32_t *)((char *)(s7) + 148);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)s3, *(uint32_t *)((char *)(s7) + 144)); /* jalr target resolved by relocation */

    /* fragment 357: CallSetup */
    gp = local_b0;
    s5 = s5 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s1, s8); /* jalr target resolved by relocation */

    /* fragment 358: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(s8, 4, 1); /* jalr target resolved by relocation */

    /* fragment 359: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 160);
    v0 = s5 < v0;

    /* fragment 360: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x183c; }

IMP_init_part_10x18a4:
    /* fragment 361: MemoryAccess */
    *(uint32_t *)((char *)s7 + 172) = 0;

    /* fragment 362: Branch */
    v0 = local_f8;
    goto IMP_init_part_10xc80;

IMP_init_part_10x18b0:
    /* fragment 363: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 17768) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 364: CallSetup */
    gp = local_b0;
    local_20 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 16240);
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21920;
    local_18 = local_1bc;
    local_14 = 770;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 365: Branch */
    gp = local_b0;
    goto IMP_init_part_10x11b0;

IMP_init_part_10x1918:
    /* fragment 366: Branch */
    v1 = 0;
    goto IMP_init_part_10x10c8;

IMP_init_part_10x1920:
    /* fragment 367: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 88);

    /* fragment 368: Branch */
    s1 = 0;
    if (v0 <= 0) { goto IMP_init_part_10x1954; }

IMP_init_part_10x192c:
    /* fragment 369: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(0, 2, 0); /* jalr target resolved by relocation */

    /* fragment 370: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 88);
    s1 = s1 + 1;
    v0 = s1 < v0;

    /* fragment 371: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x192c; }

IMP_init_part_10x1954:
    /* fragment 372: Branch */
    *(uint32_t *)((char *)s7 + 100) = 0;
    goto IMP_init_part_10xbb4;

IMP_init_part_10x195c:
    /* fragment 373: CallSetup */
    local_b8 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_bc, 0, 60); /* jalr target resolved by relocation */

    /* fragment 374: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -31756);
    v0 = *(uint32_t *)((char *)v0 + 88);

    /* fragment 375: Branch */
    if (v0 <= 0) { goto IMP_init_part_10x1a08; }

    /* fragment 376: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32720);
    s1 = *(uint32_t *)((char *)gp + -32720);
    s6 = 0;
    s4 = 2;
    s3 = s3 + 21276;
    s1 = s1 + 21300;

IMP_init_part_10x19a0:
    /* fragment 377: CallSetup */
    local_10 = *(uint32_t *)((char *)(s7) + 76);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)s3, *(uint32_t *)((char *)(s7) + 72)); /* jalr target resolved by relocation */

    /* fragment 378: CallSetup */
    gp = local_b0;
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s1, s8); /* jalr target resolved by relocation */

    /* fragment 379: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(s8, 2, 1); /* jalr target resolved by relocation */

    /* fragment 380: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 88);
    v0 = s6 < v0;

    /* fragment 381: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x19a0; }

IMP_init_part_10x1a08:
    /* fragment 382: MemoryAccess */
    *(uint32_t *)((char *)s7 + 100) = 0;

    /* fragment 383: Branch */
    v0 = local_138;
    goto IMP_init_part_10xba8;

IMP_init_part_10x1a14:
    /* fragment 384: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 52);

    /* fragment 385: Branch */
    s1 = 0;
    if (v0 <= 0) { goto IMP_init_part_10x1a48; }

IMP_init_part_10x1a20:
    /* fragment 386: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(0, 1, 0); /* jalr target resolved by relocation */

    /* fragment 387: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 52);
    s1 = s1 + 1;
    v0 = s1 < v0;

    /* fragment 388: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x1a20; }

IMP_init_part_10x1a48:
    /* fragment 389: Branch */
    *(uint32_t *)((char *)s7 + 64) = 0;
    goto IMP_init_part_10xad4;

IMP_init_part_10x1a50:
    /* fragment 390: CallSetup */
    local_b8 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_bc, 0, 60); /* jalr target resolved by relocation */

    /* fragment 391: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -31756);
    v0 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 392: Branch */
    if (v0 <= 0) { goto IMP_init_part_10x1af8; }

    /* fragment 393: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32720);
    s1 = *(uint32_t *)((char *)gp + -32720);
    s6 = 0;
    s4 = 1;
    s3 = s3 + 21276;
    s1 = s1 + 21300;

IMP_init_part_10x1a90:
    /* fragment 394: CallSetup */
    local_10 = *(uint32_t *)((char *)(s7) + 40);
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s8, 64, (const char *)(uintptr_t)s3, *(uint32_t *)((char *)(s7) + 36)); /* jalr target resolved by relocation */

    /* fragment 395: CallSetup */
    gp = local_b0;
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s1, s8); /* jalr target resolved by relocation */

    /* fragment 396: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_DQbuffer)(s8, 1, 1); /* jalr target resolved by relocation */

    /* fragment 397: MemoryAccess */
    v0 = *(uint32_t *)((char *)s7 + 52);
    v0 = s6 < v0;

    /* fragment 398: Branch */
    gp = local_b0;
    if (v0 != 0) { goto IMP_init_part_10x1a90; }

IMP_init_part_10x1af8:
    /* fragment 399: MemoryAccess */
    *(uint32_t *)((char *)s7 + 64) = 0;

    /* fragment 400: Branch */
    v0 = local_178;
    goto IMP_init_part_10xac8;

IMP_init_part_10x1b04:
    /* fragment 401: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 402: CallSetup */
    gp = local_b0;
    s2 = local_1b4;
    s3 = local_1b8;
    s1 = (*(uint32_t *)((char *)(gp) + -32720)) + 23052;
    local_1bc = (*(uint32_t *)((char *)(gp) + -32720)) + 23052;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21396;
    local_14 = 645;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 19788); /* jalr target resolved by relocation */

    /* fragment 403: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 404: CallSetup */
    gp = local_b0;
    local_20 = 0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21424;
    local_14 = 648;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s3 + 19788); /* jalr target resolved by relocation */

    /* fragment 405: Branch */
    local_1a0 = 0;
    goto IMP_init_part_10xee4;

IMP_init_part_10x1bb0:
    /* fragment 406: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 407: CallSetup */
    gp = local_b0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21636;
    local_18 = local_1bc;
    local_14 = 695;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 408: StackAccess */
    gp = local_b0;
    v0 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 409: Branch */
    *(uint32_t *)((char *)v0 + 21508) = 0;
    goto IMP_init_part_10xf9c;

IMP_init_part_10x1c10:
    /* fragment 410: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 411: CallSetup */
    gp = local_b0;
    local_1c = local_1d8;
    local_18 = local_1bc;
    local_14 = 745;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1d4 + 19788); /* jalr target resolved by relocation */

    /* fragment 412: StackAccess */
    gp = local_b0;

    /* fragment 413: Branch */
    *(uint32_t *)((char *)s6 + 0) = 0;
    goto IMP_init_part_10x123c;

IMP_init_part_10x1c6c:
    /* fragment 414: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 415: CallSetup */
    gp = local_b0;
    local_24 = 589;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21080;
    local_20 = local_1c0;
    local_18 = local_1c0;
    local_10 = local_1b4;
    local_14 = 589;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 416: CallSetup */
    gp = local_b0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(s1); /* jalr target resolved by relocation */

    /* fragment 417: Branch */
    v0 = 0;
    goto IMP_init_part_10xd0;

IMP_init_part_10x1cdc:
    /* fragment 418: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 419: CallSetup */
    gp = local_b0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 21056;
    local_18 = local_1c0;
    local_14 = 584;
    local_10 = local_1b4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_1b8 + 19788); /* jalr target resolved by relocation */

    /* fragment 420: Branch */
    v0 = 0;
    goto IMP_init_part_10xd0;

IMP_init_part_10x1d34:
    /* fragment 421: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32740);
    v0 = 6;

    /* fragment 422: Branch */
    *(uint32_t *)((char *)s4 + -19296) = v0;
    goto IMP_init_part_10x238;

get_zrt_fast_variable:
    ;
parse_num_constprop_5:
    ;
zrt_fopen_constprop_4:
    ;
zrt_open_constprop_3:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
