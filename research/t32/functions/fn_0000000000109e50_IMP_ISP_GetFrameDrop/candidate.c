
int64_t IMP_ISP_GetFrameDrop(uint32_t a0, uintptr_t a1)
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
    uint32_t local_5c = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xffc50;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_68 = s1;
    s1 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_7c = ra;
    local_78 = s5;
    local_74 = s4;
    local_70 = s3;
    local_6c = s2;
    local_64 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto IMP_ISP_GetFrameDrop0x448; }

    /* fragment 3: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_GetFrameDrop0x39c; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s2 = a0;
    if (v0 == 0) { goto IMP_ISP_GetFrameDrop0x2f0; }

    /* fragment 6: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_GetFrameDrop0x17c; }

IMP_ISP_GetFrameDrop0x64:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s1) + 36), 3221487616 + 21549, &local_38); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s1 = v0;

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDrop0x240; }

    /* fragment 11: Arithmetic */
    v0 = (uintptr_t)&local_3c;
    a1 = s0;
    a3 = (uintptr_t)&local_5c;

IMP_ISP_GetFrameDrop0x98:
    /* fragment 12: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);
    v1 = *(uint32_t *)((char *)v0 + 4);
    a0 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ef4:	a8a60003 	swl	a2,3(a1) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109ef8:	b8a60000 	swr	a2,0(a1) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109efc:	a8a30007 	swl	v1,7(a1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f00:	b8a30004 	swr	v1,4(a1) */

    /* fragment 17: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f08:	a8a4000b 	swl	a0,11(a1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f0c:	b8a40008 	swr	a0,8(a1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f10:	a8a3000f 	swl	v1,15(a1) */

    /* fragment 21: Arithmetic */
    v0 = v0 + 16;

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f18:	b8a3000c 	swr	v1,12(a1) */

    /* fragment 23: Branch */
    a1 = a1 + 16;
    if (v0 != a3) { goto IMP_ISP_GetFrameDrop0x98; }

    /* fragment 24: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f28:	a8a20003 	swl	v0,3(a1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 109f2c:	b8a20000 	swr	v0,0(a1) */

    /* fragment 27: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 28: Branch */
    int _bc_v0_28 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_28) { goto IMP_ISP_GetFrameDrop0x150; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 30: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_GetFrameDrop0x128; }

    /* fragment 31: CallSetup */
    s0 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 - 68, a1 - 17404); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDrop0x128; }

    /* fragment 33: CallSetup */
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s0 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_GetFrameDrop0x128:
    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 35: Arithmetic */
    v0 = s1;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetFrameDrop0x150:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: Arithmetic */
    s1 = 0;
    v0 = s1;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetFrameDrop0x17c:
    /* fragment 40: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 41: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 17404, 64); /* jalr target resolved by relocation */

    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 43: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetFrameDrop0x64; }

    /* fragment 44: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 17404); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_GetFrameDrop0x64; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    gp = local_30;
    v1 = s0;
    *(uint32_t *)((char *)s4 + -4) = v0;
    t0 = s0 + 32;

IMP_ISP_GetFrameDrop0x1f4:
    /* fragment 48: Unknown */
    /* unmatched fragment 48 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a044:	88670003 	lwl	a3,3(v1) */

    /* fragment 49: Unknown */
    /* unmatched fragment 49 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a048:	88660007 	lwl	a2,7(v1) */

    /* fragment 50: Unknown */
    /* unmatched fragment 50 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a04c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 51: Unknown */
    /* unmatched fragment 51 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a050:	8864000f 	lwl	a0,15(v1) */

    /* fragment 52: Unknown */
    /* unmatched fragment 52 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a054:	98670000 	lwr	a3,0(v1) */

    /* fragment 53: Unknown */
    /* unmatched fragment 53 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a058:	98660004 	lwr	a2,4(v1) */

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a05c:	98650008 	lwr	a1,8(v1) */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a060:	9864000c 	lwr	a0,12(v1) */

    /* fragment 56: Arithmetic */
    v1 = v1 + 16;

    /* fragment 57: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 58: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto IMP_ISP_GetFrameDrop0x1f4; }

    /* fragment 59: Unknown */
    /* unmatched fragment 59 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a080:	88640003 	lwl	a0,3(v1) */

    /* fragment 60: Unknown */
    /* unmatched fragment 60 (Unknown): no deterministic matcher for Unknown */
    /* asm: 10a084:	98640000 	lwr	a0,0(v1) */

    /* fragment 61: Branch */
    *(uint32_t *)((char *)v0 + 0) = a0;
    goto IMP_ISP_GetFrameDrop0x64;

IMP_ISP_GetFrameDrop0x240:
    /* fragment 62: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2272;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17404;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28764;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    s1 = -4095;
    goto IMP_ISP_GetFrameDrop0x128;

IMP_ISP_GetFrameDrop0x2f0:
    /* fragment 67: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2268;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17404;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    s1 = -4084;
    goto IMP_ISP_GetFrameDrop0x128;

IMP_ISP_GetFrameDrop0x39c:
    /* fragment 72: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2268;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17404;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 76: Branch */
    s1 = -4087;
    goto IMP_ISP_GetFrameDrop0x128;

IMP_ISP_GetFrameDrop0x448:
    /* fragment 77: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2268;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17404;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_10 = s1;
    local_20 = s0;
    local_18 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    s1 = -4088;
    goto IMP_ISP_GetFrameDrop0x128;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
