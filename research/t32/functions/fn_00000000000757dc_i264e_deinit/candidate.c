
int32_t i264e_deinit(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
    uint32_t local_10 = 0;
    uint32_t local_40 = 0;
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1942c4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 60);
    local_4c = s1;
    s1 = *(uint32_t *)((char *)a0 + 64);
    t9 = *(uint32_t *)((char *)gp + -31864);
    local_40 = gp;
    s1 = v0 * s1;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    local_48 = s0;
    local_6c = ra;
    local_68 = s8;
    local_64 = s7;

    /* fragment 2: CallSetup */
    s0 = a0;
    s1 = ((s1 << 1) + s1) >> 31;
    s1 = s1 + ((s1 << 1) + s1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_40;
    s2 = *(uint32_t *)((char *)s0 + 16856);
    s1 = (int32_t)s1 >> 1;
    s3 = *(uint32_t *)((char *)gp + -32704);
    s5 = *(uint32_t *)((char *)gp + -32704);
    v0 = *(uint32_t *)((char *)gp + -32704);
    s4 = *(uint32_t *)((char *)gp + -32704);
    s3 = s3 + 23268;
    s5 = s5 + 23271;
    v1 = 2;
    s6 = v0 + 23296;
    s4 = s4 + 22256;

i264e_deinit0xac:
    /* fragment 4: Arithmetic */
    v0 = v1 + 46;
    v0 = v0 << 2;
    v0 = s2 + v0;

    /* fragment 5: MemoryAccess */
    s8 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 6: Branch */
    s3 = s3 + 1;
    if (s8 <= 0) { goto i264e_deinit0xd0; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 184);

    /* fragment 8: Branch */
    int _bc_v0_8 = v0 != 0;
    v0 = v1 << 3;
    if (_bc_v0_8) { goto i264e_deinit0x448; }

i264e_deinit0xd0:
    /* fragment 9: Branch */
    if (s3 == s5) { goto i264e_deinit0xe0; }

    /* fragment 10: Branch */
    v1 = *(uint8_t *)((char *)(s3) + 0);
    goto i264e_deinit0xac;

i264e_deinit0xe0:
    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 192);
    v0 = *(uint32_t *)((char *)s2 + 184);
    a0 = *(uint32_t *)((char *)s2 + 188);
    v0 = v1 + v0;
    v0 = v0 + a0;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32672);
    if (v0 <= 0) { goto i264e_deinit0x230; }

    /* fragment 13: CallSetup */
    t0 = *(uint32_t *)((char *)(s2) + 212);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__floatdidf)((*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 200)) + (*(uint32_t *)((char *)(s2) + 208)), (*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 200)) + (*(uint32_t *)((char *)(s2) + 208)) < (*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 200)) + (*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 200)) < (*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 220)) + (*(uint32_t *)((char *)(s2) + 204)) + (*(uint32_t *)((char *)(s2) + 212)), (*(uint32_t *)((char *)(s2) + 216)) + (*(uint32_t *)((char *)(s2) + 200)), *(uint32_t *)((char *)(s2) + 220)); /* jalr target resolved by relocation */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75928:	46340003 	div.d	$f0,$f0,$f20 */

    /* fragment 15: StackAccess */
    gp = local_40;
    v0 = *(uint32_t *)((char *)s0 + 184);
    v1 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75938:	d47e5c10 	ldc1	$f30,23568(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7593c:	463e0783 	div.d	$f30,$f0,$f30 */

    /* fragment 18: Branch */
    if (v0 == 0) { goto i264e_deinit0x4cc; }

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75948:	d64a0120 	ldc1	$f10,288(s2) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7594c:	d6460110 	ldc1	$f6,272(s2) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75950:	d6420150 	ldc1	$f2,336(s2) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75954:	d64c0140 	ldc1	$f12,320(s2) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75958:	d6480138 	ldc1	$f8,312(s2) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7595c:	d6500108 	ldc1	$f16,264(s2) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75960:	d65200f8 	ldc1	$f18,248(s2) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75964:	46265180 	add.d	$f6,$f10,$f6 */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75968:	d6440128 	ldc1	$f4,296(s2) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7596c:	462c1600 	add.d	$f24,$f2,$f12 */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75970:	d6420118 	ldc1	$f2,280(s2) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75974:	46244100 	add.d	$f4,$f8,$f4 */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75978:	46328580 	add.d	$f22,$f16,$f18 */

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 2, (*(uint32_t *)((char *)(gp) + -32704)) + 22328); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_40;

i264e_deinit0x230:
    /* fragment 35: CallSetup */
    s1 = s0 + 11392;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_release_vbinfo)(s0 + 11392); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_icodec_deinit)(s1); /* jalr target resolved by relocation */

    /* fragment 37: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 40);
    s2 = s1 - 1;

    /* fragment 38: Branch */
    gp = local_40;
    if (s2 < 0) { goto i264e_deinit0x3b0; }

    /* fragment 39: CallSetup */
    s1 = s1 << 2;
    s1 = s0 + s1;
    s3 = -1;

i264e_deinit0x26c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_icodec_io_deinit)(s0, (*(uint32_t *)((char *)(s1) + 16844)) + 2880); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)((*(uint32_t *)((char *)(s1) + 16844)) + 960); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)((*(uint32_t *)((char *)(s1) + 16844)) + 912); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(s1) + 16844)) + 888); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_40;
    v0 = *(uint32_t *)((char *)s1 + 16844);

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (v0 == 0) { goto i264e_deinit0x31c; }

    /* fragment 46: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4064);

    /* fragment 47: Branch */
    a0 = v1;
    if (v1 == 0) { goto i264e_deinit0x2ec; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 16844);

    /* fragment 50: Branch */
    gp = local_40;
    if (v0 == 0) { goto i264e_deinit0x31c; }

