
int64_t IMP_Free(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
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
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e8fc8;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_6c = ra;
    local_68 = s8;
    local_64 = s7;
    local_60 = s6;
    local_5c = s5;
    local_58 = s4;
    local_54 = s3;
    local_50 = s2;
    local_4c = s1;
    local_48 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto IMP_Free0x410; }

    /* fragment 3: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_Free0x410; }

    /* fragment 4: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32740);
    v0 = 1;
    s3 = s3 + 21608;
    v1 = *(uint32_t *)((char *)s3 + 56);

    /* fragment 5: Branch */
    s2 = a0;
    if (v1 == v0) { goto IMP_Free0x104; }

    /* fragment 6: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 10212;
    v0 = (uintptr_t)IMP_init_part_1(a0);

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_Free0x104; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;
    v1 = 1013;

IMP_Free0xac:
    /* fragment 10: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Free0xd8:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Free0x104:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_zeratul_identifier)(a0); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_Free0x280; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    s8 = *(uint32_t *)((char *)gp + -32740);
    s0 = *(uint32_t *)((char *)gp + -32740);
    s7 = v0 + 22544;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32740);
    t0 = *(uint32_t *)((char *)gp + -32720);
    s6 = v0 + 22888;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s8 = s8 + 17772;
    s0 = s0 + 16436;
    s4 = s4 + 17028;
    t1 = s2 + 96;
    s5 = v0 + 19788;

IMP_Free0x150:
    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 0);

    /* fragment 17: Branch */
    if (v0 == 0) { goto IMP_Free0x16c; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 128);
    v1 = *(uint32_t *)((char *)s2 + 128);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_Free0x4a8; }

IMP_Free0x16c:
    /* fragment 20: Arithmetic */
    s0 = s0 + 148;

    /* fragment 21: Branch */
    s8 = s8 + 4;
    if (s0 != s4) { goto IMP_Free0x150; }

    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    s0 = *(uint32_t *)((char *)gp + -32740);
    t0 = *(uint32_t *)((char *)gp + -32720);
    s6 = v0 + 17788;
    v0 = *(uint32_t *)((char *)gp + -32740);
    s0 = s0 + 17028;
    t1 = s2 + 96;
    s7 = v0 + 17620;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s8 = v0 + 22568;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s5 = v0 + 22888;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s4 = v0 + 19788;

IMP_Free0x1b0:
    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 0);

    /* fragment 24: Branch */
    if (v0 == 0) { goto IMP_Free0x1cc; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 128);
    v1 = *(uint32_t *)((char *)s2 + 128);

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == v0) { goto IMP_Free0x440; }

IMP_Free0x1cc:
    /* fragment 27: Arithmetic */
    s0 = s0 + 148;

    /* fragment 28: Branch */
    s6 = s6 + 4;
    if (s0 != s7) { goto IMP_Free0x1b0; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)v0 + 21508);

    /* fragment 30: Branch */
    int _bc_v0_30 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_v0_30) { goto IMP_Free0x1fc; }

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    v1 = *(uint32_t *)((char *)s2 + 128);
    v0 = *(uint32_t *)((char *)v0 + 17936);

    /* fragment 32: Branch */
    int _bc_v1_32 = v1 == v0;
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_v1_32) { goto IMP_Free0x5d4; }

IMP_Free0x1fc:
    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 17768);

    /* fragment 34: Branch */
    int _bc_v0_34 = v0 != 0;
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (_bc_v0_34) { goto IMP_Free0x32c; }

IMP_Free0x208:
    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a3 = *(uint32_t *)((char *)v0 + -19296);

    /* fragment 36: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32740);
    if (a3 <= 0) { goto IMP_Free0x280; }

    /* fragment 37: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32740);
    v1 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = v0 + 21560;
    a1 = a1 + 18084;
    v1 = v1 + 21512;
    a0 = a0 + 19860;
    s0 = 0;

IMP_Free0x238:
    /* fragment 38: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 39: Branch */
    v0 = v0 + 4;
    if (a2 == 0) { goto IMP_Free0x254; }

    /* fragment 40: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 0);
    t0 = *(uint32_t *)((char *)s2 + 128);

    /* fragment 41: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (t0 == a2) { goto IMP_Free0x510; }

IMP_Free0x254:
    /* fragment 42: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 0);
    a0 = a0 + 148;

    /* fragment 43: Branch */
    v1 = v1 + 4;
    if (a2 == 0) { goto IMP_Free0x274; }

    /* fragment 44: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 0);
    t0 = *(uint32_t *)((char *)s2 + 128);

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (t0 == a2) { goto IMP_Free0x59c; }

IMP_Free0x274:
    /* fragment 46: Arithmetic */
    s0 = s0 + 1;

    /* fragment 47: Branch */
    a1 = a1 + 148;
    if (s0 != a3) { goto IMP_Free0x238; }

