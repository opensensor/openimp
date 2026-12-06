
int64_t IMP_ISP_Open(void)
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
    uint32_t local_58 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_fc = 0;
    uint32_t local_100 = 0;
    uint32_t local_104 = 0;
    uint32_t local_108 = 0;
    uint32_t local_10c = 0;
    uint32_t local_110 = 0;
    uint32_t local_114 = 0;
    uint32_t local_118 = 0;
    uint32_t local_11c = 0;
    uintptr_t a0 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x106ebc;

    /* fragment 1: StackAccess */
    local_100 = s1;
    s1 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    local_11c = ra;
    v0 = *(uint32_t *)((char *)s1 + 21400);
    local_118 = s7;
    local_114 = s6;
    local_110 = s5;
    local_10c = s4;
    local_108 = s3;
    local_104 = s2;
    local_fc = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 != 0) { goto IMP_ISP_Open0x88; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 21204);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v0 == 0) { goto IMP_ISP_Open0xd4; }

IMP_ISP_Open0x54:
    /* fragment 5: Arithmetic */
    s0 = 0;

IMP_ISP_Open0x58:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Open0x5c:
    /* fragment 7: Arithmetic */
    v0 = s0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Open0x88:
    /* fragment 9: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 10: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 16544, 64); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_30;
    s0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s0 + 21204);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (v0 != 0) { goto IMP_ISP_Open0x54; }

IMP_ISP_Open0xd4:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(65536 + 216, 1); /* jalr target resolved by relocation */

    /* fragment 14: MemoryAccess */
    *(uint32_t *)((char *)s0 + 21204) = v0;

    /* fragment 15: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Open0x704; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_cpu_id)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s2 = v0;
    v0 = 21;

    /* fragment 18: Branch */
    gp = local_30;
    if (s2 == v0) { goto IMP_ISP_Open0x7b4; }

    /* fragment 19: Arithmetic */
    v0 = s2 < 13;

    /* fragment 20: Branch */
    int _bc_v0_20 = v0 == 0;
    v0 = s2 - 13;
    if (_bc_v0_20) { goto IMP_ISP_Open0x39c; }

    /* fragment 21: CallSetup */
    s2 = *(uint32_t *)((char *)s0 + 21204);
    *(uint32_t *)((char *)s2 + 0) = 0;

IMP_ISP_Open0x120:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(s2 + 4, 524288 + 2, 0); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    t1 = *(uint32_t *)((char *)s0 + 21204);
    gp = local_30;
    *(uint32_t *)((char *)s2 + 36) = v0;
    a0 = *(uint32_t *)((char *)t1 + 36);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 < 0) { goto IMP_ISP_Open0x81c; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    s2 = (uintptr_t)&local_98;
    v1 = s2;
    v0 = v0 - 21564;
    t2 = v0 + 96;

IMP_ISP_Open0x190:
    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d74:	88480003 	lwl	t0,3(v0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d78:	88470007 	lwl	a3,7(v0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d7c:	8846000b 	lwl	a2,11(v0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d80:	8845000f 	lwl	a1,15(v0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d84:	98480000 	lwr	t0,0(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d88:	98470004 	lwr	a3,4(v0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d8c:	98460008 	lwr	a2,8(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 102d90:	9845000c 	lwr	a1,12(v0) */

    /* fragment 34: Arithmetic */
    v0 = v0 + 16;

    /* fragment 35: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 36: Branch */
    v1 = v1 + 16;
    if (v0 != t2) { goto IMP_ISP_Open0x190; }

    /* fragment 37: MemoryAccess */
    v1 = *(uint32_t *)((char *)t1 + 0);
    v0 = 1;

    /* fragment 38: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v1 == v0) { goto IMP_ISP_Open0x3b4; }

IMP_ISP_Open0x1dc:
    /* fragment 39: CallSetup */
    s3 = (uintptr_t)&local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(a0); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Open0x528; }

    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s2, s3); /* jalr target resolved by relocation */

    /* fragment 42: Arithmetic */
    s4 = (uintptr_t)&local_b8;

    /* fragment 43: StackAccess */
    gp = local_30;

    /* fragment 44: Branch */
    s5 = (uintptr_t)&local_58;
    if (v0 != 0) { goto IMP_ISP_Open0x440; }

    /* fragment 45: CallSetup */
    s5 = (uintptr_t)&local_58;
    s4 = (uintptr_t)&local_b8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(&local_b8, &local_58); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Open0x440; }

    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)riscv_mem_alloc)(a0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    s2 = *(uint32_t *)((char *)(s0) + 21204);
    *(uint32_t *)((char *)s2 + 40) = 1;
    *(uint32_t *)((char *)s2 + 616) = 0;
    *(uint32_t *)((char *)s2 + 44) = 1;
    *(uint32_t *)((char *)s2 + 620) = 0;
    *(uint32_t *)((char *)s2 + 48) = 1;
    *(uint32_t *)((char *)s2 + 624) = 0;
    *(uint32_t *)((char *)s2 + 52) = 1;
    *(uint32_t *)((char *)s2 + 628) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 21204);
    gp = local_30;
    *(uint32_t *)((char *)s2 + 680) = v0;
    v0 = *(uint32_t *)((char *)v1 + 680);

    /* fragment 50: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32320);
    if (v0 < 0) { goto IMP_ISP_Open0x5d8; }

    /* fragment 51: CallSetup */
    *(uint32_t *)((char *)v1 + 5760) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_init)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_user_mem_register)(0, 0, (*(uint32_t *)((char *)(gp) + -32696)) - 31092, *(uint32_t *)((char *)(gp) + -28348)); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)dsys_func_share_mem_register)(0, 1, (*(uint32_t *)((char *)(gp) + -32696)) - 31080, *(uint32_t *)((char *)(gp) + -28716)); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_24 = 1034;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31068;
    s0 = s0 - 16544;
    local_14 = 1034;
    local_20 = s0;
    local_18 = s0;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 57: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Open0x54; }

    /* fragment 58: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 59: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27708);
    if (v0 == 0) { goto IMP_ISP_Open0x54; }

    /* fragment 60: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, s0); /* jalr target resolved by relocation */

    /* fragment 61: Arithmetic */
    s0 = v0;

    /* fragment 62: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Open0x54; }

    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    goto IMP_ISP_Open0x5c;

IMP_ISP_Open0x39c:
    /* fragment 65: Arithmetic */
    v0 = v0 < 9;

    /* fragment 66: Branch */
    int _bc_v0_66 = v0 == 0;
    v0 = 1;
    if (_bc_v0_66) { goto IMP_ISP_Open0x698; }

    /* fragment 67: MemoryAccess */
    s2 = *(uint32_t *)((char *)s0 + 21204);

    /* fragment 68: Branch */
    *(uint32_t *)((char *)s2 + 0) = v0;
    goto IMP_ISP_Open0x120;

