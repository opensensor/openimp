
int64_t i264e_idr_reconfig(uintptr_t a0)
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
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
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
    gp = 1703936;
    gp = gp - 21772;
    gp = gp + t9;
    s2 = a0 + 11312;
    local_38 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 9932);

    /* fragment 2: Branch */
    gp = local_38;
    if (s1 == 0) { goto i264e_idr_reconfig0x6ec; }

    /* fragment 3: Arithmetic */
    v1 = s1 & 1;

    /* fragment 4: Branch */
    v0 = s1;
    if (v1 == 0) { goto i264e_idr_reconfig0x90; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 10812);

    /* fragment 6: Branch */
    if (v0 != 0) { goto i264e_idr_reconfig0x7f8; }

    /* fragment 7: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 10816);

    /* fragment 8: Branch */
    *(uint32_t *)((char *)s0 + 10808) = 0;
    if (a1 == 0) { goto i264e_idr_reconfig0x8a0; }

    /* fragment 9: CallSetup */
    /* unmatched fragment 9 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6f018:	8e1902c8 	lw	t9,712(s0) */
    /* asm: 6f01c:	0320f809 	jalr	t9 */
    /* asm: 6f020:	8e040000 	lw	a0,0(s0) */

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 9932);
    gp = local_38;
    *(uint32_t *)((char *)s0 + 10816) = 0;

i264e_idr_reconfig0x84:
    /* fragment 11: Arithmetic */
    v1 = -2;
    v0 = v0 & v1;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s0 + 9932) = v0;