IMP_Free0x280:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -29116)); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 180);

    /* fragment 50: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_Free0x2e4; }

    /* fragment 51: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 2412;
    v0 = (uintptr_t)IMP_Get_Info(s2, s1);

    /* fragment 52: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_Free0x370; }

    /* fragment 53: CallSetup */
    /* unmatched fragment 53 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 20d90:	8e7900b4 	lw	t9,180(s3) */
    /* asm: 20d94:	02202825 	move	a1,s1 */
    /* asm: 20d98:	0320f809 	jalr	t9 */
    /* asm: 20d9c:	02602025 	move	a0,s3 */

    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 140);
    gp = local_30;
    v0 = v0 - 1;

    /* fragment 55: Branch */
    int _bc_v0_55 = v0 != 0;
    *(uint32_t *)((char *)s2 + 140) = v0;
    if (_bc_v0_55) { goto IMP_Free0x2e4; }

    /* fragment 56: CallSetup */
    *(uint32_t *)((char *)s2 + 128) = 0;
    *(uint32_t *)((char *)s2 + 132) = 0;

IMP_Free0x2e4:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Alloc_Dump_To_File)(a0); /* jalr target resolved by relocation */

    /* fragment 58: StackAccess */
    gp = local_30;
    ra = local_6c;
    s8 = local_68;
    s7 = local_64;
    s6 = local_60;
    s5 = local_5c;
    s4 = local_58;
    s3 = local_54;
    s2 = local_50;
    s1 = local_4c;
    s0 = local_48;
    a0 = *(uint32_t *)((char *)gp + -29116);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 59: IndirectTailCall */
    /* unmatched fragment 59 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 20dfc:	03200008 	jr	t9 */
    /* asm: 20e00:	27bd0070 	addiu	sp,sp,112 */

IMP_Free0x32c:
    /* fragment 60: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 128);
    v0 = *(uint32_t *)((char *)v0 + 16416);

    /* fragment 61: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 != v0) { goto IMP_Free0x208; }

    /* fragment 62: CallSetup */
    s2 = s2 + 96;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: StackAccess */
    gp = local_30;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22620;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;

    /* fragment 64: Branch */
    v1 = 1049;
    goto IMP_Free0x608;

IMP_Free0x370:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: StackAccess */
    gp = local_30;
    a2 = 1068;
    local_28 = s1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a1 = a1 + 22704;
    v1 = v1 + 19848;
    local_24 = a2;
    local_1c = a1;
    local_14 = a2;
    a0 = 6;
    local_10 = v1;
    a3 = a3 + 19788;
    a2 = 2;

    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 68: StackAccess */
    gp = local_30;
    ra = local_6c;
    s8 = local_68;
    s7 = local_64;
    s6 = local_60;
    s5 = local_5c;
    s4 = local_58;
    s3 = local_54;
    s2 = local_50;
    s1 = local_4c;
    s0 = local_48;
    a0 = *(uint32_t *)((char *)gp + -29116);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 69: IndirectTailCall */
    /* unmatched fragment 69 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 20ee0:	03200008 	jr	t9 */
    /* asm: 20ee4:	27bd0070 	addiu	sp,sp,112 */

IMP_Free0x410:
    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22504;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;

    /* fragment 72: Branch */
    v1 = 1008;
    goto IMP_Free0xac;

IMP_Free0x440:
    /* fragment 73: CallSetup */
    local_40 = t0;
    local_38 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    t0 = local_40;
    t1 = local_38;
    local_14 = 1030;
    local_20 = t1;
    local_3c = t1;
    local_38 = t0;
    local_10 = t0 + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s4); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s6 + 0) = 0;
    t1 = local_3c;

    /* fragment 76: Branch */
    t0 = local_38;
    goto IMP_Free0x1cc;

IMP_Free0x4a8:
    /* fragment 77: CallSetup */
    local_40 = t0;
    local_38 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    t0 = local_40;
    t1 = local_38;
    local_14 = 1024;
    local_20 = t1;
    local_3c = t1;
    local_38 = t0;
    local_10 = t0 + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s5); /* jalr target resolved by relocation */

    /* fragment 79: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 0) = 0;
    t1 = local_3c;

    /* fragment 80: Branch */
    t0 = local_38;
    goto IMP_Free0x16c;

IMP_Free0x510:
    /* fragment 81: CallSetup */
    s2 = s2 + 96;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    local_24 = s0;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22644;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;
    v1 = 1055;

IMP_Free0x544:
    /* fragment 83: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 84: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Free0x59c:
    /* fragment 85: CallSetup */
    s2 = s2 + 96;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: StackAccess */
    gp = local_30;
    local_24 = s0;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;

    /* fragment 87: Branch */
    v1 = 1059;
    goto IMP_Free0x544;

IMP_Free0x5d4:
    /* fragment 88: CallSetup */
    s2 = s2 + 96;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_20 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22592;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 22888;
    local_18 = v1;
    v1 = 1045;

IMP_Free0x608:
    /* fragment 90: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 91: Branch */
    goto IMP_Free0xd8;

IMP_Get_Info:
    ;
IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
