
int64_t IMP_Alloc_direct(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    char local_30[64];
    char local_70[64];
    uint32_t local_b0 = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d8 = 0;
    uint32_t local_dc = 0;
    uint32_t local_e0 = 0;
    uint32_t local_e4 = 0;
    uint32_t local_e8 = 0;
    uint32_t local_ec = 0;
    uint32_t local_f0 = 0;
    uint32_t local_f4 = 0;
    uint32_t local_f8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e9f00;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_fc = ra;
    local_f8 = s8;
    local_f4 = s7;
    local_f0 = s6;
    local_ec = s5;
    local_e8 = s4;
    local_e4 = s3;
    local_e0 = s2;
    local_dc = s1;
    local_d8 = s0;
    local_100 = a0;
    local_104 = a1;

    /* fragment 2: Branch */
    local_10c = a3;
    if (a0 == 0) { goto IMP_Alloc_direct0xab8; }

    /* fragment 3: MemoryAccess */
    s8 = *(uint32_t *)((char *)gp + -32740);
    v0 = 1;
    s8 = s8 + 21608;
    v1 = *(uint32_t *)((char *)s8 + 56);

    /* fragment 4: Branch */
    s1 = a2;
    if (v1 == v0) { goto IMP_Alloc_direct0x7c; }

    /* fragment 5: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 10212;
    v0 = (uintptr_t)IMP_init_part_1(a0);

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0xa84; }

IMP_Alloc_direct0x7c:
    /* fragment 7: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32740);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 + 21728, (*(uint32_t *)((char *)(gp) + -32720)) + 18168); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x1fc; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 + 21728, (*(uint32_t *)((char *)(gp) + -32720)) + 22128); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0xd4; }

    /* fragment 11: CallSetup */
    v1 = local_104;
    v0 = 458752;
    v0 = v0 | 65535;
    s7 = v1 + v0;
    v0 = 4294443008;
    v0 = s7 & v0;
    local_104 = v0;

IMP_Alloc_direct0xd4:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x220; }

IMP_Alloc_direct0xe8:
    /* fragment 14: CallSetup */
    s2 = (uintptr_t)&local_70;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_70, 0, 64); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    s0 = (uintptr_t)&local_30;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_30, 0, 64); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 17804);

    /* fragment 17: Branch */
    s6 = *(uint32_t *)((char *)(gp) + -32740);
    if (v0 == 0) { goto IMP_Alloc_direct0x2d8; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1, (*(uint32_t *)((char *)(gp) + -32720)) + 22136); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    t0 = v0;

    /* fragment 20: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0x2d4; }

    /* fragment 21: StackAccess */
    v0 = local_104;
    s7 = v0 < 16385;

    /* fragment 22: Branch */
    v1 = local_10c;
    if (s7 == 0) { goto IMP_Alloc_direct0x16c; }

    /* fragment 23: Arithmetic */
    v0 = 1;

    /* fragment 24: Branch */
    int _bc_v1_24 = v1 == v0;
    v0 = local_110;
    if (_bc_v1_24) { goto IMP_Alloc_direct0x9c8; }

IMP_Alloc_direct0x16c:
    /* fragment 25: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

IMP_Alloc_direct0x170:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22148;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22944;
    local_18 = v1;
    v1 = 868;

IMP_Alloc_direct0x19c:
    /* fragment 28: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    t0 = -1;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 32: Arithmetic */
    v0 = t0;

    /* fragment 33: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_direct0x1fc:
    /* fragment 34: CallSetup */
    s7 = local_104 + 255;
    local_104 = s7 & (-256);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0xe8; }

