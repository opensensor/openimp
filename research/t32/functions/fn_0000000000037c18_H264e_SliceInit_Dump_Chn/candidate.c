
int64_t H264e_SliceInit_Dump_Chn(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    char local_28[68];
    uint32_t local_1028 = 0;
    uint32_t local_3028 = 0;
    uint32_t local_4028 = 0;
    uint32_t local_5028 = 0;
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
    uint32_t s3 = 0;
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d1e88;

    /* fragment 1: CallSetup */
    s2 = a1;
    s6 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32704)) - 31408, (*(uint32_t *)((char *)(gp) + -32704)) - 31412); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s5 = (uintptr_t)&local_28;
    s6 = s6 >> 2;
    s1 = v0;
    s0 = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)((&local_28 + 65536) + 4484), 0, 68); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_20;
    if (s6 == 0) { goto H264e_SliceInit_Dump_Chn0x120; }

    /* fragment 4: MemoryAccess */
    s8 = *(uint32_t *)((char *)gp + -32704);
    s7 = *(uint32_t *)((char *)gp + -32704);
    s3 = 0;
    s8 = s8 - 31380;
    s7 = s7 - 31168;
    s4 = 65536;

H264e_SliceInit_Dump_Chn0xb4:
    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 4);
    v1 = a2 < 19;

    /* fragment 6: Branch */
    int _bc_v1_6 = v1 == 0;
    v1 = a2 << 2;
    if (_bc_v1_6) { goto H264e_SliceInit_Dump_Chn0x95c; }

    /* fragment 7: Arithmetic */
    v1 = s7 + v1;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);
    v1 = v1 + gp;

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register v1 has no known symbol */
    /* asm: 37cec:	00600008 	jr	v1 */
    /* asm: 37cf0:	00000000 	nop */

    /* fragment 10: Arithmetic */
    a2 = s5 + s4;

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4548);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 16384;
    v1 = a0 + 16896;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4548) = a0;
    *(uint32_t *)((char *)v1 + 0) = a3;

H264e_SliceInit_Dump_Chn0x110:
    /* fragment 12: Arithmetic */
    s3 = s3 + 2;
    v0 = s3 < s6;

    /* fragment 13: Branch */
    s2 = s2 + 8;
    if (v0 != 0) { goto H264e_SliceInit_Dump_Chn0xb4; }

H264e_SliceInit_Dump_Chn0x120:
    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = 65536;
    v0 = s5 + v0;
    v1 = v1 - 18240;
    v0 = v0 + 4416;
    a0 = v1 + 64;

