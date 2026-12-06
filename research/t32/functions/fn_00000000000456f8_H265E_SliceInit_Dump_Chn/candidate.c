
int64_t H265E_SliceInit_Dump_Chn(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    char local_28[64];
    uint32_t local_1028 = 0;
    uint32_t local_3028 = 0;
    uint32_t local_4028 = 0;
    uint32_t local_5028 = 0;
    uint32_t local_6028 = 0;
    uint32_t local_7fc8 = 0;
    uint32_t local_7fcc = 0;
    uint32_t local_7fd0 = 0;
    uint32_t local_7fd4 = 0;
    uint32_t local_7fd8 = 0;
    uint32_t local_7fdc = 0;
    uint32_t local_7fe0 = 0;
    uint32_t local_7fe4 = 0;
    uint32_t local_7fe8 = 0;
    uint32_t local_7fec = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1c43a8;

    /* fragment 1: CallSetup */
    s2 = a1;
    s6 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32704)) - 19456, (*(uint32_t *)((char *)(gp) + -32704)) - 31412); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s5 = (uintptr_t)&local_28;
    s6 = s6 >> 2;
    s1 = v0;
    s0 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((&local_28 + 65536) + 464), 0, 64); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_20;
    if (s6 == 0) { goto H265E_SliceInit_Dump_Chn0x120; }

    /* fragment 4: MemoryAccess */
    s8 = *(uint32_t *)((char *)gp + -32704);
    s7 = *(uint32_t *)((char *)gp + -32704);
    s3 = 0;
    s8 = s8 - 31380;
    s7 = s7 - 19344;
    s4 = 65536;

H265E_SliceInit_Dump_Chn0xb4:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4);
    v1 = a2 < 19;

    /* fragment 6: Branch */
    int _bc_v1_6 = v1 == 0;
    v1 = a2 << 2;
    if (_bc_v1_6) { goto H265E_SliceInit_Dump_Chn0x998; }

    /* fragment 7: Arithmetic */
    v1 = s7 + v1;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);
    v1 = v1 + gp;

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register v1 has no known symbol */
    /* asm: 457cc:	00600008 	jr	v1 */
    /* asm: 457d0:	00000000 	nop */

    /* fragment 10: Arithmetic */
    a2 = s5 + s4;

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 524);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 15360;
    v1 = a0 + 15872;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 524) = a0;
    *(uint32_t *)((char *)v1 + 0) = a3;

H265E_SliceInit_Dump_Chn0x110:
    /* fragment 12: Arithmetic */
    s3 = s3 + 2;
    v0 = s3 < s6;

    /* fragment 13: Branch */
    s2 = s2 + 8;
    if (v0 != 0) { goto H265E_SliceInit_Dump_Chn0xb4; }

H265E_SliceInit_Dump_Chn0x120:
    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = 65536;
    v1 = s5 + v1;
    v0 = v0 - 16320;
    v1 = v1 + 400;
    a0 = v0 + 64;