IMP_Alloc_direct0x220:
    /* fragment 36: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31428);

IMP_Alloc_direct0x224:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -29116)); /* jalr target resolved by relocation */

    /* fragment 38: MemoryAccess */
    t9 = *(uint32_t *)((char *)s8 + 172);

    /* fragment 39: Branch */
    gp = local_28;
    if (t9 == 0) { goto IMP_Alloc_direct0x27c; }

    /* fragment 40: CallSetup */
    /* unmatched fragment 40 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1fddc:	8fa20110 	lw	v0,272(sp) */
    /* asm: 1fde0:	8fa7010c 	lw	a3,268(sp) */
    /* asm: 1fde4:	8fa50104 	lw	a1,260(sp) */
    /* asm: 1fde8:	afa20010 	sw	v0,16(sp) */
    /* asm: 1fdec:	02203025 	move	a2,s1 */
    /* asm: 1fdf0:	0320f809 	jalr	t9 */
    /* asm: 1fdf4:	03c02025 	move	a0,s8 */

    /* fragment 41: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0xb78; }

    /* fragment 42: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 2412;
    v0 = (uintptr_t)IMP_Get_Info(local_100, v0);

    /* fragment 43: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0xaec; }

IMP_Alloc_direct0x27c:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_Dump_To_File)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -29116)); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    t0 = 0;

IMP_Alloc_direct0x2a0:
    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 48: Arithmetic */
    v0 = t0;

    /* fragment 49: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_direct0x2d4:
    /* fragment 50: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32740);

IMP_Alloc_direct0x2d8:
    /* fragment 51: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32720);
    s5 = 0;
    s6 = s6 + 17772;
    s3 = s3 + 22200;
    s4 = 4;

IMP_Alloc_direct0x2ec:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 64, (const char *)(uintptr_t)s3, s5); /* jalr target resolved by relocation */

    /* fragment 53: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s6 + 0);
    a1 = s0;
    a0 = s1;

    /* fragment 54: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_Alloc_direct0x32c; }

    /* fragment 55: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strcmp)(a0); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x820; }

IMP_Alloc_direct0x32c:
    /* fragment 57: Arithmetic */
    s5 = s5 + 1;

    /* fragment 58: Branch */
    s6 = s6 + 4;
    if (s5 != s4) { goto IMP_Alloc_direct0x2ec; }

    /* fragment 59: CallSetup */
    s5 = *(uint32_t *)((char *)gp + -32740);
    s0 = *(uint32_t *)((char *)gp + -32720);
    s4 = 0;
    s5 = s5 + 17788;
    s0 = s0 + 22240;
    s3 = 4;

IMP_Alloc_direct0x350:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, 64, (const char *)(uintptr_t)s0, s4); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s5 + 0);
    a1 = s2;
    a0 = s1;

    /* fragment 62: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_Alloc_direct0x390; }

    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strcmp)(a0); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x8f4; }

IMP_Alloc_direct0x390:
    /* fragment 65: Arithmetic */
    s4 = s4 + 1;

    /* fragment 66: Branch */
    s5 = s5 + 4;
    if (s4 != s3) { goto IMP_Alloc_direct0x350; }

    /* fragment 67: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 16284);

    /* fragment 68: Branch */
    int _bc_v0_68 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_v0_68) { goto IMP_Alloc_direct0x3c0; }

    /* fragment 69: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 21508);

    /* fragment 70: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (v0 != 0) { goto IMP_Alloc_direct0x4b8; }

IMP_Alloc_direct0x3bc:
    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);

IMP_Alloc_direct0x3c0:
    /* fragment 72: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 17768);

    /* fragment 73: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (v0 == 0) { goto IMP_Alloc_direct0x3e4; }

    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1, a1 + 22312); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x5c0; }

IMP_Alloc_direct0x3e4:
    /* fragment 76: MemoryAccess */
    s6 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)s6 + -19296);

    /* fragment 77: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32740);
    if (v0 <= 0) { goto IMP_Alloc_direct0x220; }

    /* fragment 78: CallSetup */
    s3 = *(uint32_t *)((char *)gp + -32740);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s5 = *(uint32_t *)((char *)gp + -32720);
    s2 = s2 + 21560;
    s3 = s3 + 21512;
    s0 = 0;
    s7 = (uintptr_t)&local_b0;
    s4 = s4 + 22344;
    s5 = s5 + 22388;