i264e_idr_reconfig0x90:
    /* fragment 13: Arithmetic */
    v1 = v0 & 2;

    /* fragment 14: Branch */
    int _bc_v1_14 = v1 == 0;
    v1 = v0 & 8;
    if (_bc_v1_14) { goto i264e_idr_reconfig0xd4; }

    /* fragment 15: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 10828);
    a2 = *(uint32_t *)((char *)s0 + 10840);
    a1 = *(uint32_t *)((char *)s0 + 10844);
    a0 = *(uint32_t *)((char *)s0 + 10832);
    v1 = *(uint32_t *)((char *)s0 + 10836);
    t0 = -3;
    v0 = v0 & t0;
    *(uint32_t *)((char *)s0 + 640) = a3;
    *(uint32_t *)((char *)s0 + 644) = a2;
    *(uint32_t *)((char *)s0 + 648) = a1;
    *(uint32_t *)((char *)s0 + 652) = a0;
    *(uint32_t *)((char *)s0 + 656) = v1;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 8;

i264e_idr_reconfig0xd4:
    /* fragment 16: Branch */
    int _bc_v1_16 = v1 == 0;
    v1 = v0 & 16;
    if (_bc_v1_16) { goto i264e_idr_reconfig0x210; }

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11068);
    t9 = *(uint32_t *)((char *)s0 + 11048);
    t8 = *(uint32_t *)((char *)s0 + 11052);
    t7 = *(uint32_t *)((char *)s0 + 11056);
    t6 = *(uint32_t *)((char *)s0 + 11064);
    t5 = *(uint32_t *)((char *)s0 + 11060);
    t4 = *(uint32_t *)((char *)s0 + 11072);
    t3 = *(uint32_t *)((char *)s0 + 11076);
    t2 = *(uint32_t *)((char *)s0 + 11080);
    t1 = *(uint32_t *)((char *)s0 + 11092);
    t0 = *(uint32_t *)((char *)s0 + 11096);
    a3 = *(uint32_t *)((char *)s0 + 11100);
    a2 = *(uint32_t *)((char *)s0 + 11104);
    a1 = *(uint32_t *)((char *)s0 + 11116);
    a0 = *(uint32_t *)((char *)s0 + 11132);
    s3 = *(uint32_t *)((char *)s0 + 11044);
    v1 = 0 < v1;
    *(uint32_t *)((char *)s0 + 224) = t9;
    *(uint32_t *)((char *)s0 + 228) = t8;
    *(uint32_t *)((char *)s0 + 232) = t7;
    *(uint8_t *)((char *)s0 + 244) = v1;
    *(uint32_t *)((char *)s0 + 236) = t6;
    *(uint32_t *)((char *)s0 + 240) = t5;
    *(uint32_t *)((char *)s0 + 248) = t4;
    *(uint32_t *)((char *)s0 + 252) = t3;
    *(uint32_t *)((char *)s0 + 256) = t2;
    *(uint32_t *)((char *)s0 + 272) = t1;
    *(uint32_t *)((char *)s0 + 284) = t0;
    *(uint32_t *)((char *)s0 + 288) = a3;
    *(uint32_t *)((char *)s0 + 292) = a2;

    /* fragment 18: MemoryAccess */
    *(uint32_t *)((char *)s0 + 304) = a1;
    *(uint32_t *)((char *)s0 + 316) = a0;
    *(uint32_t *)((char *)s0 + 220) = s3;
    s3 = *(uint32_t *)((char *)s0 + 11124);
    a3 = *(uint32_t *)((char *)s0 + 11180);
    a1 = *(uint32_t *)((char *)s0 + 11188);
    a0 = *(uint32_t *)((char *)s0 + 11192);
    v1 = *(uint32_t *)((char *)s0 + 11196);
    t9 = *(uint32_t *)((char *)s0 + 11128);
    t8 = *(uint32_t *)((char *)s0 + 11144);
    t7 = *(uint32_t *)((char *)s0 + 11148);
    t6 = *(uint32_t *)((char *)s0 + 11152);
    t5 = *(uint32_t *)((char *)s0 + 11156);
    t4 = *(uint32_t *)((char *)s0 + 11160);
    t3 = *(uint32_t *)((char *)s0 + 11164);
    t2 = *(uint8_t *)((char *)s0 + 11168);
    t1 = *(uint32_t *)((char *)s0 + 11172);
    t0 = *(uint32_t *)((char *)s0 + 11176);
    a2 = *(uint32_t *)((char *)s0 + 11184);
    *(uint32_t *)((char *)s0 + 372) = a3;
    *(uint32_t *)((char *)s0 + 380) = a1;
    *(uint32_t *)((char *)s0 + 384) = a0;
    *(uint32_t *)((char *)s0 + 388) = v1;
    *(uint32_t *)((char *)s0 + 308) = s3;
    *(uint32_t *)((char *)s0 + 312) = t9;
    *(uint32_t *)((char *)s0 + 336) = t8;
    *(uint32_t *)((char *)s0 + 340) = t7;
    *(uint32_t *)((char *)s0 + 344) = t6;
    *(uint32_t *)((char *)s0 + 348) = t5;
    *(uint32_t *)((char *)s0 + 352) = t4;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 356) = t3;
    *(uint8_t *)((char *)s0 + 360) = t2;
    *(uint32_t *)((char *)s0 + 364) = t1;
    *(uint32_t *)((char *)s0 + 368) = t0;
    *(uint32_t *)((char *)s0 + 376) = a2;
    a2 = *(uint32_t *)((char *)s0 + 11200);
    a1 = *(uint32_t *)((char *)s0 + 11108);
    a0 = *(uint8_t *)((char *)s0 + 11112);
    v1 = *(uint8_t *)((char *)s0 + 11113);
    a3 = -9;
    v0 = v0 & a3;
    *(uint32_t *)((char *)s0 + 392) = a2;
    *(uint32_t *)((char *)s0 + 296) = a1;
    *(uint8_t *)((char *)s0 + 300) = a0;
    *(uint8_t *)((char *)s0 + 301) = v1;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 16;

i264e_idr_reconfig0x210:
    /* fragment 20: Branch */
    int _bc_v1_20 = v1 == 0;
    v1 = v0 & 32;
    if (_bc_v1_20) { goto i264e_idr_reconfig0x238; }

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f1c4:	c6002b80 	lwc1	$f0,11136(s0) */

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11140);
    a0 = -17;
    v0 = v0 & a0;

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f1d4:	e6000140 	swc1	$f0,320(s0) */

    /* fragment 24: MemoryAccess */
    *(uint32_t *)((char *)s0 + 324) = v1;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 32;