H265E_SliceInit_Dump_Chn0x138:
    /* fragment 15: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 16: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto H265E_SliceInit_Dump_Chn0x138; }

    /* fragment 17: ConstantLoad */
    v0 = 0x1023c;

    /* fragment 18: CallSetup */
    *(uint32_t *)((char *)v0 + 0) = t0;
    t5 = 16;
    *(uint32_t *)((char *)(65536 | 600) + 0) = t5;
    s8 = 65536;
    s2 = s5 + s8;
    *(uint32_t *)((char *)s2 + 324) = t5;
    *(uint32_t *)((char *)s2 + 328) = 24;
    *(uint32_t *)((char *)s2 + 320) = t0;
    *(uint32_t *)((char *)(65536 | 568) + 0) = 24;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s2 + 240), 0, 80); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s2 + 240) = 112;
    *(uint32_t *)((char *)s2 + 244) = 116;
    *(uint32_t *)((char *)s2 + 248) = 120;
    *(uint32_t *)((char *)s2 + 252) = 124;
    *(uint32_t *)((char *)s2 + 256) = 2048;
    *(uint32_t *)((char *)s2 + 260) = 2052;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s2 + 160), 0, 80); /* jalr target resolved by relocation */

    /* fragment 20: ConstantLoad */
    v0 = 0x10254;

    /* fragment 21: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)v0 + 0) = t6;
    v0 = 65536;
    v0 = v0 | 572;
    t0 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 592;
    *(uint32_t *)((char *)v0 + 0) = t0;
    v0 = 65536;
    v0 = v0 | 588;
    t4 = 48;
    *(uint32_t *)((char *)v0 + 0) = t4;
    v0 = 65536;
    v0 = v0 | 584;
    t3 = 52;
    *(uint32_t *)((char *)v0 + 0) = t3;
    v0 = 65536;
    v0 = v0 | 580;
    t2 = 56;
    *(uint32_t *)((char *)v0 + 0) = t2;
    v0 = 65536;
    v0 = v0 | 576;
    t1 = 60;
    *(uint32_t *)((char *)v0 + 0) = t1;

    /* fragment 22: Arithmetic */
    v0 = 360;

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s2 + 200) = v0;
    v0 = 364;
    *(uint32_t *)((char *)s2 + 204) = v0;
    v0 = 372;
    *(uint32_t *)((char *)s2 + 208) = v0;
    v0 = 376;
    *(uint32_t *)((char *)s2 + 212) = v0;
    t9 = *(uint32_t *)((char *)gp + -27872);
    v0 = 380;
    s7 = 36;
    s4 = 44;
    s3 = 32;
    s6 = 40;
    *(uint32_t *)((char *)s2 + 216) = v0;
    v0 = 384;
    *(uint32_t *)((char *)s2 + 160) = t6;
    *(uint32_t *)((char *)s2 + 164) = t0;
    *(uint32_t *)((char *)s2 + 184) = t4;
    *(uint32_t *)((char *)s2 + 188) = t3;
    *(uint32_t *)((char *)s2 + 192) = t2;
    *(uint32_t *)((char *)s2 + 196) = t1;
    a0 = s2 + 80;
    *(uint32_t *)((char *)s2 + 172) = s7;
    *(uint32_t *)((char *)s2 + 180) = s4;
    a2 = 80;
    a1 = 0;
    *(uint32_t *)((char *)s2 + 168) = s3;
    *(uint32_t *)((char *)s2 + 176) = s6;

    /* fragment 24: CallSetup */
    *(uint32_t *)((char *)s2 + 220) = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)(65536 | 572) + 0) = 20;
    *(uint32_t *)((char *)s2 + 80) = 20;
    *(uint32_t *)((char *)s2 + 84) = (*(uint32_t *)((char *)(65536 | 568) + 0));
    *(uint32_t *)((char *)s2 + 92) = s7;
    *(uint32_t *)((char *)s2 + 100) = s4;
    *(uint32_t *)((char *)s2 + 88) = s3;
    *(uint32_t *)((char *)s2 + 96) = s6;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s2, 0, 80); /* jalr target resolved by relocation */

    /* fragment 26: ConstantLoad */
    v0 = 0x10254;

    /* fragment 27: MemoryAccess */
    t6 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 592;
    t0 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 600;
    t5 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 572;
    v1 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 568;
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = 28;
    gp = local_20;
    *(uint32_t *)((char *)s2 + 20) = v0;
    v0 = 65536;
    v0 = v0 | 588;
    t4 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 584;
    t3 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 580;

    /* fragment 28: Arithmetic */
    /* unmatched fragment 28 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 45ae4:	005d1021 	addu	v0,v0,sp */

    /* fragment 29: MemoryAccess */
    t2 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 576;
    t1 = *(uint32_t *)((char *)v0 + 0);
    v0 = 80;
    *(uint32_t *)((char *)s2 + 12) = v1;
    *(uint32_t *)((char *)s2 + 56) = v0;
    v1 = 65536;
    v0 = 84;
    *(uint32_t *)((char *)s2 + 60) = v0;
    s8 = s8 + 400;
    v0 = 104;
    v1 = v1 | 572;
    *(uint32_t *)((char *)s2 + 64) = v0;
    v0 = s5 + s8;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v1 = 65536;
    v1 = v1 | 568;
    v0 = 1;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = 65536;
    v1 = v1 | 576;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = 65536;

    /* fragment 30: Arithmetic */
    v1 = v1 | 580;
    v0 = v0 - 31356;

    /* fragment 31: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    *(uint32_t *)((char *)s2 + 28) = s7;
    *(uint32_t *)((char *)s2 + 36) = s4;
    *(uint32_t *)((char *)s2 + 0) = t6;
    *(uint32_t *)((char *)s2 + 4) = t0;
    *(uint32_t *)((char *)s2 + 8) = t5;
    *(uint32_t *)((char *)s2 + 16) = a3;
    *(uint32_t *)((char *)s2 + 24) = s3;
    *(uint32_t *)((char *)s2 + 32) = s6;
    *(uint32_t *)((char *)s2 + 40) = t4;
    *(uint32_t *)((char *)s2 + 44) = t3;
    *(uint32_t *)((char *)s2 + 48) = t2;
    *(uint32_t *)((char *)s2 + 52) = t1;
    v1 = 65536;
    s2 = *(uint32_t *)((char *)gp + -32704);
    v1 = v1 | 584;
    v0 = v0 - 31288;
    s7 = s5;
    s4 = 0;
    s2 = s2 - 31324;
    *(uint32_t *)((char *)v1 + 0) = v0;

H265E_SliceInit_Dump_Chn0x4d0:
    /* fragment 32: CallSetup */
    local_10 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(65536 | 576) + 0)) + 22768);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 580) + 0), s4, s0); /* jalr target resolved by relocation */

    /* fragment 33: Arithmetic */
    v0 = s0 < 2;

    /* fragment 34: Branch */
    gp = local_20;
    if (v0 != 0) { goto H265E_SliceInit_Dump_Chn0x534; }

    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)H265E_sort)(s7, s7 + 2048, s0, s4); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0x534:
    /* fragment 37: Arithmetic */
    v0 = 1;

    /* fragment 38: Branch */
    int _bc_s4_38 = s4 == v0;
    v0 = 3;
    if (_bc_s4_38) { goto H265E_SliceInit_Dump_Chn0xa4c; }

    /* fragment 39: Branch */
    int _bc_s4_39 = s4 == v0;
    v0 = 4;
    if (_bc_s4_39) { goto H265E_SliceInit_Dump_Chn0xd64; }

    /* fragment 40: Branch */
    int _bc_s4_40 = s4 == v0;
    v0 = 5;
    if (_bc_s4_40) { goto H265E_SliceInit_Dump_Chn0xcf0; }

    /* fragment 41: Branch */
    int _bc_s4_41 = s4 == v0;
    v0 = 6;
    if (_bc_s4_41) { goto H265E_SliceInit_Dump_Chn0xc04; }

    /* fragment 42: Branch */
    int _bc_s4_42 = s4 == v0;
    v0 = 12;
    if (_bc_s4_42) { goto H265E_SliceInit_Dump_Chn0xb9c; }

    /* fragment 43: Branch */
    int _bc_s4_43 = s4 == v0;
    v0 = 15;
    if (_bc_s4_43) { goto H265E_SliceInit_Dump_Chn0xb30; }

    /* fragment 44: Branch */
    if (s4 == v0) { goto H265E_SliceInit_Dump_Chn0xac0; }

    /* fragment 45: Branch */
    v0 = 65536;
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5d4; }

    /* fragment 46: CallSetup */
    v0 = v0 | 572;
    v0 = *(uint32_t *)((char *)v0 + 0);
    s6 = s7;
    s8 = 0;
    s3 = *(uint32_t *)((char *)v0 + 0);

