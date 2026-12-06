
int32_t IMP_ISP_Tuning_SetSensorFPS(uint32_t a0, uintptr_t a1)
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
    uint32_t local_44 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xf7a24;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_54 = s2;
    s2 = *(uint32_t *)((char *)v0 + 21204);
    local_30 = gp;
    local_64 = ra;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_50 = s1;
    local_4c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x1d4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 668);

    /* fragment 4: Branch */
    if (v0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x1d4; }

    /* fragment 5: Branch */
    s0 = a1;
    if (a1 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x458; }

    /* fragment 6: Arithmetic */
    v0 = a0 < 4;

    /* fragment 7: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x3ac; }

    /* fragment 8: MemoryAccess */
    s3 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetSensorFPS0x148; }

IMP_ISP_Tuning_SetSensorFPS0x70:
    /* fragment 10: CallSetup */
    local_3c = 0;
    local_40 = 134217728 + 112;
    local_44 = ((*(uint32_t *)((char *)(s0) + 0)) << 16) | (*(uint32_t *)((char *)(s0) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s2) + 664), 3222274048 + 21607, &local_38); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetSensorFPS0x2fc; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)set_framesource_fps)(*(uint32_t *)((char *)(s0) + 0), *(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    v0 = 14708;
    v1 = s1 * v0;
    v0 = 1;
    s1 = v1 + s2;

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 18200);

    /* fragment 15: Branch */
    gp = local_30;
    if (v1 == v0) { goto IMP_ISP_Tuning_SetSensorFPS0x2a4; }

IMP_ISP_Tuning_SetSensorFPS0xe4:
    /* fragment 16: MemoryAccess */
    s0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 17: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x120; }

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 19: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x11c; }

    /* fragment 20: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 18232); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    s0 = v0;

    /* fragment 22: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x2c4; }

IMP_ISP_Tuning_SetSensorFPS0x11c:
    /* fragment 23: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetSensorFPS0x120:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = s0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetSensorFPS0x148:
    /* fragment 27: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 28: CallSetup */
    gp = local_30;
    s4 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(s4) + 4)) - 68, s5 - 18232, 64); /* jalr target resolved by relocation */

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);

    /* fragment 30: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0x70; }

    /* fragment 31: CallSetup */
    s4 = *(uint32_t *)((char *)(s4) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s4 - 68, s5 - 18232); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_Tuning_SetSensorFPS0x70; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    gp = local_30;
    *(uint32_t *)((char *)s4 + -4) = v0;

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112234:	8a040003 	lwl	a0,3(s0) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112238:	8a030007 	lwl	v1,7(s0) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: 11223c:	9a040000 	lwr	a0,0(s0) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: 112240:	9a030004 	lwr	v1,4(s0) */

    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a0;

    /* fragment 40: Branch */
    *(uint32_t *)((char *)v0 + 4) = v1;
    goto IMP_ISP_Tuning_SetSensorFPS0x70;

IMP_ISP_Tuning_SetSensorFPS0x1d4:
    /* fragment 41: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3342;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18232;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28200;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 46: Arithmetic */
    s0 = -4088;
    v0 = s0;

    /* fragment 47: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetSensorFPS0x2a4:
    /* fragment 48: MemoryAccess */
    t9 = *(uint32_t *)((char *)s1 + 18256);

    /* fragment 49: Branch */
    a2 = 0;
    if (t9 == 0) { goto IMP_ISP_Tuning_SetSensorFPS0xe4; }

    /* fragment 50: CallSetup */
    /* unmatched fragment 50 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 11232c:	8e244740 	lw	a0,18240(s1) */
    /* asm: 112330:	0320f809 	jalr	t9 */
    /* asm: 112334:	00002825 	move	a1,zero */

    /* fragment 51: Branch */
    gp = local_30;
    goto IMP_ISP_Tuning_SetSensorFPS0xe4;

IMP_ISP_Tuning_SetSensorFPS0x2c4:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 54: Arithmetic */
    v0 = s0;

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetSensorFPS0x2fc:
    /* fragment 56: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3356;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4102;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18232;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 27604;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4090;
    goto IMP_ISP_Tuning_SetSensorFPS0x120;

IMP_ISP_Tuning_SetSensorFPS0x3ac:
    /* fragment 61: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3342;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18232;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    s0 = -4084;
    goto IMP_ISP_Tuning_SetSensorFPS0x120;

IMP_ISP_Tuning_SetSensorFPS0x458:
    /* fragment 66: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 3342;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 18232;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -4087;
    goto IMP_ISP_Tuning_SetSensorFPS0x120;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