i264e_idr_reconfig0x238:
    /* fragment 25: Branch */
    int _bc_v1_25 = v1 == 0;
    v1 = v0 & 64;
    if (_bc_v1_25) { goto i264e_idr_reconfig0x268; }

    /* fragment 26: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11260);
    v1 = *(uint32_t *)((char *)s0 + 11264);
    a1 = -33;
    v0 = v0 & a1;
    *(uint32_t *)((char *)s0 + 676) = a0;
    *(uint32_t *)((char *)s0 + 680) = v1;
    *(uint32_t *)((char *)s0 + 688) = a0;
    *(uint32_t *)((char *)s0 + 684) = v1;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 64;

i264e_idr_reconfig0x268:
    /* fragment 27: Branch */
    int _bc_v1_27 = v1 == 0;
    v1 = v0 & 128;
    if (_bc_v1_27) { goto i264e_idr_reconfig0x294; }

    /* fragment 28: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11268);

    /* fragment 29: Branch */
    int _bc_v1_29 = v1 != 0;
    v1 = 1;
    if (_bc_v1_29) { goto i264e_idr_reconfig0x888; }

    /* fragment 30: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11272);
    *(uint32_t *)((char *)s0 + 44) = v1;

i264e_idr_reconfig0x284:
    /* fragment 31: Arithmetic */
    v1 = -65;
    v0 = v0 & v1;

    /* fragment 32: MemoryAccess */
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 128;

i264e_idr_reconfig0x294:
    /* fragment 33: Branch */
    int _bc_v1_33 = v1 == 0;
    v1 = v0 & 512;
    if (_bc_v1_33) { goto i264e_idr_reconfig0x2c0; }

    /* fragment 34: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11268);

    /* fragment 35: Branch */
    int _bc_v1_35 = v1 != 0;
    v1 = 1;
    if (_bc_v1_35) { goto i264e_idr_reconfig0x890; }

    /* fragment 36: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11272);
    *(uint32_t *)((char *)s0 + 44) = v1;

i264e_idr_reconfig0x2b0:
    /* fragment 37: Arithmetic */
    v1 = -129;
    v0 = v0 & v1;

    /* fragment 38: MemoryAccess */
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 512;

i264e_idr_reconfig0x2c0:
    /* fragment 39: Branch */
    int _bc_v1_39 = v1 == 0;
    v1 = v0 & 8192;
    if (_bc_v1_39) { goto i264e_idr_reconfig0x308; }

    /* fragment 40: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 11020);
    a3 = *(uint32_t *)((char *)s0 + 11024);
    a2 = *(uint32_t *)((char *)s0 + 11028);
    a1 = *(uint32_t *)((char *)s0 + 11032);
    a0 = *(uint32_t *)((char *)s0 + 11036);
    v1 = *(uint32_t *)((char *)s0 + 11040);
    t1 = -513;
    v0 = v0 & t1;
    *(uint32_t *)((char *)s0 + 192) = t0;
    *(uint32_t *)((char *)s0 + 196) = a3;
    *(uint32_t *)((char *)s0 + 200) = a2;
    *(uint32_t *)((char *)s0 + 204) = a1;
    *(uint32_t *)((char *)s0 + 208) = a0;
    *(uint32_t *)((char *)s0 + 212) = v1;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    v1 = v0 & 8192;

i264e_idr_reconfig0x308:
    /* fragment 41: Branch */
    int _bc_v1_41 = v1 != 0;
    v1 = v0 & 16384;
    if (_bc_v1_41) { goto i264e_idr_reconfig0x758; }

    /* fragment 42: Branch */
    a1 = s0 + 11308;
    if (v1 != 0) { goto i264e_idr_reconfig0x728; }

i264e_idr_reconfig0x318:
    /* fragment 43: Arithmetic */
    v1 = (v0 >> 17) & 0x1;

    /* fragment 44: Branch */
    int _bc_v1_44 = v1 == 0;
    if (_bc_v1_44) { goto i264e_idr_reconfig0x340; }

    /* fragment 45: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11092);

i264e_idr_reconfig0x328:
    /* fragment 46: ConstantLoad */
    v1 = 0xfffdffff;

    /* fragment 47: MemoryAccess */
    *(uint32_t *)((char *)s0 + 272) = a0;
    *(uint32_t *)((char *)s0 + 9932) = v0;