H265E_SliceInit_Dump_Chn0x590:
    /* fragment 47: CallSetup */
    local_18 = *(uint32_t *)((char *)(s6) + 2048);
    local_14 = *(uint32_t *)((char *)(s6) + 0) & 32767;
    local_10 = *(uint32_t *)((char *)(s6) + 0);
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s8, s3); /* jalr target resolved by relocation */

    /* fragment 48: Arithmetic */
    s6 = s6 + 4;

    /* fragment 49: Branch */
    gp = local_20;
    if (s8 != s0) { goto H265E_SliceInit_Dump_Chn0x590; }

H265E_SliceInit_Dump_Chn0x5d4:
    /* fragment 50: ConstantLoad */
    v1 = 0x10238;

    /* fragment 51: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = 16;

    /* fragment 52: Branch */
    int _bc_v1_52 = v1 == v0;
    v0 = 65536;
    if (_bc_v1_52) { goto H265E_SliceInit_Dump_Chn0x9f0; }

H265E_SliceInit_Dump_Chn0x5f0:
    /* fragment 53: ConstantLoad */
    v0 = 0x10000;

H265E_SliceInit_Dump_Chn0x5f4:
    /* fragment 54: Arithmetic */
    v0 = v0 | 568;

    /* fragment 55: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = s5 + v0;
    v1 = a0 << 2;
    v0 = v0 + v1;
    v1 = 65536;
    v1 = v1 | 568;
    s0 = *(uint32_t *)((char *)v0 + 464);
    v0 = a0 + 1;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 65536;
    v0 = v0 | 572;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = 65536;
    v1 = v1 | 572;
    v0 = v0 + 4;
    s4 = s4 + 1;
    s7 = s7 + 4096;

    /* fragment 56: Branch */
    *(uint32_t *)((char *)v1 + 0) = v0;
    goto H265E_SliceInit_Dump_Chn0x4d0;

    /* fragment 57: Arithmetic */
    a2 = s5 + s4;

    /* fragment 58: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 520);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 14336;
    v1 = a0 + 14848;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 520) = a0;

    /* fragment 59: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 60: Arithmetic */
    a2 = s5 + s4;

    /* fragment 61: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 516);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 13312;
    v1 = a0 + 13824;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 516) = a0;

    /* fragment 62: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 63: Arithmetic */
    a2 = s5 + s4;

    /* fragment 64: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 512);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 12288;
    v1 = a0 + 12800;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 512) = a0;

    /* fragment 65: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 66: Arithmetic */
    a2 = s5 + s4;

    /* fragment 67: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 508);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 11264;
    v1 = a0 + 11776;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 508) = a0;

    /* fragment 68: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 69: Arithmetic */
    a2 = s5 + s4;

    /* fragment 70: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 504);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 10240;
    v1 = a0 + 10752;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 504) = a0;

    /* fragment 71: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 72: Arithmetic */
    a2 = s5 + s4;

    /* fragment 73: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 500);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 9216;
    v1 = a0 + 9728;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 500) = a0;

    /* fragment 74: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 75: Arithmetic */
    a2 = s5 + s4;

    /* fragment 76: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 496);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 8192;
    v1 = a0 + 8704;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 496) = a0;

    /* fragment 77: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 78: Arithmetic */
    a2 = s5 + s4;

    /* fragment 79: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 492);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 7168;
    v1 = a0 + 7680;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 492) = a0;

    /* fragment 80: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 81: Arithmetic */
    a2 = s5 + s4;

    /* fragment 82: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 488);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 6144;
    v1 = a0 + 6656;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 488) = a0;

    /* fragment 83: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 84: Arithmetic */
    a2 = s5 + s4;

    /* fragment 85: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 484);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 5120;
    v1 = a0 + 5632;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 484) = a0;

    /* fragment 86: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 87: Arithmetic */
    a2 = s5 + s4;

    /* fragment 88: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 480);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 4096;
    v1 = a0 + 4608;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 480) = a0;

    /* fragment 89: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 90: Arithmetic */
    a2 = s5 + s4;

    /* fragment 91: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 476);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 3072;
    v1 = a0 + 3584;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 476) = a0;

    /* fragment 92: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 93: Arithmetic */
    a2 = s5 + s4;

    /* fragment 94: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 472);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 2048;
    v1 = a0 + 2560;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 472) = a0;

    /* fragment 95: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 96: Arithmetic */
    a2 = s5 + s4;

    /* fragment 97: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 468);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 1024;
    v1 = a0 + 1536;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 468) = a0;

    /* fragment 98: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H265E_SliceInit_Dump_Chn0x110;

    /* fragment 99: Arithmetic */
    v1 = s0 + 512;

    /* fragment 100: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 0);
    a1 = s0 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    s0 = s0 + 1;
    a0 = s5 + s4;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a0 + 464) = s0;

    /* fragment 101: Branch */
    *(uint32_t *)((char *)v1 + 0) = a2;
    goto H265E_SliceInit_Dump_Chn0x110;

