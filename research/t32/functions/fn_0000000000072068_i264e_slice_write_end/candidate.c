
int64_t i264e_slice_write_end(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x197a38;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 5440);
    local_10 = gp;
    v0 = *(uint32_t *)((char *)v0 + 40);
    local_20 = s0;
    local_44 = ra;
    v0 = v0 < 2;
    local_40 = s8;
    local_3c = s7;
    local_38 = s6;
    local_34 = s5;
    local_30 = s4;
    local_2c = s3;
    local_28 = s2;
    local_24 = s1;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 720b0:	f7b60050 	sdc1	$f22,80(sp) */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 720b4:	f7b40048 	sdc1	$f20,72(sp) */

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 != 0) { goto i264e_slice_write_end0x70; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 844);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    if (v0 != 0) { goto i264e_slice_write_end0x520; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 840);

    /* fragment 8: Branch */
    if (v0 != 0) { goto i264e_slice_write_end0x550; }

i264e_slice_write_end0x70:
    /* fragment 9: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32676);

i264e_slice_write_end0x74:
    /* fragment 10: CallSetup */
    t9 = t9 + 7656;
    *(uint32_t *)((char *)s0 + 5104) = (*(uint32_t *)((char *)(s0) + 4480));
    v0 = (uintptr_t)i264e_encoder_encapsulate_nals_constprop_2(s0);

    /* fragment 11: StackAccess */
    gp = local_10;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 < 0;
    *(uint32_t *)((char *)s0 + 5360) = v0;
    if (_bc_v0_12) { goto i264e_slice_write_end0x5f0; }

    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1024);
    v0 = *(uint32_t *)((char *)s0 + 1008);
    a0 = *(uint32_t *)((char *)s0 + 848);
    a1 = *(uint32_t *)((char *)v1 + 28);
    t0 = *(uint32_t *)((char *)v1 + 36);
    s1 = *(uint32_t *)((char *)v0 + 48);
    t9 = *(uint8_t *)((char *)v0 + 337);
    t8 = *(uint8_t *)((char *)v0 + 338);
    t7 = *(uint8_t *)((char *)v0 + 339);
    t6 = *(uint32_t *)((char *)v0 + 340);
    t5 = *(uint32_t *)((char *)v0 + 344);
    t4 = *(uint32_t *)((char *)v0 + 348);
    t2 = *(uint32_t *)((char *)v1 + 24);
    t1 = *(uint32_t *)((char *)v1 + 32);
    a2 = *(uint32_t *)((char *)v1 + 40);
    a3 = *(uint32_t *)((char *)v1 + 44);
    s2 = *(uint32_t *)((char *)s0 + 852);
    a0 = a0 ^ 1;
    a0 = a0 < 1;
    t3 = a1 < t0;
    *(uint32_t *)((char *)s0 + 4740) = s2;
    *(uint32_t *)((char *)s0 + 4748) = a0;
    *(uint32_t *)((char *)s0 + 4744) = s1;
    *(uint8_t *)((char *)s0 + 5328) = t9;
    *(uint8_t *)((char *)s0 + 5329) = t8;
    *(uint8_t *)((char *)s0 + 5330) = t7;
    *(uint32_t *)((char *)s0 + 5332) = t6;
    *(uint32_t *)((char *)s0 + 5336) = t5;
    *(uint32_t *)((char *)s0 + 5340) = t4;
    *(uint32_t *)((char *)s0 + 4752) = t2;

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 4756) = a1;
    *(uint32_t *)((char *)s0 + 4760) = t1;
    *(uint32_t *)((char *)s0 + 4764) = t0;
    *(uint32_t *)((char *)s0 + 4768) = a2;

    /* fragment 15: Branch */
    *(uint32_t *)((char *)s0 + 4772) = a3;
    if (t3 != 0) { goto i264e_slice_write_end0x324; }

    /* fragment 16: Branch */
    t1 = t2 < t1;
    if (t0 == a1) { goto i264e_slice_write_end0x31c; }