i264e_idr_reconfig0x33c:
    /* fragment 48: Arithmetic */
    v1 = (v0 >> 18) & 0x1;

i264e_idr_reconfig0x340:
    /* fragment 49: Branch */
    int _bc_v1_49 = v1 == 0;
    if (_bc_v1_49) { goto i264e_idr_reconfig0x36c; }

    /* fragment 50: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 11060);
    a0 = *(uint32_t *)((char *)s0 + 11064);
    v1 = 4294639616;
    v1 = v1 | 65535;
    v0 = v0 & v1;
    *(uint32_t *)((char *)s0 + 240) = a1;
    *(uint32_t *)((char *)s0 + 236) = a0;
    *(uint32_t *)((char *)s0 + 9932) = v0;

i264e_idr_reconfig0x36c:
    /* fragment 51: Branch */
    int _bc_v1_51 = v1 == 0;
    if (_bc_v1_51) { goto i264e_idr_reconfig0x3ac; }

    /* fragment 52: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 11076);
    a1 = *(uint32_t *)((char *)s0 + 11080);
    a0 = *(uint32_t *)((char *)s0 + 220);
    *(uint32_t *)((char *)s0 + 252) = v1;

    /* fragment 53: Branch */
    *(uint32_t *)((char *)s0 + 256) = a1;
    if (a0 != 0) { goto i264e_idr_reconfig0x398; }

    /* fragment 54: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11084);
    *(uint32_t *)((char *)s0 + 224) = v1;
    *(uint32_t *)((char *)s0 + 228) = a0;

i264e_idr_reconfig0x398:
    /* fragment 55: ConstantLoad */
    v1 = 0xfff7ffff;

    /* fragment 56: MemoryAccess */
    *(uint32_t *)((char *)s0 + 9932) = v0;