IMP_Alloc_direct0x418:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s7, 32, (const char *)(uintptr_t)s4, s0); /* jalr target resolved by relocation */

    /* fragment 80: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s2 + 0);
    a1 = s7;
    a0 = s1;

    /* fragment 81: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_Alloc_direct0x458; }

    /* fragment 82: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strcmp)(a0); /* jalr target resolved by relocation */

    /* fragment 83: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x678; }

IMP_Alloc_direct0x458:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s7, 32, (const char *)(uintptr_t)s5, s0); /* jalr target resolved by relocation */

    /* fragment 85: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s3 + 0);
    a1 = s7;
    a0 = s1;

    /* fragment 86: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_Alloc_direct0x498; }

    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strcmp)(a0); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Alloc_direct0x74c; }

IMP_Alloc_direct0x498:
    /* fragment 89: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + -19296);
    s0 = s0 + 1;
    s2 = s2 + 4;
    v0 = s0 < v0;

    /* fragment 90: Branch */
    s3 = s3 + 4;
    if (v0 != 0) { goto IMP_Alloc_direct0x418; }

    /* fragment 91: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    goto IMP_Alloc_direct0x224;

IMP_Alloc_direct0x4b8:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1, a1 + 22280); /* jalr target resolved by relocation */

    /* fragment 93: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Alloc_direct0x3bc; }

    /* fragment 94: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22288;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 894;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 96: StackAccess */
    gp = local_28;
    v0 = local_100;
    t0 = local_d0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + 17808;
    t1 = v1 + 144;

IMP_Alloc_direct0x544:
    /* fragment 97: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 98: Unknown */
    /* unmatched fragment 98 (Unknown): no deterministic matcher for Unknown */
    /* asm: 200f4:	a8470003 	swl	a3,3(v0) */

    /* fragment 99: Unknown */
    /* unmatched fragment 99 (Unknown): no deterministic matcher for Unknown */
    /* asm: 200f8:	b8470000 	swr	a3,0(v0) */

    /* fragment 100: Unknown */
    /* unmatched fragment 100 (Unknown): no deterministic matcher for Unknown */
    /* asm: 200fc:	a8460007 	swl	a2,7(v0) */

    /* fragment 101: Unknown */
    /* unmatched fragment 101 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20100:	b8460004 	swr	a2,4(v0) */

    /* fragment 102: Unknown */
    /* unmatched fragment 102 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20104:	a845000b 	swl	a1,11(v0) */

    /* fragment 103: Unknown */
    /* unmatched fragment 103 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20108:	b8450008 	swr	a1,8(v0) */

    /* fragment 104: Unknown */
    /* unmatched fragment 104 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2010c:	a844000f 	swl	a0,15(v0) */

    /* fragment 105: Arithmetic */
    v1 = v1 + 16;

    /* fragment 106: Unknown */
    /* unmatched fragment 106 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20114:	b844000c 	swr	a0,12(v0) */

    /* fragment 107: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x544; }

    /* fragment 108: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);

IMP_Alloc_direct0x584:
    /* fragment 109: Unknown */
    /* unmatched fragment 109 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20124:	a8430003 	swl	v1,3(v0) */

    /* fragment 110: Unknown */
    /* unmatched fragment 110 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20128:	b8430000 	swr	v1,0(v0) */

    /* fragment 111: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 112: Arithmetic */
    v0 = t0;

    /* fragment 113: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_direct0x5c0:
    /* fragment 114: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22320;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 910;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 116: StackAccess */
    gp = local_28;
    v0 = local_100;
    t0 = local_d0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + 16288;
    t1 = v1 + 144;