H264e_SliceInit_Dump_Chn0x138:
    /* fragment 15: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 0);
    a3 = *(uint32_t *)((char *)v1 + 4);
    a2 = *(uint32_t *)((char *)v1 + 8);
    a1 = *(uint32_t *)((char *)v1 + 12);
    v1 = v1 + 16;
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = a3;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a1;

    /* fragment 16: Branch */
    v0 = v0 + 16;
    if (v1 != a0) { goto H264e_SliceInit_Dump_Chn0x138; }

    /* fragment 17: CallSetup */
    s2 = s5 + 65536;
    *(uint32_t *)((char *)(65536 | 4616) + 0) = 65536;
    *(uint32_t *)((char *)v0 + 0) = (*(uint32_t *)((char *)(v1) + 0));
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s2 + 4336), 0, 80); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    v0 = 112;

    /* fragment 19: CallSetup */
    gp = local_20;
    *(uint32_t *)((char *)s2 + 4336) = v0;
    *(uint32_t *)((char *)s2 + 4340) = 116;
    *(uint32_t *)((char *)s2 + 4344) = 120;
    *(uint32_t *)((char *)s2 + 4348) = 124;
    *(uint32_t *)((char *)s2 + 4352) = 2048;
    *(uint32_t *)((char *)s2 + 4356) = 2052;
    *(uint32_t *)((char *)s2 + 4360) = 440;
    *(uint32_t *)((char *)s2 + 4364) = 444;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s2 + 4256), 0, 80); /* jalr target resolved by relocation */

    /* fragment 20: ConstantLoad */
    v0 = 0x111f8;

    /* fragment 21: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)v0 + 0) = t4;
    v0 = 65536;
    v0 = v0 | 4612;
    v1 = 36;
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = 65536;
    v0 = v0 | 4596;
    t3 = 40;
    *(uint32_t *)((char *)v0 + 0) = t3;
    v0 = 65536;
    v0 = v0 | 4592;
    t2 = 44;
    *(uint32_t *)((char *)v0 + 0) = t2;
    v0 = 65536;
    v0 = v0 | 4608;
    t9 = *(uint32_t *)((char *)gp + -27872);
    s4 = 8;
    s3 = 12;
    s7 = 48;
    t1 = 60;
    s6 = 56;
    s8 = 52;
    a2 = 80;
    a1 = 0;
    a0 = s2 + 4176;

    /* fragment 22: CallSetup */
    *(uint32_t *)((char *)s2 + 4256) = s4;
    *(uint32_t *)((char *)s2 + 4260) = s3;
    *(uint32_t *)((char *)s2 + 4264) = t4;
    *(uint32_t *)((char *)s2 + 4268) = v1;
    *(uint32_t *)((char *)s2 + 4272) = t3;
    *(uint32_t *)((char *)s2 + 4276) = t2;
    *(uint32_t *)((char *)s2 + 4280) = s7;
    *(uint32_t *)((char *)s2 + 4284) = s8;
    *(uint32_t *)((char *)s2 + 4292) = t1;
    *(uint32_t *)((char *)v0 + 0) = t1;
    *(uint32_t *)((char *)s2 + 4288) = s6;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, a1, a2); /* jalr target resolved by relocation */

    /* fragment 23: ConstantLoad */
    v0 = 0x111fc;

    /* fragment 24: StackAccess */
    gp = local_20;
    *(uint32_t *)((char *)v0 + 0) = t0;
    v0 = 24;
    *(uint32_t *)((char *)s2 + 4188) = v0;
    v0 = 65536;
    v0 = v0 | 4600;
    t4 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4612;
    v1 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4596;
    t3 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4592;
    t2 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4608;
    t1 = *(uint32_t *)((char *)v0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27872);
    *(uint32_t *)((char *)s2 + 4176) = s4;
    *(uint32_t *)((char *)s2 + 4180) = s3;
    *(uint32_t *)((char *)s2 + 4184) = t0;
    *(uint32_t *)((char *)s2 + 4192) = t4;
    *(uint32_t *)((char *)s2 + 4196) = v1;

    /* fragment 25: CallSetup */
    *(uint32_t *)((char *)s2 + 4200) = t3;
    *(uint32_t *)((char *)s2 + 4204) = t2;
    *(uint32_t *)((char *)s2 + 4208) = s7;
    *(uint32_t *)((char *)s2 + 4212) = s8;
    *(uint32_t *)((char *)s2 + 4216) = s6;
    *(uint32_t *)((char *)s2 + 4220) = t1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s2 + 4096), 0, 80); /* jalr target resolved by relocation */

    /* fragment 26: ConstantLoad */
    v0 = 0x11208;

    /* fragment 27: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);
    v0 = 16;
    gp = local_20;
    *(uint32_t *)((char *)s2 + 4104) = v0;
    v0 = 65536;
    v0 = v0 | 4604;
    t0 = *(uint32_t *)((char *)v0 + 0);
    v0 = 28;
    *(uint32_t *)((char *)s2 + 4112) = v0;
    v0 = 65536;
    v0 = v0 | 4600;
    t4 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4596;
    t3 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = v0 | 4592;
    t2 = *(uint32_t *)((char *)v0 + 0);
    v1 = 65536;
    v0 = 80;
    s8 = a3 + 4416;
    *(uint32_t *)((char *)s2 + 4136) = v0;
    v1 = v1 | 4596;
    v0 = 84;
    *(uint32_t *)((char *)s2 + 4140) = v0;

    /* fragment 28: Arithmetic */
    v0 = s5 + s8;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = v0;
    v1 = 65536;
    v1 = v1 | 4592;
    v0 = 1;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = 65536;
    v1 = v1 | 4600;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    v1 = 65536;
    v1 = v1 | 4604;
    v0 = v0 - 31356;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    *(uint32_t *)((char *)s2 + 4100) = s3;
    v1 = 65536;
    s3 = *(uint32_t *)((char *)gp + -32704);
    v1 = v1 | 4608;
    v0 = v0 - 31288;
    *(uint32_t *)((char *)s2 + 4096) = s4;
    *(uint32_t *)((char *)s2 + 4128) = s7;
    *(uint32_t *)((char *)s2 + 4108) = t0;
    *(uint32_t *)((char *)s2 + 4116) = t4;
    *(uint32_t *)((char *)s2 + 4120) = t3;
    *(uint32_t *)((char *)s2 + 4124) = t2;

    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)s2 + 4132) = s6;
    s7 = s5;
    s4 = 0;
    s3 = s3 - 31324;
    *(uint32_t *)((char *)v1 + 0) = v0;