i264e_idr_reconfig0x3ac:
    /* fragment 57: Branch */
    int _bc_v1_57 = v1 == 0;
    if (_bc_v1_57) { goto i264e_idr_reconfig0x3d8; }

    /* fragment 58: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 11204);
    a0 = *(uint32_t *)((char *)s0 + 11208);
    v1 = 4293853184;
    v1 = v1 | 65535;
    v0 = v0 & v1;
    *(uint32_t *)((char *)s0 + 344) = a1;
    *(uint32_t *)((char *)s0 + 348) = a0;
    *(uint32_t *)((char *)s0 + 9932) = v0;

i264e_idr_reconfig0x3d8:
    /* fragment 59: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 == 0) { goto i264e_idr_reconfig0x468; }

    /* fragment 60: MemoryAccess */
    a1 = *(uint16_t *)((char *)s0 + 11360);
    a0 = *(uint16_t *)((char *)s0 + 11362);
    v1 = *(uint8_t *)((char *)s0 + 11358);
    *(uint32_t *)((char *)s0 + 84) = a1;

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s0 + 80) = a0;
    if (v1 == 0) { goto i264e_idr_reconfig0x898; }

    /* fragment 62: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 11359);
    v1 = v1 + 1;
    *(uint32_t *)((char *)s0 + 88) = v1;

i264e_idr_reconfig0x404:
    /* fragment 63: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11372);
    v1 = *(uint8_t *)((char *)s0 + 11365);
    t4 = *(uint8_t *)((char *)s0 + 11377);
    t3 = *(uint8_t *)((char *)s0 + 11378);
    t2 = *(uint8_t *)((char *)s0 + 11380);
    t1 = *(uint8_t *)((char *)s0 + 11381);
    t0 = *(uint8_t *)((char *)s0 + 11382);
    a3 = *(uint32_t *)((char *)s0 + 11368);
    a2 = *(uint8_t *)((char *)s0 + 11383);
    a1 = 4290707456;
    a1 = a1 | 65535;
    a0 = a0 >> 1;
    v1 = v1 < 1;
    v0 = v0 & a1;
    *(uint32_t *)((char *)s0 + 92) = t4;
    *(uint32_t *)((char *)s0 + 96) = t3;
    *(uint32_t *)((char *)s0 + 100) = t2;
    *(uint32_t *)((char *)s0 + 104) = t1;
    *(uint32_t *)((char *)s0 + 108) = t0;
    *(uint32_t *)((char *)s0 + 688) = a0;
    *(uint32_t *)((char *)s0 + 684) = a3;
    *(uint32_t *)((char *)s0 + 672) = v1;
    *(uint32_t *)((char *)s0 + 116) = a2;
    *(uint32_t *)((char *)s0 + 9932) = v0;
    t9 = *(uint32_t *)((char *)gp + -31244);

i264e_idr_reconfig0x468:
    /* fragment 64: CallSetup */
    s2 = s0 + 3120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s0 + 76) = (-1);
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 852);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_validate_parameters)(s0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 68) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sps_init)(s2, *(uint32_t *)((char *)(s0) + 668), s0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_pps_init)(s0 + 3388, *(uint32_t *)((char *)(s0) + 668), s0, s2); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_validate_levels)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 69: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 48);
    gp = local_38;
    a0 = *(uint32_t *)((char *)s0 + 216);
    a3 = *(uint32_t *)((char *)s0 + 196);
    a2 = *(uint32_t *)((char *)s0 + 192);
    a1 = *(uint32_t *)((char *)s0 + 44);
    t2 = *(uint32_t *)((char *)s0 + 56);
    t1 = *(uint32_t *)((char *)s0 + 52);
    v1 = *(uint32_t *)((char *)s0 + 204);
    v0 = *(uint32_t *)((char *)s0 + 200);
    local_28 = t0;
    t0 = (uintptr_t)&local_40;
    local_24 = t0;
    t9 = *(uint32_t *)((char *)gp + -31404);
    t0 = (uintptr_t)&local_44;
    local_20 = t0;
    t0 = (uintptr_t)&local_48;
    local_18 = a0;
    local_30 = t2;
    local_2c = t1;
    local_1c = t0;
    local_14 = v1;
    local_10 = v0;

    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_init_skip_header)(s0 + 3540); /* jalr target resolved by relocation */

    /* fragment 71: ConstantLoad */
    v0 = 0xffe1ffff;

    /* fragment 72: Branch */
    gp = local_38;
    if (s1 != 0) { goto i264e_idr_reconfig0x7e0; }

i264e_idr_reconfig0x570:
    /* fragment 73: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_type_and_rd)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_start)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_qp)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 76: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 9936);
    v0 = 1;

    /* fragment 77: Branch */
    gp = local_38;
    if (s1 != v0) { goto i264e_idr_reconfig0x708; }

i264e_idr_reconfig0x5b4:
    /* fragment 78: CallSetup */
    *(uint32_t *)((char *)s0 + 76) = (-1);
    *(uint32_t *)((char *)s0 + 9936) = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_validate_parameters)(s0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_38;
    s2 = s0 + 3120;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 68) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sps_init)(s0 + 3120, *(uint32_t *)((char *)(s0) + 668), s0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_pps_init)(s0 + 3388, *(uint32_t *)((char *)(s0) + 668), s0, s2); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_validate_levels)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 82: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 48);
    gp = local_38;
    a3 = *(uint32_t *)((char *)s0 + 196);
    a2 = *(uint32_t *)((char *)s0 + 192);
    t2 = *(uint32_t *)((char *)s0 + 56);
    t1 = *(uint32_t *)((char *)s0 + 52);
    v1 = *(uint32_t *)((char *)s0 + 204);
    a0 = *(uint32_t *)((char *)s0 + 216);
    a1 = *(uint32_t *)((char *)s0 + 44);
    v0 = *(uint32_t *)((char *)s0 + 200);
    local_28 = t0;
    t0 = (uintptr_t)&local_40;
    local_24 = t0;
    t9 = *(uint32_t *)((char *)gp + -31404);
    t0 = (uintptr_t)&local_44;
    local_20 = t0;
    t0 = (uintptr_t)&local_48;
    local_30 = t2;
    local_2c = t1;
    local_1c = t0;
    local_14 = v1;
    local_18 = a0;
    local_10 = v0;

    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_init_skip_header)(s0 + 3540); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_type_and_rd)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_start)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_qp)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 87: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 88: Arithmetic */
    v0 = 0;

    /* fragment 89: Epilogue */
    /* function epilogue: restore registers and return */