IMP_ISP_Open0x3b4:
    /* fragment 69: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    v1 = (uintptr_t)&local_b8;
    v0 = a1 - 31224;
    t4 = *(uint32_t *)((char *)a1 + -31224);
    t3 = *(uint32_t *)((char *)v0 + 4);
    a1 = *(uint32_t *)((char *)v0 + 28);
    t2 = *(uint32_t *)((char *)v0 + 8);
    t1 = *(uint32_t *)((char *)v0 + 12);
    t0 = *(uint32_t *)((char *)v0 + 16);
    a3 = *(uint32_t *)((char *)v0 + 20);
    a2 = *(uint32_t *)((char *)v0 + 24);
    v0 = *(uint32_t *)((char *)gp + -32696);
    local_b4 = a1;
    local_98 = t4;
    v0 = v0 - 31216;
    local_9c = t3;
    local_a0 = t2;
    local_a4 = t1;
    local_a8 = t0;
    local_ac = a3;
    local_b0 = a2;
    a1 = v0 + 64;

IMP_ISP_Open0x40c:
    /* fragment 70: MemoryAccess */
    t1 = *(uint32_t *)((char *)v0 + 0);
    t0 = *(uint32_t *)((char *)v0 + 4);
    a3 = *(uint32_t *)((char *)v0 + 8);
    a2 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t1;
    *(uint32_t *)((char *)v1 + 4) = t0;
    *(uint32_t *)((char *)v1 + 8) = a3;
    *(uint32_t *)((char *)v1 + 12) = a2;

    /* fragment 71: Branch */
    v1 = v1 + 16;
    if (v0 != a1) { goto IMP_ISP_Open0x40c; }

    /* fragment 72: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    goto IMP_ISP_Open0x1dc;

IMP_ISP_Open0x440:
    /* fragment 73: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = 1008;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 21204)) + 36)); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 21204)); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16544;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31164;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s6 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    s0 = -4093;
    goto IMP_ISP_Open0x58;

IMP_ISP_Open0x528:
    /* fragment 80: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1001;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16544;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    s0 = -4095;
    goto IMP_ISP_Open0x58;

IMP_ISP_Open0x5d8:
    /* fragment 85: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1023;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16544;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 88: CallSetup */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 21204);
    a0 = *(uint32_t *)((char *)v1 + 680);
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_20 = a0;
    v1 = v1 - 31248;
    local_1c = v1;

IMP_ISP_Open0x670:
    /* fragment 89: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: Branch */
    s0 = -4088;
    goto IMP_ISP_Open0x58;

IMP_ISP_Open0x698:
    /* fragment 91: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 92: StackAccess */
    gp = local_30;
    a1 = 979;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 - 16544;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 19096;
    v1 = v1 + 32544;
    local_1c = a0;
    local_14 = a1;
    local_28 = s2;
    local_10 = v1;
    a3 = a3 + 32536;
    a2 = 2;
    a1 = v0;

    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 94: Branch */
    goto IMP_ISP_Open0x5c;

IMP_ISP_Open0x704:
    /* fragment 95: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 961;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_28 = 4098;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16544;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 97: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 98: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31292;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 99: Branch */
    s0 = -4094;
    goto IMP_ISP_Open0x58;

IMP_ISP_Open0x7b4:
    /* fragment 100: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    local_24 = 970;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) - 16544;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 16544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19068;
    local_14 = 970;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 102: Branch */
    goto IMP_ISP_Open0x5c;

IMP_ISP_Open0x81c:
    /* fragment 103: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 987;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16544;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 106: StackAccess */
    gp = local_30;
    v1 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 21204);
    v1 = v1 + 4;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 31248;

    /* fragment 107: Branch */
    local_1c = v1;
    goto IMP_ISP_Open0x670;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