H265E_SliceInit_Dump_Chn0x998:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s8, (int32_t)s3 >> 1); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0x110;

H265E_SliceInit_Dump_Chn0x9b0:
    /* fragment 104: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s2) + 2048);
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s4, s3, *(uint32_t *)((char *)(s5 + s7) + 460)); /* jalr target resolved by relocation */

    /* fragment 105: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0x9e0:
    /* fragment 106: Arithmetic */
    s3 = s3 + 1;

    /* fragment 107: Branch */
    s2 = s2 + 4;
    if (s3 != s0) { goto H265E_SliceInit_Dump_Chn0xae4; }

H265E_SliceInit_Dump_Chn0x9ec:
    /* fragment 108: CallSetup */
    v0 = 65536;

H265E_SliceInit_Dump_Chn0x9f0:
    /* fragment 109: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(v0 | 576) + 0)) + 22768) = ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(v0 | 576) + 0)) + 22768)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s1); /* jalr target resolved by relocation */

    /* fragment 110: Arithmetic */
    t0 = 33432;

    /* fragment 111: Epilogue */
    /* function epilogue: restore registers and return */

H265E_SliceInit_Dump_Chn0xa4c:
    /* fragment 112: Branch */
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f0; }

    /* fragment 113: Arithmetic */
    s6 = 65536;
    s3 = (uintptr_t)&local_1028;
    s8 = 0;