IMP_Alloc_direct0x634:
    /* fragment 117: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 118: Unknown */
    /* unmatched fragment 118 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201e4:	a8470003 	swl	a3,3(v0) */

    /* fragment 119: Unknown */
    /* unmatched fragment 119 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201e8:	b8470000 	swr	a3,0(v0) */

    /* fragment 120: Unknown */
    /* unmatched fragment 120 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201ec:	a8460007 	swl	a2,7(v0) */

    /* fragment 121: Unknown */
    /* unmatched fragment 121 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201f0:	b8460004 	swr	a2,4(v0) */

    /* fragment 122: Unknown */
    /* unmatched fragment 122 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201f4:	a845000b 	swl	a1,11(v0) */

    /* fragment 123: Unknown */
    /* unmatched fragment 123 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201f8:	b8450008 	swr	a1,8(v0) */

    /* fragment 124: Unknown */
    /* unmatched fragment 124 (Unknown): no deterministic matcher for Unknown */
    /* asm: 201fc:	a844000f 	swl	a0,15(v0) */

    /* fragment 125: Arithmetic */
    v1 = v1 + 16;

    /* fragment 126: Unknown */
    /* unmatched fragment 126 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20204:	b844000c 	swr	a0,12(v0) */

    /* fragment 127: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x634; }

    /* fragment 128: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0x678:
    /* fragment 129: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 130: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22356;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 918;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 131: StackAccess */
    gp = local_28;
    v0 = s0 << 2;
    v1 = s0 << 5;
    v1 = v0 + v1;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + s0;
    v1 = v1 << 2;
    v0 = v0 + 19732;
    v1 = v0 + v1;
    t0 = local_d0;
    v0 = local_100;
    t1 = v1 + 144;

IMP_Alloc_direct0x708:
    /* fragment 132: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 133: Unknown */
    /* unmatched fragment 133 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202b8:	a8470003 	swl	a3,3(v0) */

    /* fragment 134: Unknown */
    /* unmatched fragment 134 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202bc:	b8470000 	swr	a3,0(v0) */

    /* fragment 135: Unknown */
    /* unmatched fragment 135 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202c0:	a8460007 	swl	a2,7(v0) */

    /* fragment 136: Unknown */
    /* unmatched fragment 136 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202c4:	b8460004 	swr	a2,4(v0) */

    /* fragment 137: Unknown */
    /* unmatched fragment 137 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202c8:	a845000b 	swl	a1,11(v0) */

    /* fragment 138: Unknown */
    /* unmatched fragment 138 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202cc:	b8450008 	swr	a1,8(v0) */

    /* fragment 139: Unknown */
    /* unmatched fragment 139 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202d0:	a844000f 	swl	a0,15(v0) */

    /* fragment 140: Arithmetic */
    v1 = v1 + 16;

    /* fragment 141: Unknown */
    /* unmatched fragment 141 (Unknown): no deterministic matcher for Unknown */
    /* asm: 202d8:	b844000c 	swr	a0,12(v0) */

    /* fragment 142: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x708; }

    /* fragment 143: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0x74c:
    /* fragment 144: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 145: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22404;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 924;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 146: StackAccess */
    gp = local_28;
    v0 = s0 << 2;
    v1 = s0 << 5;
    v1 = v0 + v1;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + s0;
    v1 = v1 << 2;
    v0 = v0 + 17956;
    v1 = v0 + v1;
    t0 = local_d0;
    v0 = local_100;
    t1 = v1 + 144;