i264e_slice_write_end0x12c:
    /* fragment 17: MemoryAccess */
    t2 = *(uint32_t *)((char *)s0 + 5440);
    t0 = *(uint32_t *)((char *)v1 + 72);
    a3 = *(uint32_t *)((char *)v1 + 100);
    a2 = *(uint32_t *)((char *)v1 + 76);
    a1 = *(uint32_t *)((char *)v1 + 104);
    a0 = *(uint32_t *)((char *)v1 + 80);
    t1 = *(uint32_t *)((char *)v0 + 64);
    v1 = *(uint32_t *)((char *)t2 + 220);
    *(uint32_t *)((char *)s0 + 4776) = t0;
    t0 = 2;
    *(uint32_t *)((char *)s0 + 5100) = t1;
    *(uint32_t *)((char *)s0 + 4780) = t0;
    *(uint32_t *)((char *)s0 + 4784) = a3;
    *(uint32_t *)((char *)s0 + 4832) = a2;
    *(uint32_t *)((char *)s0 + 4788) = a1;

    /* fragment 18: Branch */
    *(uint32_t *)((char *)s0 + 4836) = a0;
    if (v1 != 0) { goto i264e_slice_write_end0x300; }

i264e_slice_write_end0x170:
    /* fragment 19: MemoryAccess */
    t1 = *(uint32_t *)((char *)v0 + 124);
    t0 = *(uint32_t *)((char *)v0 + 128);
    a3 = *(uint32_t *)((char *)v0 + 132);
    a2 = *(uint32_t *)((char *)v0 + 136);
    t4 = *(uint32_t *)((char *)v0 + 112);
    t3 = *(uint32_t *)((char *)v0 + 116);
    t2 = *(uint32_t *)((char *)v0 + 120);
    a1 = *(uint32_t *)((char *)v0 + 140);
    a0 = *(uint32_t *)((char *)s0 + 4016);
    v1 = *(uint8_t *)((char *)s0 + 4020);
    v0 = *(uint32_t *)((char *)s0 + 4024);
    t9 = *(uint32_t *)((char *)gp + -29728);
    *(uint32_t *)((char *)s0 + 5068) = t1;
    *(uint32_t *)((char *)s0 + 5072) = t0;
    *(uint32_t *)((char *)s0 + 5076) = a3;
    *(uint32_t *)((char *)s0 + 5080) = a2;
    *(uint32_t *)((char *)s0 + 5112) = a0;
    *(uint32_t *)((char *)s0 + 5056) = t4;
    *(uint32_t *)((char *)s0 + 5060) = t3;
    *(uint32_t *)((char *)s0 + 5064) = t2;
    *(uint32_t *)((char *)s0 + 5084) = a1;
    *(uint8_t *)((char *)s0 + 5116) = v1;

    /* fragment 20: CallSetup */
    *(uint32_t *)((char *)s0 + 5120) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 21: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5440);
    a3 = v1;
    t0 = *(uint32_t *)((char *)s0 + 4040);
    v1 = *(uint32_t *)((char *)a0 + 676);
    t1 = *(uint32_t *)((char *)s0 + 4044);
    a2 = v0;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72250:	44830000 	mtc1	v1,$f0 */

    /* fragment 23: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 4048) = a2;
    *(uint32_t *)((char *)s0 + 4052) = a3;
    *(uint32_t *)((char *)s0 + 5216) = t0;
    *(uint32_t *)((char *)s0 + 5220) = t1;
    *(uint32_t *)((char *)s0 + 5224) = a2;
    *(uint32_t *)((char *)s0 + 5228) = a3;

    /* fragment 24: Branch */
    if (v1 < 0) { goto i264e_slice_write_end0x5e0; }

i264e_slice_write_end0x210:
    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 680);

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7227c:	44821000 	mtc1	v0,$f2 */

    /* fragment 27: Branch */
    if (v0 < 0) { goto i264e_slice_write_end0x5d0; }