H265E_SliceInit_Dump_Chn0xa60:
    /* fragment 114: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 0);
    v0 = 65536;
    v0 = v0 | 160;
    v0 = s5 + v0;
    a2 = v0 + 64;

    /* fragment 115: Branch */
    a1 = a0 & 32767;
    goto H265E_SliceInit_Dump_Chn0xa84;

H265E_SliceInit_Dump_Chn0xa7c:
    /* fragment 116: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (a2 == v0) { goto H265E_SliceInit_Dump_Chn0xe58; }

H265E_SliceInit_Dump_Chn0xa84:
    /* fragment 117: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 118: Branch */
    v0 = v0 + 4;
    if (a1 != a3) { goto H265E_SliceInit_Dump_Chn0xa7c; }

    /* fragment 119: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 404)); /* jalr target resolved by relocation */

    /* fragment 120: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xe88;

H265E_SliceInit_Dump_Chn0xac0:
    /* fragment 121: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32704);
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x9ec; }

    /* fragment 122: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32704);
    s2 = 61440;
    s2 = s5 + s2;
    s3 = 0;
    s7 = 65536;
    s6 = s6 - 31288;
    s4 = s4 - 31324;

H265E_SliceInit_Dump_Chn0xae4:
    /* fragment 123: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = s5 + s7;
    a1 = v0 + 68;

    /* fragment 124: Branch */
    a0 = v1 & 32767;
    goto H265E_SliceInit_Dump_Chn0xb00;

H265E_SliceInit_Dump_Chn0xaf8:
    /* fragment 125: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (a1 == v0) { goto H265E_SliceInit_Dump_Chn0x9b0; }

H265E_SliceInit_Dump_Chn0xb00:
    /* fragment 126: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 127: Branch */
    v0 = v0 + 4;
    if (a0 != a2) { goto H265E_SliceInit_Dump_Chn0xaf8; }

    /* fragment 128: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s6, s3, *(uint32_t *)((char *)(s5 + s7) + 460)); /* jalr target resolved by relocation */

    /* fragment 129: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0x9e0;

H265E_SliceInit_Dump_Chn0xb30:
    /* fragment 130: Branch */
    v0 = 49152;
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f0; }

    /* fragment 131: Arithmetic */
    s8 = s5 + v0;
    s6 = 0;
    s3 = 8;