IMP_Alloc_direct0x7dc:
    /* fragment 147: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 148: Unknown */
    /* unmatched fragment 148 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2038c:	a8470003 	swl	a3,3(v0) */

    /* fragment 149: Unknown */
    /* unmatched fragment 149 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20390:	b8470000 	swr	a3,0(v0) */

    /* fragment 150: Unknown */
    /* unmatched fragment 150 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20394:	a8460007 	swl	a2,7(v0) */

    /* fragment 151: Unknown */
    /* unmatched fragment 151 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20398:	b8460004 	swr	a2,4(v0) */

    /* fragment 152: Unknown */
    /* unmatched fragment 152 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2039c:	a845000b 	swl	a1,11(v0) */

    /* fragment 153: Unknown */
    /* unmatched fragment 153 (Unknown): no deterministic matcher for Unknown */
    /* asm: 203a0:	b8450008 	swr	a1,8(v0) */

    /* fragment 154: Unknown */
    /* unmatched fragment 154 (Unknown): no deterministic matcher for Unknown */
    /* asm: 203a4:	a844000f 	swl	a0,15(v0) */

    /* fragment 155: Arithmetic */
    v1 = v1 + 16;

    /* fragment 156: Unknown */
    /* unmatched fragment 156 (Unknown): no deterministic matcher for Unknown */
    /* asm: 203ac:	b844000c 	swr	a0,12(v0) */

    /* fragment 157: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x7dc; }

    /* fragment 158: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0x820:
    /* fragment 159: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 160: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22212;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 879;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 161: StackAccess */
    gp = local_28;
    v0 = s5 << 2;
    v1 = s5 << 5;
    v1 = v0 + v1;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + s5;
    v1 = v1 << 2;
    v0 = v0 + 16436;
    v1 = v0 + v1;
    t0 = local_d0;
    v0 = local_100;
    t1 = v1 + 144;

IMP_Alloc_direct0x8b0:
    /* fragment 162: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 163: Unknown */
    /* unmatched fragment 163 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20460:	a8470003 	swl	a3,3(v0) */

    /* fragment 164: Unknown */
    /* unmatched fragment 164 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20464:	b8470000 	swr	a3,0(v0) */

    /* fragment 165: Unknown */
    /* unmatched fragment 165 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20468:	a8460007 	swl	a2,7(v0) */

    /* fragment 166: Unknown */
    /* unmatched fragment 166 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2046c:	b8460004 	swr	a2,4(v0) */

    /* fragment 167: Unknown */
    /* unmatched fragment 167 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20470:	a845000b 	swl	a1,11(v0) */

    /* fragment 168: Unknown */
    /* unmatched fragment 168 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20474:	b8450008 	swr	a1,8(v0) */

    /* fragment 169: Unknown */
    /* unmatched fragment 169 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20478:	a844000f 	swl	a0,15(v0) */

    /* fragment 170: Arithmetic */
    v1 = v1 + 16;

    /* fragment 171: Unknown */
    /* unmatched fragment 171 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20480:	b844000c 	swr	a0,12(v0) */

    /* fragment 172: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x8b0; }

    /* fragment 173: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0x8f4:
    /* fragment 174: CallSetup */
    local_d0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 175: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22252;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 887;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 176: StackAccess */
    gp = local_28;
    v0 = s4 << 2;
    v1 = s4 << 5;
    v1 = v0 + v1;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + s4;
    v1 = v1 << 2;
    v0 = v0 + 17028;
    v1 = v0 + v1;
    t0 = local_d0;
    v0 = local_100;
    t1 = v1 + 144;

