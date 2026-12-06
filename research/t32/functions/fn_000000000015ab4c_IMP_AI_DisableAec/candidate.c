
int64_t IMP_AI_DisableAec(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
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
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xaef54;

    /* fragment 1: CallSetup */
    local_40 = *(uint32_t *)((char *)(gp) + -32696);
    s0 = a0;
    s1 = a1;
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    s6 = s2 + 7748;
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    s7 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 6024;
    s4 = s4 + 328;
    local_18 = s6;
    local_14 = 3573;
    local_10 = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    v0 = s0 < 2;

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_AI_DisableAec0x450; }

    /* fragment 5: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -28856);
    if (s1 > 0) { goto IMP_AI_DisableAec0x49c; }

    /* fragment 6: Arithmetic */
    v1 = s0 << 7;
    v0 = s0 << 4;

    /* fragment 7: StackAccess */
    local_30 = v0;
    v0 = v1 - v0;
    local_34 = v1;
    v1 = v0 << 3;
    s0 = v1 - v0;
    s8 = s3 + s0;
    v0 = *(uint32_t *)((char *)s8 + 4);

    /* fragment 8: Branch */
    if (v0 == 0) { goto IMP_AI_DisableAec0x578; }

    /* fragment 9: Arithmetic */
    v0 = s1 << 7;
    v1 = s1 << 9;
    s1 = v0 + v1;
    s1 = s1 + s0;
    s5 = s3 + s1;

    /* fragment 10: StackAccess */
    local_38 = v0;
    v0 = *(uint32_t *)((char *)s5 + 60);
    local_3c = v1;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AI_DisableAec0x4c8; }

    /* fragment 12: CallSetup */
    s2 = s3 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 6064;
    local_14 = 3597;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    s2 = s2 + 492;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 492); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    t0 = *(uint32_t *)((char *)s5 + 368);

    /* fragment 16: Branch */
    gp = local_28;
    if (t0 == 0) { goto IMP_AI_DisableAec0x2ec; }

    /* fragment 17: CallSetup */
    local_44 = *(uint32_t *)((char *)(gp) + -32636);
    *(uint32_t *)((char *)s5 + 368) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    /* unmatched fragment 18 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 15acd4:	8fbc0028 	lw	gp,40(sp) */
    /* asm: 15acd8:	8f828084 	lw	v0,-32636(gp) */
    /* asm: 15acdc:	8c595704 	lw	t9,22276(v0) */
    /* asm: 15ace0:	0320f809 	jalr	t9 */
    /* asm: 15ace4:	8ea40168 	lw	a0,360(s5) */

    /* fragment 19: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_DisableAec0x518; }

    /* fragment 20: CallSetup */
    s2 = s0 + 696;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22284) = 0;
    s2 = s3 + s2;
    *(uint32_t *)((char *)s5 + 360) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22280) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 22276) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_DisableAec0x380; }

    /* fragment 22: CallSetup */
    s1 = s1 + 56;
    s1 = s3 + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)_ai_ref_disable)(s8, s1); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AI_DisableAec0x5a4; }

    /* fragment 24: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32612);
    t9 = t9 - 2056;
    v0 = (uintptr_t)_ai_chn_disable_ref_wait(s8, s1);

    /* fragment 25: MemoryAccess */
    a0 = *(uint32_t *)((char *)s5 + 356);

    /* fragment 26: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_AI_DisableAec0x22c; }

    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_28;

IMP_AI_DisableAec0x22c:
    /* fragment 29: StackAccess */
    v0 = local_34;
    v1 = local_30;
    a1 = local_3c;
    a0 = v0 - v1;
    v0 = local_38;
    v1 = a0 << 3;
    v1 = v1 - a0;
    v0 = v0 + a1;
    v0 = v0 + v1;
    v0 = s3 + v0;
    a0 = *(uint32_t *)((char *)v0 + 364);

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_AI_DisableAec0x26c; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;

IMP_AI_DisableAec0x26c:
    /* fragment 33: CallSetup */
    s0 = local_34 - local_30;
    s0 = (s0 << 3) - s0;
    s0 = (local_38 + local_3c) + s0;
    s3 = s3 + s0;
    *(uint32_t *)((char *)s3 + 356) = 0;
    *(uint32_t *)((char *)s3 + 364) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 34: Arithmetic */
    s0 = v0;

    /* fragment 35: StackAccess */
    gp = local_28;

    /* fragment 36: Branch */
    t0 = 0;
    if (v0 != 0) { goto IMP_AI_DisableAec0x3e8; }

IMP_AI_DisableAec0x2b8:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: Arithmetic */
    v0 = t0;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableAec0x2ec:
    /* fragment 40: CallSetup */
    local_30 = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    local_24 = 3600;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 6080;
    local_14 = 3600;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 43: StackAccess */
    t0 = local_30;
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
    v0 = t0;

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableAec0x380:
    /* fragment 45: CallSetup */
    local_30 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, s6, 3616, v0); /* jalr target resolved by relocation */

    /* fragment 47: StackAccess */
    t0 = local_30;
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
    v0 = t0;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableAec0x3e8:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_40 + 7748, 3629, v0); /* jalr target resolved by relocation */

    /* fragment 51: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 52: Arithmetic */
    t0 = s0;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 54: Arithmetic */
    v0 = t0;

    /* fragment 55: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_DisableAec0x450:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_28;
    local_18 = s6;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1468;
    local_1c = v1;
    v1 = 3576;

IMP_AI_DisableAec0x478:
    /* fragment 58: CallSetup */
    local_14 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    t0 = -1;
    goto IMP_AI_DisableAec0x2b8;

IMP_AI_DisableAec0x49c:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 61: StackAccess */
    gp = local_28;
    local_18 = s6;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 1492;
    local_1c = v1;

    /* fragment 62: Branch */
    v1 = 3581;
    goto IMP_AI_DisableAec0x478;

IMP_AI_DisableAec0x4c8:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_28;
    a0 = 3591;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s6;
    v1 = v1 + 5136;

IMP_AI_DisableAec0x4ec:
    /* fragment 65: CallSetup */
    local_14 = a0;
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    t0 = -1;
    goto IMP_AI_DisableAec0x2b8;

IMP_AI_DisableAec0x518:
    /* fragment 67: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 6112;
    local_14 = 3608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s7 + 292); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    t0 = -1;
    goto IMP_AI_DisableAec0x2b8;

IMP_AI_DisableAec0x578:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 72: StackAccess */
    gp = local_28;
    a0 = 3586;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s6;

    /* fragment 73: Branch */
    v1 = v1 + 1932;
    goto IMP_AI_DisableAec0x4ec;

IMP_AI_DisableAec0x5a4:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 75: StackAccess */
    gp = local_28;
    a0 = 3619;
    local_24 = a0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    local_20 = s6;

    /* fragment 76: Branch */
    v1 = v1 + 5380;
    goto IMP_AI_DisableAec0x4ec;

_ai_chn_disable_ref_wait:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