H265E_SliceInit_Dump_Chn0xb44:
    /* fragment 132: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);
    a0 = v0 & 32767;

    /* fragment 133: Branch */
    v1 = 65536;
    if (a0 == s3) { goto H265E_SliceInit_Dump_Chn0xe9c; }

    /* fragment 134: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s8) + 2048);
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s6, *(uint32_t *)((char *)(s5 + v1) + 448)); /* jalr target resolved by relocation */

    /* fragment 135: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xb88:
    /* fragment 136: Arithmetic */
    s6 = s6 + 1;

    /* fragment 137: Branch */
    s8 = s8 + 4;
    if (s6 != s0) { goto H265E_SliceInit_Dump_Chn0xb44; }

    /* fragment 138: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xb9c:
    /* fragment 139: Arithmetic */
    s8 = (uintptr_t)&local_6028;
    s6 = 0;

    /* fragment 140: Branch */
    s3 = 288;
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f0; }

H265E_SliceInit_Dump_Chn0xbac:
    /* fragment 141: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);
    a0 = v0 & 32767;

    /* fragment 142: Branch */
    v1 = 65536;
    if (a0 == s3) { goto H265E_SliceInit_Dump_Chn0xc78; }

    /* fragment 143: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s8) + 2048);
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s6, *(uint32_t *)((char *)(s5 + v1) + 424)); /* jalr target resolved by relocation */

    /* fragment 144: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xbf0:
    /* fragment 145: Arithmetic */
    s6 = s6 + 1;

    /* fragment 146: Branch */
    s8 = s8 + 4;
    if (s6 != s0) { goto H265E_SliceInit_Dump_Chn0xbac; }

    /* fragment 147: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xc04:
    /* fragment 148: Branch */
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f0; }

    /* fragment 149: Arithmetic */
    s6 = 65536;
    s3 = (uintptr_t)&local_5028;
    s8 = 0;

H265E_SliceInit_Dump_Chn0xc18:
    /* fragment 150: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 0);
    v0 = 65536;
    v0 = v0 | 240;
    v0 = s5 + v0;
    a1 = v0 + 24;

    /* fragment 151: Branch */
    a0 = v1 & 32767;
    goto H265E_SliceInit_Dump_Chn0xc3c;

H265E_SliceInit_Dump_Chn0xc34:
    /* fragment 152: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (v0 == a1) { goto H265E_SliceInit_Dump_Chn0xcac; }

H265E_SliceInit_Dump_Chn0xc3c:
    /* fragment 153: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 154: Branch */
    v0 = v0 + 4;
    if (a2 != a0) { goto H265E_SliceInit_Dump_Chn0xc34; }

    /* fragment 155: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 420)); /* jalr target resolved by relocation */

    /* fragment 156: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xcdc;

H265E_SliceInit_Dump_Chn0xc78:
    /* fragment 157: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s6, *(uint32_t *)((char *)(s5 + 65536) + 424)); /* jalr target resolved by relocation */

    /* fragment 158: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xbf0;

H265E_SliceInit_Dump_Chn0xcac:
    /* fragment 159: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s3) + 2048);
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s8, *(uint32_t *)((char *)(s5 + s6) + 420)); /* jalr target resolved by relocation */

    /* fragment 160: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xcdc:
    /* fragment 161: Arithmetic */
    s8 = s8 + 1;

    /* fragment 162: Branch */
    s3 = s3 + 4;
    if (s8 != s0) { goto H265E_SliceInit_Dump_Chn0xc18; }

    /* fragment 163: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xcf0:
    /* fragment 164: Branch */
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f0; }

    /* fragment 165: Arithmetic */
    s6 = 65536;
    s3 = (uintptr_t)&local_4028;
    s8 = 0;

H265E_SliceInit_Dump_Chn0xd04:
    /* fragment 166: MemoryAccess */
    v1 = *(uint32_t *)((char *)s3 + 0);
    v0 = 65536;
    v0 = v0 | 80;
    v0 = s5 + v0;
    a1 = v0 + 24;

    /* fragment 167: Branch */
    a0 = v1 & 32767;
    goto H265E_SliceInit_Dump_Chn0xd28;