H264e_SliceInit_Dump_Chn0x46c:
    /* fragment 31: CallSetup */
    local_10 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(65536 | 4600) + 0)) + 22752);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 4604) + 0), s4, s0); /* jalr target resolved by relocation */

    /* fragment 32: Arithmetic */
    v0 = s0 < 2;

    /* fragment 33: Branch */
    gp = local_20;
    if (v0 != 0) { goto H264e_SliceInit_Dump_Chn0x4d0; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)H264e_sort)(s7, s7 + 2048, s0, s4); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0x4d0:
    /* fragment 36: Arithmetic */
    v0 = 1;

    /* fragment 37: Branch */
    int _bc_s4_37 = s4 == v0;
    v0 = 3;
    if (_bc_s4_37) { goto H264e_SliceInit_Dump_Chn0xa10; }

    /* fragment 38: Branch */
    int _bc_s4_38 = s4 == v0;
    v0 = 4;
    if (_bc_s4_38) { goto H264e_SliceInit_Dump_Chn0xc24; }

    /* fragment 39: Branch */
    int _bc_s4_39 = s4 == v0;
    v0 = 5;
    if (_bc_s4_39) { goto H264e_SliceInit_Dump_Chn0xbb0; }

    /* fragment 40: Branch */
    int _bc_s4_40 = s4 == v0;
    v0 = 16;
    if (_bc_s4_40) { goto H264e_SliceInit_Dump_Chn0xaf8; }

    /* fragment 41: Branch */
    if (s4 == v0) { goto H264e_SliceInit_Dump_Chn0xa84; }

    /* fragment 42: Branch */
    v0 = 65536;
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x560; }

    /* fragment 43: CallSetup */
    v0 = v0 | 4596;
    v0 = *(uint32_t *)((char *)v0 + 0);
    s6 = s7;
    s8 = 0;
    s2 = *(uint32_t *)((char *)v0 + 0);

H264e_SliceInit_Dump_Chn0x51c:
    /* fragment 44: CallSetup */
    local_18 = *(uint32_t *)((char *)(s6) + 2048);
    local_14 = *(uint32_t *)((char *)(s6) + 0) & 32767;
    local_10 = *(uint32_t *)((char *)(s6) + 0);
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s3, s8, s2); /* jalr target resolved by relocation */

    /* fragment 45: Arithmetic */
    s6 = s6 + 4;

    /* fragment 46: Branch */
    gp = local_20;
    if (s0 != s8) { goto H264e_SliceInit_Dump_Chn0x51c; }

H264e_SliceInit_Dump_Chn0x560:
    /* fragment 47: ConstantLoad */
    v1 = 0x111f0;

    /* fragment 48: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);
    v0 = 17;

    /* fragment 49: Branch */
    int _bc_v1_49 = v1 == v0;
    v0 = 65536;
    if (_bc_v1_49) { goto H264e_SliceInit_Dump_Chn0x9b4; }

H264e_SliceInit_Dump_Chn0x57c:
    /* fragment 50: ConstantLoad */
    v0 = 0x10000;