i264e_slice_write_end0x220:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ftype_to_stype)(*(uint32_t *)((char *)(s0) + 848)); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    v1 = v0 << 2;
    v1 = s0 + v1;

    /* fragment 30: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 184);
    v0 = v0 << 3;
    s1 = s0 + v0;
    v0 = a0 + 1;
    gp = local_10;
    *(uint32_t *)((char *)v1 + 184) = v0;

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 722c4:	d6200170 	ldc1	$f0,368(s1) */

    /* fragment 32: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 5360);
    v0 = *(uint32_t *)((char *)s1 + 200);
    a0 = *(uint32_t *)((char *)s1 + 204);
    a1 = (int32_t)v1 >> 31;
    v1 = v0 + v1;
    v0 = v1 < v0;
    a0 = a0 + a1;
    v0 = v0 + a0;
    *(uint32_t *)((char *)s1 + 200) = v1;
    *(uint32_t *)((char *)s1 + 204) = v0;

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 722f0:	46340000 	add.d	$f0,$f0,$f20 */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 722f4:	f6200170 	sdc1	$f0,368(s1) */

    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5440);
    v1 = *(uint32_t *)((char *)v0 + 184);

    /* fragment 36: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32672);
    if (v1 != 0) { goto i264e_slice_write_end0x34c; }

    /* fragment 37: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 1008);
    a0 = *(uint32_t *)((char *)v0 + 10816);
    a1 = *(uint32_t *)((char *)v1 + 80);

    /* fragment 38: Branch */
    if (a1 == a0) { goto i264e_slice_write_end0x4d0; }

i264e_slice_write_end0x2b4:
    /* fragment 39: MemoryAccess */
    s1 = *(uint32_t *)((char *)v0 + 40);
    v0 = 1;

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (s1 == v0) { goto i264e_slice_write_end0x4e8; }

i264e_slice_write_end0x2c4:
    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5360);

i264e_slice_write_end0x2c8:
    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72358:	d7b60050 	ldc1	$f22,80(sp) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7235c:	d7b40048 	ldc1	$f20,72(sp) */

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

i264e_slice_write_end0x300:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_end)(s0); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_10;
    if (v0 < 0) { goto i264e_slice_write_end0x610; }

    /* fragment 48: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 1008);
    goto i264e_slice_write_end0x170;

i264e_slice_write_end0x31c:
    /* fragment 49: Branch */
    if (t1 == 0) { goto i264e_slice_write_end0x12c; }

i264e_slice_write_end0x324:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s0) + 5440), 1, (*(uint32_t *)((char *)(gp) + -32704)) + 21380); /* jalr target resolved by relocation */

    /* fragment 51: StackAccess */
    gp = local_10;
    v0 = *(uint32_t *)((char *)s0 + 1008);

    /* fragment 52: Branch */
    v1 = *(uint32_t *)((char *)(s0) + 1024);
    goto i264e_slice_write_end0x12c;