H265E_SliceInit_Dump_Chn0xd20:
    /* fragment 168: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (v0 == a1) { goto H265E_SliceInit_Dump_Chn0xde8; }

H265E_SliceInit_Dump_Chn0xd28:
    /* fragment 169: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 170: Branch */
    v0 = v0 + 4;
    if (a0 != a2) { goto H265E_SliceInit_Dump_Chn0xd20; }

    /* fragment 171: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 416)); /* jalr target resolved by relocation */

    /* fragment 172: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xe18;

H265E_SliceInit_Dump_Chn0xd64:
    /* fragment 173: Branch */
    v0 = 65536;
    if (s0 <= 0) { goto H265E_SliceInit_Dump_Chn0x5f4; }

    /* fragment 174: Arithmetic */
    s3 = 65536;
    s8 = (uintptr_t)&local_3028;
    s6 = 0;
    s3 = s5 + s3;

H265E_SliceInit_Dump_Chn0xd7c:
    /* fragment 175: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);
    a0 = *(uint32_t *)((char *)s3 + 320);
    v1 = v0 & 32767;

    /* fragment 176: Branch */
    if (v1 == a0) { goto H265E_SliceInit_Dump_Chn0xe2c; }

    /* fragment 177: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 324);

    /* fragment 178: Branch */
    if (v1 == a0) { goto H265E_SliceInit_Dump_Chn0xe2c; }

    /* fragment 179: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 328);

    /* fragment 180: Branch */
    if (v1 == a0) { goto H265E_SliceInit_Dump_Chn0xe2c; }

    /* fragment 181: CallSetup */
    local_14 = v1;
    local_18 = *(uint32_t *)((char *)(s8) + 2048);
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s6, *(uint32_t *)((char *)(s3) + 412)); /* jalr target resolved by relocation */

    /* fragment 182: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xdd4:
    /* fragment 183: Arithmetic */
    s6 = s6 + 1;

    /* fragment 184: Branch */
    s8 = s8 + 4;
    if (s6 != s0) { goto H265E_SliceInit_Dump_Chn0xd7c; }

    /* fragment 185: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xde8:
    /* fragment 186: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s3) + 2048);
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s8, *(uint32_t *)((char *)(s5 + s6) + 416)); /* jalr target resolved by relocation */

    /* fragment 187: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xe18:
    /* fragment 188: Arithmetic */
    s8 = s8 + 1;

    /* fragment 189: Branch */
    s3 = s3 + 4;
    if (s8 != s0) { goto H265E_SliceInit_Dump_Chn0xd04; }

    /* fragment 190: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xe2c:
    /* fragment 191: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s6, *(uint32_t *)((char *)(s3) + 412)); /* jalr target resolved by relocation */

    /* fragment 192: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xdd4;

H265E_SliceInit_Dump_Chn0xe58:
    /* fragment 193: CallSetup */
    local_14 = a1;
    local_10 = a0;
    local_18 = *(uint32_t *)((char *)(s3) + 2048);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2, s8, *(uint32_t *)((char *)(s5 + s6) + 404)); /* jalr target resolved by relocation */

    /* fragment 194: StackAccess */
    gp = local_20;

H265E_SliceInit_Dump_Chn0xe88:
    /* fragment 195: Arithmetic */
    s8 = s8 + 1;

    /* fragment 196: Branch */
    s3 = s3 + 4;
    if (s8 != s0) { goto H265E_SliceInit_Dump_Chn0xa60; }

    /* fragment 197: Branch */
    v0 = 65536;
    goto H265E_SliceInit_Dump_Chn0x5f4;

H265E_SliceInit_Dump_Chn0xe9c:
    /* fragment 198: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 584) + 0), s6, *(uint32_t *)((char *)(s5 + 65536) + 448)); /* jalr target resolved by relocation */

    /* fragment 199: Branch */
    gp = local_20;
    goto H265E_SliceInit_Dump_Chn0xb88;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