H264e_SliceInit_Dump_Chn0x580:
    /* fragment 51: Arithmetic */
    v0 = v0 | 4592;

    /* fragment 52: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v0 = 65536;
    v0 = s5 + v0;
    v1 = a0 << 2;
    v0 = v0 + v1;
    v1 = 65536;
    v1 = v1 | 4592;
    s0 = *(uint32_t *)((char *)v0 + 4484);
    v0 = a0 + 1;
    *(uint32_t *)((char *)v1 + 0) = v0;
    v0 = 65536;
    v0 = v0 | 4596;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = 65536;
    v1 = v1 | 4596;
    v0 = v0 + 4;
    s4 = s4 + 1;
    s7 = s7 + 4096;

    /* fragment 53: Branch */
    *(uint32_t *)((char *)v1 + 0) = v0;
    goto H264e_SliceInit_Dump_Chn0x46c;

    /* fragment 54: Arithmetic */
    a2 = s5 + s4;

    /* fragment 55: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4544);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 15360;
    v1 = a0 + 15872;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4544) = a0;

    /* fragment 56: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 57: Arithmetic */
    a2 = s5 + s4;

    /* fragment 58: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4540);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 14336;
    v1 = a0 + 14848;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4540) = a0;

    /* fragment 59: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 60: Arithmetic */
    a2 = s5 + s4;

    /* fragment 61: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4536);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 13312;
    v1 = a0 + 13824;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4536) = a0;

    /* fragment 62: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 63: Arithmetic */
    a2 = s5 + s4;

    /* fragment 64: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4532);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 12288;
    v1 = a0 + 12800;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4532) = a0;

    /* fragment 65: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 66: Arithmetic */
    a2 = s5 + s4;

    /* fragment 67: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4528);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 11264;
    v1 = a0 + 11776;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4528) = a0;

    /* fragment 68: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 69: Arithmetic */
    a2 = s5 + s4;

    /* fragment 70: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4524);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 10240;
    v1 = a0 + 10752;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4524) = a0;

    /* fragment 71: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 72: Arithmetic */
    a2 = s5 + s4;

    /* fragment 73: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4520);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 9216;
    v1 = a0 + 9728;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4520) = a0;

    /* fragment 74: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 75: Arithmetic */
    a2 = s5 + s4;

    /* fragment 76: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4516);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 8192;
    v1 = a0 + 8704;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4516) = a0;

    /* fragment 77: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 78: Arithmetic */
    a2 = s5 + s4;

    /* fragment 79: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4512);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 7168;
    v1 = a0 + 7680;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4512) = a0;

    /* fragment 80: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 81: Arithmetic */
    a2 = s5 + s4;

    /* fragment 82: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4508);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 6144;
    v1 = a0 + 6656;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4508) = a0;

    /* fragment 83: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 84: Arithmetic */
    a2 = s5 + s4;

    /* fragment 85: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4504);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 5120;
    v1 = a0 + 5632;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4504) = a0;

    /* fragment 86: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 87: Arithmetic */
    a2 = s5 + s4;

    /* fragment 88: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4500);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 4096;
    v1 = a0 + 4608;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4500) = a0;

    /* fragment 89: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 90: Arithmetic */
    a2 = s5 + s4;

    /* fragment 91: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4496);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 3072;
    v1 = a0 + 3584;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4496) = a0;

    /* fragment 92: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 93: Arithmetic */
    a2 = s5 + s4;

    /* fragment 94: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4492);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 2048;
    v1 = a0 + 2560;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4492) = a0;

    /* fragment 95: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

    /* fragment 96: Arithmetic */
    a2 = s5 + s4;

    /* fragment 97: MemoryAccess */
    a0 = *(uint32_t *)((char *)a2 + 4488);
    a3 = *(uint32_t *)((char *)s2 + 0);
    a1 = a0 + 1024;
    v1 = a0 + 1536;
    a1 = a1 << 2;
    v1 = v1 << 2;
    a1 = s5 + a1;
    v1 = s5 + v1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)a1 + 0) = v0;
    *(uint32_t *)((char *)a2 + 4488) = a0;

    /* fragment 98: Branch */
    *(uint32_t *)((char *)v1 + 0) = a3;
    goto H264e_SliceInit_Dump_Chn0x110;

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
    *(uint32_t *)((char *)a0 + 4484) = s0;

    /* fragment 101: Branch */
    *(uint32_t *)((char *)v1 + 0) = a2;
    goto H264e_SliceInit_Dump_Chn0x110;

H264e_SliceInit_Dump_Chn0x95c:
    /* fragment 102: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s8, (int32_t)s3 >> 1); /* jalr target resolved by relocation */

    /* fragment 103: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0x110;

H264e_SliceInit_Dump_Chn0x974:
    /* fragment 104: CallSetup */
    local_14 = a0;
    local_18 = *(uint32_t *)((char *)(s2) + 2048);
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s4, s3, *(uint32_t *)((char *)(s5 + s8) + 4480)); /* jalr target resolved by relocation */

    /* fragment 105: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0x9a4:
    /* fragment 106: Arithmetic */
    s3 = s3 + 1;

    /* fragment 107: Branch */
    s2 = s2 + 4;
    if (s0 != s3) { goto H264e_SliceInit_Dump_Chn0xaac; }

H264e_SliceInit_Dump_Chn0x9b0:
    /* fragment 108: CallSetup */
    v0 = 65536;

H264e_SliceInit_Dump_Chn0x9b4:
    /* fragment 109: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(v0 | 4600) + 0)) + 22752) = ((*(uint32_t *)((char *)(*(uint32_t *)((char *)(v0 | 4600) + 0)) + 22752)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s1); /* jalr target resolved by relocation */

    /* fragment 110: Arithmetic */
    t0 = 37448;

    /* fragment 111: Epilogue */
    /* function epilogue: restore registers and return */