i264e_idr_reconfig0x6ec:
    /* fragment 90: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 91: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 9936);
    v0 = 1;

    /* fragment 92: Branch */
    gp = local_38;
    if (s1 == v0) { goto i264e_idr_reconfig0x5b4; }

i264e_idr_reconfig0x708:
    /* fragment 93: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 94: Arithmetic */
    v0 = 0;

    /* fragment 95: Epilogue */
    /* function epilogue: restore registers and return */

i264e_idr_reconfig0x728:
    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f6d4:	88a40003 	lwl	a0,3(a1) */

    /* fragment 97: Arithmetic */
    v1 = s0 + 168;

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f6dc:	98a40000 	lwr	a0,0(a1) */

    /* fragment 99: Arithmetic */
    a1 = -16385;
    v0 = v0 & a1;

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f6e8:	aa0400ab 	swl	a0,171(s0) */

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f6ec:	b8640000 	swr	a0,0(v1) */

    /* fragment 102: Arithmetic */
    v1 = (v0 >> 17) & 0x1;

    /* fragment 103: Branch */
    *(uint32_t *)((char *)s0 + 9932) = v0;
    if (v1 == 0) { goto i264e_idr_reconfig0x33c; }

    /* fragment 104: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 11092);
    goto i264e_idr_reconfig0x328;

i264e_idr_reconfig0x758:
    /* fragment 105: Arithmetic */
    a0 = s0 + 11284;

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f708:	888a0003 	lwl	t2,3(a0) */

    /* fragment 107: Unknown */
    /* unmatched fragment 107 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f70c:	88890007 	lwl	t1,7(a0) */

    /* fragment 108: Unknown */
    /* unmatched fragment 108 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f710:	8888000b 	lwl	t0,11(a0) */

    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f714:	8887000f 	lwl	a3,15(a0) */

    /* fragment 110: Unknown */
    /* unmatched fragment 110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f718:	88860013 	lwl	a2,19(a0) */

    /* fragment 111: Unknown */
    /* unmatched fragment 111 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f71c:	88850017 	lwl	a1,23(a0) */

    /* fragment 112: Unknown */
    /* unmatched fragment 112 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f720:	988a0000 	lwr	t2,0(a0) */

    /* fragment 113: Arithmetic */
    v1 = s0 + 412;

    /* fragment 114: Unknown */
    /* unmatched fragment 114 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f728:	98890004 	lwr	t1,4(a0) */

    /* fragment 115: Unknown */
    /* unmatched fragment 115 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f72c:	98880008 	lwr	t0,8(a0) */

    /* fragment 116: Unknown */
    /* unmatched fragment 116 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f730:	9887000c 	lwr	a3,12(a0) */

    /* fragment 117: Unknown */
    /* unmatched fragment 117 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f734:	98860010 	lwr	a2,16(a0) */

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f738:	98850014 	lwr	a1,20(a0) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f73c:	a86a0003 	swl	t2,3(v1) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f740:	b86a0000 	swr	t2,0(v1) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f744:	a8690007 	swl	t1,7(v1) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f748:	b8690004 	swr	t1,4(v1) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f74c:	a868000b 	swl	t0,11(v1) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f750:	b8680008 	swr	t0,8(v1) */

    /* fragment 125: Unknown */
    /* unmatched fragment 125 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f754:	a867000f 	swl	a3,15(v1) */

    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f758:	b867000c 	swr	a3,12(v1) */

    /* fragment 127: Unknown */
    /* unmatched fragment 127 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f75c:	a8660013 	swl	a2,19(v1) */

    /* fragment 128: Unknown */
    /* unmatched fragment 128 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f760:	b8660010 	swr	a2,16(v1) */

    /* fragment 129: Unknown */
    /* unmatched fragment 129 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f764:	a8650017 	swl	a1,23(v1) */

    /* fragment 130: Arithmetic */
    a0 = a1;
    a1 = -8193;
    v0 = v0 & a1;

    /* fragment 131: Unknown */
    /* unmatched fragment 131 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6f774:	b8640014 	swr	a0,20(v1) */

    /* fragment 132: Arithmetic */
    v1 = v0 & 16384;

    /* fragment 133: Branch */
    *(uint32_t *)((char *)s0 + 9932) = v0;
    if (v1 == 0) { goto i264e_idr_reconfig0x318; }

    /* fragment 134: Branch */
    a1 = s0 + 11308;
    goto i264e_idr_reconfig0x728;