IMP_Alloc_direct0x984:
    /* fragment 177: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 178: Unknown */
    /* unmatched fragment 178 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20534:	a8470003 	swl	a3,3(v0) */

    /* fragment 179: Unknown */
    /* unmatched fragment 179 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20538:	b8470000 	swr	a3,0(v0) */

    /* fragment 180: Unknown */
    /* unmatched fragment 180 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2053c:	a8460007 	swl	a2,7(v0) */

    /* fragment 181: Unknown */
    /* unmatched fragment 181 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20540:	b8460004 	swr	a2,4(v0) */

    /* fragment 182: Unknown */
    /* unmatched fragment 182 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20544:	a845000b 	swl	a1,11(v0) */

    /* fragment 183: Unknown */
    /* unmatched fragment 183 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20548:	b8450008 	swr	a1,8(v0) */

    /* fragment 184: Unknown */
    /* unmatched fragment 184 (Unknown): no deterministic matcher for Unknown */
    /* asm: 2054c:	a844000f 	swl	a0,15(v0) */

    /* fragment 185: Arithmetic */
    v1 = v1 + 16;

    /* fragment 186: Unknown */
    /* unmatched fragment 186 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20554:	b844000c 	swr	a0,12(v0) */

    /* fragment 187: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0x984; }

    /* fragment 188: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0x9c8:
    /* fragment 189: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_Alloc_direct0x170; }

    /* fragment 190: CallSetup */
    local_d0 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 191: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22176;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 871;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 192: StackAccess */
    gp = local_28;
    v0 = local_100;
    t0 = local_d0;
    v1 = *(uint32_t *)((char *)gp + -32740);
    v1 = v1 + 17620;
    t1 = v1 + 144;

IMP_Alloc_direct0xa40:
    /* fragment 193: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a2 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 194: Unknown */
    /* unmatched fragment 194 (Unknown): no deterministic matcher for Unknown */
    /* asm: 205f0:	a8470003 	swl	a3,3(v0) */

    /* fragment 195: Unknown */
    /* unmatched fragment 195 (Unknown): no deterministic matcher for Unknown */
    /* asm: 205f4:	b8470000 	swr	a3,0(v0) */

    /* fragment 196: Unknown */
    /* unmatched fragment 196 (Unknown): no deterministic matcher for Unknown */
    /* asm: 205f8:	a8460007 	swl	a2,7(v0) */

    /* fragment 197: Unknown */
    /* unmatched fragment 197 (Unknown): no deterministic matcher for Unknown */
    /* asm: 205fc:	b8460004 	swr	a2,4(v0) */

    /* fragment 198: Unknown */
    /* unmatched fragment 198 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20600:	a845000b 	swl	a1,11(v0) */

    /* fragment 199: Unknown */
    /* unmatched fragment 199 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20604:	b8450008 	swr	a1,8(v0) */

    /* fragment 200: Unknown */
    /* unmatched fragment 200 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20608:	a844000f 	swl	a0,15(v0) */

    /* fragment 201: Arithmetic */
    v1 = v1 + 16;

    /* fragment 202: Unknown */
    /* unmatched fragment 202 (Unknown): no deterministic matcher for Unknown */
    /* asm: 20610:	b844000c 	swr	a0,12(v0) */

    /* fragment 203: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto IMP_Alloc_direct0xa40; }

    /* fragment 204: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto IMP_Alloc_direct0x584;

IMP_Alloc_direct0xa84:
    /* fragment 205: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 206: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22944;
    local_18 = v1;

    /* fragment 207: Branch */
    v1 = 848;
    goto IMP_Alloc_direct0x19c;

IMP_Alloc_direct0xab8:
    /* fragment 208: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 209: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22104;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22944;
    local_18 = v1;

    /* fragment 210: Branch */
    v1 = 843;
    goto IMP_Alloc_direct0x19c;

IMP_Alloc_direct0xaec:
    /* fragment 211: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 212: CallSetup */
    gp = local_28;
    local_24 = 941;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22468;
    local_14 = 941;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 213: CallSetup */
    gp = local_28;

IMP_Alloc_direct0xb50:
    /* fragment 214: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_Dump)(a0); /* jalr target resolved by relocation */

    /* fragment 215: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -29116)); /* jalr target resolved by relocation */

    /* fragment 216: Branch */
    t0 = -1;
    goto IMP_Alloc_direct0x2a0;

IMP_Alloc_direct0xb78:
    /* fragment 217: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 218: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 22440;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 22944;
    local_14 = 935;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 219: Branch */
    gp = local_28;
    goto IMP_Alloc_direct0xb50;

IMP_Get_Info:
    ;
IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