H264e_SliceInit_Dump_Chn0xa10:
    /* fragment 112: Branch */
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x57c; }

    /* fragment 113: Arithmetic */
    s6 = 65536;
    s2 = (uintptr_t)&local_1028;
    s8 = 0;

H264e_SliceInit_Dump_Chn0xa24:
    /* fragment 114: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v0 = 65536;
    v0 = v0 | 4256;
    v0 = s5 + v0;
    a2 = v0 + 40;

    /* fragment 115: Branch */
    a1 = a0 & 32767;
    goto H264e_SliceInit_Dump_Chn0xa48;

H264e_SliceInit_Dump_Chn0xa40:
    /* fragment 116: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (a2 == v0) { goto H264e_SliceInit_Dump_Chn0xcd8; }

H264e_SliceInit_Dump_Chn0xa48:
    /* fragment 117: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 118: Branch */
    v0 = v0 + 4;
    if (a3 != a1) { goto H264e_SliceInit_Dump_Chn0xa40; }

    /* fragment 119: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 4608) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 4420)); /* jalr target resolved by relocation */

    /* fragment 120: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0xd08;

H264e_SliceInit_Dump_Chn0xa84:
    /* fragment 121: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32704);
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x9b0; }

    /* fragment 122: MemoryAccess */
    s4 = *(uint32_t *)((char *)gp + -32704);
    s8 = 65536;
    s2 = 65536;
    s2 = s5 + s2;
    s3 = 0;
    s7 = s8 + 4096;
    s6 = s6 - 31288;
    s4 = s4 - 31324;

H264e_SliceInit_Dump_Chn0xaac:
    /* fragment 123: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = s5 + s7;
    a1 = v0 + 48;

    /* fragment 124: Branch */
    a0 = v1 & 32767;
    goto H264e_SliceInit_Dump_Chn0xac8;

H264e_SliceInit_Dump_Chn0xac0:
    /* fragment 125: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (a1 == v0) { goto H264e_SliceInit_Dump_Chn0x974; }

H264e_SliceInit_Dump_Chn0xac8:
    /* fragment 126: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 127: Branch */
    v0 = v0 + 4;
    if (a2 != a0) { goto H264e_SliceInit_Dump_Chn0xac0; }

    /* fragment 128: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s6, s3, *(uint32_t *)((char *)(s5 + s8) + 4480)); /* jalr target resolved by relocation */

    /* fragment 129: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0x9a4;

H264e_SliceInit_Dump_Chn0xaf8:
    /* fragment 130: Branch */
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x57c; }

    /* fragment 131: Arithmetic */
    s6 = 65536;
    s2 = (uintptr_t)&local_5028;
    s8 = 0;

H264e_SliceInit_Dump_Chn0xb0c:
    /* fragment 132: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v0 = 65536;
    v0 = v0 | 4336;
    v0 = s5 + v0;
    a2 = v0 + 32;

    /* fragment 133: Branch */
    a1 = a0 & 32767;
    goto H264e_SliceInit_Dump_Chn0xb30;

H264e_SliceInit_Dump_Chn0xb28:
    /* fragment 134: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (v0 == a2) { goto H264e_SliceInit_Dump_Chn0xb6c; }

H264e_SliceInit_Dump_Chn0xb30:
    /* fragment 135: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 136: Branch */
    v0 = v0 + 4;
    if (a3 != a1) { goto H264e_SliceInit_Dump_Chn0xb28; }

    /* fragment 137: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 4608) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 4436)); /* jalr target resolved by relocation */

    /* fragment 138: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0xb9c;

H264e_SliceInit_Dump_Chn0xb6c:
    /* fragment 139: CallSetup */
    local_14 = a1;
    local_10 = a0;
    local_18 = *(uint32_t *)((char *)(s2) + 2048);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s3, s8, *(uint32_t *)((char *)(s5 + s6) + 4436)); /* jalr target resolved by relocation */

    /* fragment 140: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0xb9c:
    /* fragment 141: Arithmetic */
    s8 = s8 + 1;

    /* fragment 142: Branch */
    s2 = s2 + 4;
    if (s0 != s8) { goto H264e_SliceInit_Dump_Chn0xb0c; }

    /* fragment 143: Branch */
    v0 = 65536;
    goto H264e_SliceInit_Dump_Chn0x580;

