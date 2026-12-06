
int64_t IMP_ISP_SetFrameDrop(uint32_t a0, uintptr_t a1)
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
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf7100;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_78 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_94 = ra;
    local_90 = s6;
    local_8c = s5;
    local_88 = s4;
    local_84 = s3;
    local_80 = s2;
    local_7c = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_SetFrameDrop0x544; }

    /* fragment 3: Branch */
    s1 = a1;
    if (a1 == 0) { goto IMP_ISP_SetFrameDrop0x498; }

    /* fragment 4: Arithmetic */
    v0 = a0 < 4;

    /* fragment 5: Branch */
    s3 = a0;
    if (v0 == 0) { goto IMP_ISP_SetFrameDrop0x3ec; }

    /* fragment 6: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_SetFrameDrop0x27c; }

    /* fragment 8: Arithmetic */
    s4 = a1 + 32;

IMP_ISP_SetFrameDrop0x6c:
    /* fragment 9: StackAccess */
    local_38 = s3;
    v0 = s1;
    v1 = (uintptr_t)&local_3c;

IMP_ISP_SetFrameDrop0x78:
    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a18:	88470003 	lwl	a3,3(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a1c:	88460007 	lwl	a2,7(v0) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a20:	8845000b 	lwl	a1,11(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a24:	8844000f 	lwl	a0,15(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a28:	98470000 	lwr	a3,0(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a2c:	98460004 	lwr	a2,4(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a30:	98450008 	lwr	a1,8(v0) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112a34:	9844000c 	lwr	a0,12(v0) */

    /* fragment 18: Arithmetic */
    v0 = v0 + 16;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 20: Branch */
    v1 = v1 + 16;
    if (v0 != s4) { goto IMP_ISP_SetFrameDrop0x78; }

    /* fragment 21: CallSetup */
    *(uint32_t *)((char *)v1 + 0) = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 36), 3221487616 + 21548, &local_38); /* jalr target resolved by relocation */

    /* fragment 22: Arithmetic */
    s0 = v0;

    /* fragment 23: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDrop0x33c; }

    /* fragment 24: CallSetup */
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_GetSensorFPS)(s3, &local_6c); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 < 0) { goto IMP_ISP_SetFrameDrop0x1d8; }

    /* fragment 26: StackAccess */
    a1 = local_70;
    v1 = local_6c;
    v0 = *(uint32_t *)((char *)gp + -32040);
    t0 = s3 << 2;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112ab8:	0065001b 	divu	zero,v1,a1 */

    /* fragment 28: Arithmetic */
    /* trap/BUG_ON check */
    s3 = s3 << 4;
    t0 = s3 - t0;
    t1 = s1 + 4;

    /* fragment 29: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = 0;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = 0;
    *(uint32_t *)((char *)v0 + 16) = 0;
    *(uint32_t *)((char *)v0 + 20) = 0;
    *(uint32_t *)((char *)v0 + 24) = 0;
    *(uint32_t *)((char *)v0 + 28) = 0;
    *(uint32_t *)((char *)v0 + 32) = 0;
    *(uint32_t *)((char *)v0 + 36) = 0;
    *(uint32_t *)((char *)v0 + 40) = 0;
    *(uint32_t *)((char *)v0 + 44) = 0;
    t3 = (uintptr_t)&local_60;
    t0 = v0 + t0;
    s1 = s1 + 40;
    a0 = 0;

IMP_ISP_SetFrameDrop0x170:
    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)t1 + -4);

    /* fragment 31: Branch */
    a2 = *(uint8_t *)((char *)(t1) + 0);
    if (v0 == 0) { goto IMP_ISP_SetFrameDrop0x1a8; }

    /* fragment 32: MemoryAccess */
    t2 = *(uint32_t *)((char *)t1 + 4);
    v0 = 0;
    v1 = t2 >> v0;

IMP_ISP_SetFrameDrop0x188:
    /* fragment 33: Arithmetic */
    v1 = v1 & 1;
    v0 = v0 + 1;

    /* fragment 34: Branch */
    a3 = a2 < v0;
    if (v1 != 0) { goto IMP_ISP_SetFrameDrop0x1a0; }

    /* fragment 35: Arithmetic */
    a0 = a0 + 1;

    /* fragment 36: MemoryAccess */
    *(uint32_t *)((char *)t3 + 0) = a0;

IMP_ISP_SetFrameDrop0x1a0:
    /* fragment 37: Branch */
    v1 = t2 >> v0;
    if (a3 == 0) { goto IMP_ISP_SetFrameDrop0x188; }

IMP_ISP_SetFrameDrop0x1a8:
    /* fragment 38: Arithmetic */
    a0 = a0 * a1;
    a2 = a2 + 1;
    t0 = t0 + 4;
    t1 = t1 + 12;
    t3 = t3 + 4;

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112b5c:	0086001b 	divu	zero,a0,a2 */

    /* fragment 40: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 41: Branch */
    *(uint32_t *)((char *)t0 + -4) = a0;
    if (s1 == t1) { goto IMP_ISP_SetFrameDrop0x1d8; }

    /* fragment 42: Branch */
    a0 = *(uint32_t *)((char *)(t3) + 0);
    goto IMP_ISP_SetFrameDrop0x170;

IMP_ISP_SetFrameDrop0x1d8:
    /* fragment 43: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 44: Branch */
    int _bc_v0_44 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_44) { goto IMP_ISP_SetFrameDrop0x24c; }

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 46: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_SetFrameDrop0x220; }

    /* fragment 47: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17380); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDrop0x220; }

    /* fragment 49: CallSetup */
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