i264e_idr_reconfig0x7e0:
    /* fragment 135: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_ratecontrol_init)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 136: Branch */
    gp = local_38;
    goto i264e_idr_reconfig0x570;

i264e_idr_reconfig0x7f8:
    /* fragment 137: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 10816);

    /* fragment 138: Branch */
    v0 = s1;
    if (v1 != 0) { goto i264e_idr_reconfig0x84; }

    /* fragment 139: CallSetup */
    /* unmatched fragment 139 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6f7b0:	8e02003c 	lw	v0,60(s0) */
    /* asm: 6f7b4:	8e050040 	lw	a1,64(s0) */
    /* asm: 6f7b8:	2413fff0 	li	s3,-16 */
    /* asm: 6f7bc:	2442000f 	addiu	v0,v0,15 */
    /* asm: 6f7c0:	24a5000f 	addiu	a1,a1,15 */
    /* asm: 6f7c4:	00531024 	and	v0,v0,s3 */
    /* asm: 6f7c8:	00b32824 	and	a1,a1,s3 */
    /* asm: 6f7cc:	70452802 	mul	a1,v0,a1 */
    /* asm: 6f7d0:	8e1902c4 	lw	t9,708(s0) */
    /* asm: 6f7d4:	8e040000 	lw	a0,0(s0) */
    /* asm: 6f7d8:	24060100 	li	a2,256 */
    /* asm: 6f7dc:	0320f809 	jalr	t9 */
    /* asm: 6f7e0:	00052843 	sra	a1,a1,0x1 */

    /* fragment 140: StackAccess */
    gp = local_38;

    /* fragment 141: Branch */
    int _bc_v0_141 = v0 == 0;
    *(uint32_t *)((char *)s0 + 10816) = v0;
    if (_bc_v0_141) { goto i264e_idr_reconfig0x8a8; }

    /* fragment 142: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 127, (int32_t)(((*(uint32_t *)((char *)(s0) + 60)) + 15) & s3) * (((*(uint32_t *)((char *)(s0) + 64)) + 15) & s3) >> 1); /* jalr target resolved by relocation */

    /* fragment 143: Arithmetic */
    v0 = 1;

    /* fragment 144: StackAccess */
    gp = local_38;
    *(uint32_t *)((char *)s0 + 10808) = v0;

    /* fragment 145: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 9932);
    goto i264e_idr_reconfig0x84;

i264e_idr_reconfig0x888:
    /* fragment 146: Branch */
    *(uint32_t *)((char *)s0 + 44) = v1;
    goto i264e_idr_reconfig0x284;

i264e_idr_reconfig0x890:
    /* fragment 147: Branch */
    *(uint32_t *)((char *)s0 + 44) = v1;
    goto i264e_idr_reconfig0x2b0;

i264e_idr_reconfig0x898:
    /* fragment 148: Branch */
    *(uint32_t *)((char *)s0 + 88) = 0;
    goto i264e_idr_reconfig0x404;

i264e_idr_reconfig0x8a0:
    /* fragment 149: Branch */
    v0 = s1;
    goto i264e_idr_reconfig0x84;

i264e_idr_reconfig0x8a8:
    /* fragment 150: MemoryAccess */
    *(uint32_t *)((char *)s0 + 10808) = 0;

    /* fragment 151: Branch */
    v0 = *(uint32_t *)((char *)(s0) + 9932);
    goto i264e_idr_reconfig0x84;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