i264e_slice_write_end0x34c:
    /* fragment 53: CallSetup */
    s4 = *(uint32_t *)((char *)(v0) + 60);
    s8 = *(uint32_t *)((char *)(s0) + 5368);
    s4 = s4 * (*(uint32_t *)((char *)(v0) + 64));
    local_18 = *(uint32_t *)((char *)(s0) + 5372);
    s2 = *(uint32_t *)((char *)(s0) + 5376);
    s7 = *(uint32_t *)((char *)(s0) + 5380);
    s5 = *(uint32_t *)((char *)(s0) + 5384);
    s6 = *(uint32_t *)((char *)(s0) + 5388);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdidf)(s8, *(uint32_t *)((char *)(s0) + 5372)); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_10;
    s3 = (int32_t)s4 >> 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_10;
    s2 = s8 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdidf)(s2, s7); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_10;
    s8 = s2 < s8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_10;
    s3 = s3 << 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdidf)(s5, s6); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_10;
    s4 = s3 + s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_10;
    s7 = local_18 + s7;
    s7 = s8 + s7;
    s2 = (s2 + s5) < s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__floatdidf)(s2 + s5, ((s2 + s5) < s2) + (s7 + s6)); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_psnr)(a0); /* jalr target resolved by relocation */

    /* fragment 61: Unknown */
    /* unmatched fragment 61 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724bc:	4620a302 	mul.d	$f12,$f20,$f0 */

    /* fragment 62: Unknown */
    /* unmatched fragment 62 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724c0:	4636a582 	mul.d	$f22,$f20,$f22 */

    /* fragment 63: StackAccess */
    gp = local_10;

    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724c8:	f6001398 	sdc1	$f0,5016(s0) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724cc:	d62a00e0 	ldc1	$f10,224(s1) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724d0:	d62800f8 	ldc1	$f8,248(s1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724d4:	d6260110 	ldc1	$f6,272(s1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724d8:	d6240128 	ldc1	$f4,296(s1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724dc:	462c4200 	add.d	$f8,$f8,$f12 */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724e0:	46365580 	add.d	$f22,$f10,$f22 */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724e4:	d6220140 	ldc1	$f2,320(s1) */

    /* fragment 72: Unknown */
    /* unmatched fragment 72 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724e8:	f62800f8 	sdc1	$f8,248(s1) */

    /* fragment 73: Unknown */
    /* unmatched fragment 73 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724ec:	f63600e0 	sdc1	$f22,224(s1) */

    /* fragment 74: Unknown */
    /* unmatched fragment 74 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724f0:	d60013a0 	ldc1	$f0,5024(s0) */

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724f4:	4620a002 	mul.d	$f0,$f20,$f0 */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724f8:	46203180 	add.d	$f6,$f6,$f0 */

    /* fragment 77: Unknown */
    /* unmatched fragment 77 (Unknown): no deterministic matcher for Unknown */
    /* asm: 724fc:	f6260110 	sdc1	$f6,272(s1) */

    /* fragment 78: Unknown */
    /* unmatched fragment 78 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72500:	d60013a8 	ldc1	$f0,5032(s0) */

    /* fragment 79: Unknown */
    /* unmatched fragment 79 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72504:	4620a002 	mul.d	$f0,$f20,$f0 */

    /* fragment 80: Unknown */
    /* unmatched fragment 80 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72508:	46202100 	add.d	$f4,$f4,$f0 */

    /* fragment 81: Unknown */
    /* unmatched fragment 81 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7250c:	f6240128 	sdc1	$f4,296(s1) */

    /* fragment 82: Unknown */
    /* unmatched fragment 82 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72510:	d60013b0 	ldc1	$f0,5040(s0) */

    /* fragment 83: Unknown */
    /* unmatched fragment 83 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72514:	4620a502 	mul.d	$f20,$f20,$f0 */

    /* fragment 84: Unknown */
    /* unmatched fragment 84 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72518:	46341500 	add.d	$f20,$f2,$f20 */

    /* fragment 85: Unknown */
    /* unmatched fragment 85 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7251c:	f6340140 	sdc1	$f20,320(s1) */

    /* fragment 86: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5440);
    v1 = *(uint32_t *)((char *)s0 + 1008);
    a0 = *(uint32_t *)((char *)v0 + 10816);
    a1 = *(uint32_t *)((char *)v1 + 80);

    /* fragment 87: Branch */
    if (a1 != a0) { goto i264e_slice_write_end0x2b4; }

i264e_slice_write_end0x4d0:
    /* fragment 88: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5392);
    s1 = *(uint32_t *)((char *)v0 + 40);
    v0 = 1;

    /* fragment 89: Branch */
    *(uint32_t *)((char *)v1 + 80) = a0;
    if (s1 != v0) { goto i264e_slice_write_end0x2c4; }

    /* fragment 90: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

i264e_slice_write_end0x4e8:
    /* fragment 91: CallSetup */
    s2 = s0 + 888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 888); /* jalr target resolved by relocation */

    /* fragment 92: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 836) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(s0 + 960); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 5360);
    goto i264e_slice_write_end0x2c8;

i264e_slice_write_end0x520:
    /* fragment 95: CallSetup */
    t9 = t9 + 7304;
    v0 = (uintptr_t)i264e_thread_notify_wait(*(uint32_t *)((char *)(a0) + 884), s0 + 844);

    /* fragment 96: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5440);
    v0 = *(uint32_t *)((char *)v0 + 40);
    v0 = v0 < 2;

    /* fragment 97: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_slice_write_end0x70; }

    /* fragment 98: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 840);

    /* fragment 99: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    if (v0 == 0) { goto i264e_slice_write_end0x74; }

i264e_slice_write_end0x550:
    /* fragment 100: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 884);
    v0 = s0 + 176;
    v1 = a0 + 176;
    a0 = a0 + 384;

i264e_slice_write_end0x560:
    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725c8:	88680003 	lwl	t0,3(v1) */

    /* fragment 102: Unknown */
    /* unmatched fragment 102 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725cc:	88670007 	lwl	a3,7(v1) */

    /* fragment 103: Unknown */
    /* unmatched fragment 103 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725d0:	8866000b 	lwl	a2,11(v1) */

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725d4:	8865000f 	lwl	a1,15(v1) */

    /* fragment 105: Unknown */
    /* unmatched fragment 105 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725d8:	98680000 	lwr	t0,0(v1) */

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725dc:	98670004 	lwr	a3,4(v1) */

    /* fragment 107: Unknown */
    /* unmatched fragment 107 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725e0:	9865000c 	lwr	a1,12(v1) */

    /* fragment 108: Unknown */
    /* unmatched fragment 108 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725e4:	98660008 	lwr	a2,8(v1) */

    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725e8:	a8480003 	swl	t0,3(v0) */

    /* fragment 110: Unknown */
    /* unmatched fragment 110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725ec:	b8480000 	swr	t0,0(v0) */

    /* fragment 111: Unknown */
    /* unmatched fragment 111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725f0:	a8470007 	swl	a3,7(v0) */

    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725f4:	b8470004 	swr	a3,4(v0) */

    /* fragment 113: Unknown */
    /* unmatched fragment 113 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725f8:	a846000b 	swl	a2,11(v0) */

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 725fc:	b8460008 	swr	a2,8(v0) */

    /* fragment 115: Arithmetic */
    v1 = v1 + 16;

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72604:	a845000f 	swl	a1,15(v0) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72608:	b845000c 	swr	a1,12(v0) */

    /* fragment 118: Branch */
    v0 = v0 + 16;
    if (v1 != a0) { goto i264e_slice_write_end0x560; }

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72614:	88650003 	lwl	a1,3(v1) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72618:	88640007 	lwl	a0,7(v1) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7261c:	98650000 	lwr	a1,0(v1) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72620:	98640004 	lwr	a0,4(v1) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72624:	a8450003 	swl	a1,3(v0) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 72628:	b8450000 	swr	a1,0(v0) */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7262c:	a8440007 	swl	a0,7(v0) */

    /* fragment 126: Branch */
    goto i264e_slice_write_end0x70;

i264e_slice_write_end0x5d0:
    /* fragment 127: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7263c:	d442b070 	ldc1	$f2,-20368(v0) */

    /* fragment 129: Branch */
    goto i264e_slice_write_end0x220;

i264e_slice_write_end0x5e0:
    /* fragment 130: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);

    /* fragment 131: Unknown */
    /* unmatched fragment 131 (Unknown): no deterministic matcher for Unknown */
    /* asm: 7264c:	d442b070 	ldc1	$f2,-20368(v0) */

    /* fragment 132: Branch */
    goto i264e_slice_write_end0x210;

i264e_slice_write_end0x5f0:
    /* fragment 133: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s0) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21344); /* jalr target resolved by relocation */

    /* fragment 134: Branch */
    v0 = -1;
    goto i264e_slice_write_end0x2c8;

i264e_slice_write_end0x610:
    /* fragment 135: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(*(uint32_t *)((char *)(s0) + 5440), 0, (*(uint32_t *)((char *)(gp) + -32704)) + 21416); /* jalr target resolved by relocation */

    /* fragment 136: Branch */
    v0 = -1;
    goto i264e_slice_write_end0x2c8;

i264e_encoder_encapsulate_nals_constprop_2:
    ;
i264e_thread_notify_wait:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