IMP_ISP_SetFrameDrop0x220:
    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 51: Arithmetic */
    v0 = s0;

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetFrameDrop0x24c:
    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 54: Arithmetic */
    s0 = 0;
    v0 = s0;

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_SetFrameDrop0x27c:
    /* fragment 56: CallSetup */
    s6 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    s4 = a1 + 32;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 57: CallSetup */
    gp = local_30;
    s5 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s5) + 4)) - 68, s6 - 17380, 64); /* jalr target resolved by relocation */

    /* fragment 58: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 21400);

    /* fragment 59: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_SetFrameDrop0x6c; }

    /* fragment 60: CallSetup */
    s5 = *(uint32_t *)((char *)(s5) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s5 - 68, s6 - 17380); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_SetFrameDrop0x6c; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(36); /* jalr target resolved by relocation */

    /* fragment 63: StackAccess */
    gp = local_30;
    v1 = s1;
    *(uint32_t *)((char *)s5 + -4) = v0;

IMP_ISP_SetFrameDrop0x2f0:
    /* fragment 64: Unknown */
    /* unmatched fragment 64 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112c90:	88670003 	lwl	a3,3(v1) */

    /* fragment 65: Unknown */
    /* unmatched fragment 65 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112c94:	88660007 	lwl	a2,7(v1) */

    /* fragment 66: Unknown */
    /* unmatched fragment 66 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112c98:	8865000b 	lwl	a1,11(v1) */

    /* fragment 67: Unknown */
    /* unmatched fragment 67 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112c9c:	8864000f 	lwl	a0,15(v1) */

    /* fragment 68: Unknown */
    /* unmatched fragment 68 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112ca0:	98670000 	lwr	a3,0(v1) */

    /* fragment 69: Unknown */
    /* unmatched fragment 69 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112ca4:	98660004 	lwr	a2,4(v1) */

    /* fragment 70: Unknown */
    /* unmatched fragment 70 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112ca8:	98650008 	lwr	a1,8(v1) */

    /* fragment 71: Unknown */
    /* unmatched fragment 71 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112cac:	9864000c 	lwr	a0,12(v1) */

    /* fragment 72: Arithmetic */
    v1 = v1 + 16;

    /* fragment 73: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 74: Branch */
    v0 = v0 + 16;
    if (v1 != s4) { goto IMP_ISP_SetFrameDrop0x2f0; }

    /* fragment 75: Unknown */
    /* unmatched fragment 75 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112ccc:	8a830003 	lwl	v1,3(s4) */

    /* fragment 76: Unknown */
    /* unmatched fragment 76 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112cd0:	9a830000 	lwr	v1,0(s4) */

    /* fragment 77: Branch */
    *(uint32_t *)((char *)v0 + 0) = v1;
    goto IMP_ISP_SetFrameDrop0x6c;

IMP_ISP_SetFrameDrop0x33c:
    /* fragment 78: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2256;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17380;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28676;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    s0 = -4095;
    goto IMP_ISP_SetFrameDrop0x220;

IMP_ISP_SetFrameDrop0x3ec:
    /* fragment 83: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2251;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 84: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17380;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 87: Branch */
    s0 = -4084;
    goto IMP_ISP_SetFrameDrop0x220;

IMP_ISP_SetFrameDrop0x498:
    /* fragment 88: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2251;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 89: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17380;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 91: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 92: Branch */
    s0 = -4087;
    goto IMP_ISP_SetFrameDrop0x220;

IMP_ISP_SetFrameDrop0x544:
    /* fragment 93: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2251;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17380;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 97: Branch */
    s0 = -4088;
    goto IMP_ISP_SetFrameDrop0x220;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