i264e_deinit0x2ec:
    /* fragment 51: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 4072);

    /* fragment 52: Branch */
    if (a0 == 0) { goto i264e_deinit0x304; }

    /* fragment 53: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 54: Branch */
    if (v1 == 0) { goto i264e_deinit0x4f4; }

i264e_deinit0x304:
    /* fragment 55: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 5400);

    /* fragment 56: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto i264e_deinit0x31c; }

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 58: StackAccess */
    gp = local_40;

i264e_deinit0x31c:
    /* fragment 59: Arithmetic */
    s2 = s2 - 1;

i264e_deinit0x320:
    /* fragment 60: Branch */
    s1 = s1 - 4;
    if (s2 != s3) { goto i264e_deinit0x26c; }

    /* fragment 61: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 40);
    s2 = s1 - 1;

    /* fragment 62: Branch */
    s1 = s1 << 2;
    if (s2 < 0) { goto i264e_deinit0x3b0; }

    /* fragment 63: Arithmetic */
    s1 = s0 + s1;
    s3 = -1;

i264e_deinit0x340:
    /* fragment 64: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 16844);
    t9 = *(uint32_t *)((char *)gp + -31668);

    /* fragment 65: Branch */
    s2 = s2 - 1;
    if (v0 == 0) { goto i264e_deinit0x368; }

    /* fragment 66: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 4100);

    /* fragment 67: Branch */
    if (a0 == 0) { goto i264e_deinit0x368; }

    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 69: StackAccess */
    gp = local_40;

i264e_deinit0x368:
    /* fragment 70: Branch */
    s1 = s1 - 4;
    if (s2 != s3) { goto i264e_deinit0x340; }

    /* fragment 71: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 40);
    s2 = s2 - 1;
    s1 = s2 << 2;

    /* fragment 72: Branch */
    s1 = s0 + s1;
    if (s2 <= 0) { goto i264e_deinit0x3b0; }

i264e_deinit0x384:
    /* fragment 73: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 16848);
    t9 = *(uint32_t *)((char *)gp + -31668);
    s2 = s2 - 1;

    /* fragment 74: Branch */
    a0 = v0;
    if (v0 == 0) { goto i264e_deinit0x3a8; }

    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 76: StackAccess */
    gp = local_40;
    *(uint32_t *)((char *)s1 + 16848) = 0;

i264e_deinit0x3a8:
    /* fragment 77: Branch */
    s1 = s1 - 4;
    if (s2 != 0) { goto i264e_deinit0x384; }

i264e_deinit0x3b0:
    /* fragment 78: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 15388);

    /* fragment 79: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto i264e_deinit0x3c8; }

    /* fragment 80: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_40;

i264e_deinit0x3c8:
    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_threadpool_delete)(*(uint32_t *)((char *)(s0) + 9928)); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_reconfig_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_cabac_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_40;
    ra = local_6c;
    s8 = local_68;
    s7 = local_64;
    s6 = local_60;
    s5 = local_5c;
    s4 = local_58;
    s3 = local_54;
    s2 = local_50;
    s1 = local_4c;

    /* fragment 86: Unknown */
    /* unmatched fragment 86 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75bf8:	d7be0098 	ldc1	$f30,152(sp) */

    /* fragment 87: Unknown */
    /* unmatched fragment 87 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75bfc:	d7bc0090 	ldc1	$f28,144(sp) */

    /* fragment 88: Unknown */
    /* unmatched fragment 88 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75c00:	d7ba0088 	ldc1	$f26,136(sp) */

    /* fragment 89: Unknown */
    /* unmatched fragment 89 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75c04:	d7b80080 	ldc1	$f24,128(sp) */

    /* fragment 90: Unknown */
    /* unmatched fragment 90 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75c08:	d7b60078 	ldc1	$f22,120(sp) */

    /* fragment 91: Unknown */
    /* unmatched fragment 91 (Unknown): no deterministic matcher for Unknown */
    /* asm: 75c0c:	d7b40070 	ldc1	$f20,112(sp) */

    /* fragment 92: Arithmetic */
    a0 = s0;

    /* fragment 93: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_48;

    /* fragment 94: IndirectTailCall */
    /* unmatched fragment 94 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 75c1c:	03200008 	jr	t9 */
    /* asm: 75c20:	27bd00a0 	addiu	sp,sp,160 */

i264e_deinit0x448:
    /* fragment 95: CallSetup */
    s7 = *(uint8_t *)((char *)(v1 + s6) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 2, s4, s7); /* jalr target resolved by relocation */

    /* fragment 97: Branch */
    gp = local_40;
    goto i264e_deinit0xd0;

i264e_deinit0x4cc:
    /* fragment 98: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 2, (*(uint32_t *)((char *)(gp) + -32704)) + 22396); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    gp = local_40;
    goto i264e_deinit0x230;

i264e_deinit0x4f4:
    /* fragment 100: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 101: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 16844);

    /* fragment 102: Branch */
    gp = local_40;
    if (v0 != 0) { goto i264e_deinit0x304; }

    /* fragment 103: Branch */
    s2 = s2 - 1;
    goto i264e_deinit0x320;

    return (int32_t)v0;
}