H264e_SliceInit_Dump_Chn0xbb0:
    /* fragment 144: Branch */
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x57c; }

    /* fragment 145: Arithmetic */
    s6 = 65536;
    s2 = (uintptr_t)&local_4028;
    s8 = 0;

H264e_SliceInit_Dump_Chn0xbc4:
    /* fragment 146: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v0 = 65536;
    v0 = v0 | 4176;
    v0 = s5 + v0;
    a2 = v0 + 48;

    /* fragment 147: Branch */
    a1 = a0 & 32767;
    goto H264e_SliceInit_Dump_Chn0xbe8;

H264e_SliceInit_Dump_Chn0xbe0:
    /* fragment 148: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30016);
    if (v0 == a2) { goto H264e_SliceInit_Dump_Chn0xc94; }

H264e_SliceInit_Dump_Chn0xbe8:
    /* fragment 149: MemoryAccess */
    a3 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 150: Branch */
    v0 = v0 + 4;
    if (a3 != a1) { goto H264e_SliceInit_Dump_Chn0xbe0; }

    /* fragment 151: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 4608) + 0), s8, *(uint32_t *)((char *)(s5 + s6) + 4432)); /* jalr target resolved by relocation */

    /* fragment 152: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0xcc4;

H264e_SliceInit_Dump_Chn0xc24:
    /* fragment 153: Arithmetic */
    s8 = (uintptr_t)&local_3028;
    s6 = 0;

    /* fragment 154: Branch */
    s2 = -5;
    if (s0 <= 0) { goto H264e_SliceInit_Dump_Chn0x57c; }

H264e_SliceInit_Dump_Chn0xc34:
    /* fragment 155: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);
    a1 = v0 & 32767;
    a0 = a1 - 12;
    a0 = a0 & s2;

    /* fragment 156: Branch */
    int _bc_a0_156 = a0 == 0;
    a0 = 65536;
    if (_bc_a0_156) { goto H264e_SliceInit_Dump_Chn0xd1c; }

    /* fragment 157: CallSetup */
    local_18 = *(uint32_t *)((char *)(s8) + 2048);
    local_14 = a1;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s3, s6, *(uint32_t *)((char *)(s5 + a0) + 4428)); /* jalr target resolved by relocation */

    /* fragment 158: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0xc80:
    /* fragment 159: Arithmetic */
    s6 = s6 + 1;

    /* fragment 160: Branch */
    s8 = s8 + 4;
    if (s0 != s6) { goto H264e_SliceInit_Dump_Chn0xc34; }

    /* fragment 161: Branch */
    v0 = 65536;
    goto H264e_SliceInit_Dump_Chn0x580;

H264e_SliceInit_Dump_Chn0xc94:
    /* fragment 162: CallSetup */
    local_14 = a1;
    local_10 = a0;
    local_18 = *(uint32_t *)((char *)(s2) + 2048);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s3, s8, *(uint32_t *)((char *)(s5 + s6) + 4432)); /* jalr target resolved by relocation */

    /* fragment 163: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0xcc4:
    /* fragment 164: Arithmetic */
    s8 = s8 + 1;

    /* fragment 165: Branch */
    s2 = s2 + 4;
    if (s0 != s8) { goto H264e_SliceInit_Dump_Chn0xbc4; }

    /* fragment 166: Branch */
    v0 = 65536;
    goto H264e_SliceInit_Dump_Chn0x580;

H264e_SliceInit_Dump_Chn0xcd8:
    /* fragment 167: CallSetup */
    local_14 = a1;
    local_10 = a0;
    local_18 = *(uint32_t *)((char *)(s2) + 2048);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s3, s8, *(uint32_t *)((char *)(s5 + s6) + 4420)); /* jalr target resolved by relocation */

    /* fragment 168: StackAccess */
    gp = local_20;

H264e_SliceInit_Dump_Chn0xd08:
    /* fragment 169: Arithmetic */
    s8 = s8 + 1;

    /* fragment 170: Branch */
    s2 = s2 + 4;
    if (s0 != s8) { goto H264e_SliceInit_Dump_Chn0xa24; }

    /* fragment 171: Branch */
    v0 = 65536;
    goto H264e_SliceInit_Dump_Chn0x580;

H264e_SliceInit_Dump_Chn0xd1c:
    /* fragment 172: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, *(uint32_t *)((char *)(65536 | 4608) + 0), s6, *(uint32_t *)((char *)(s5 + 65536) + 4428)); /* jalr target resolved by relocation */

    /* fragment 173: Branch */
    gp = local_20;
    goto H264e_SliceInit_Dump_Chn0xc80;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
