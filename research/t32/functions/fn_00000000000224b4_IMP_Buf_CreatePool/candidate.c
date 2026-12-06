
int64_t IMP_Buf_CreatePool(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 30188;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    local_28 = gp;
    s3 = a0;
    s4 = a1;
    s5 = a2;
    s0 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_alloc_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 21824);
    v0 = 2;

    /* fragment 2: Branch */
    gp = local_28;
    if (v1 != v0) { goto IMP_Buf_CreatePool0x31c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s3 == 0) { goto IMP_Buf_CreatePool0x2bc; }

    /* fragment 4: Branch */
    if (s5 == 0) { goto IMP_Buf_CreatePool0x2bc; }

    /* fragment 5: Branch */
    if (s4 == 0) { goto IMP_Buf_CreatePool0x2bc; }

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30968);
    if (s0 == 0) { goto IMP_Buf_CreatePool0x220; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_alignwidth)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 22538:	0202001b 	divu	zero,s0,v0 */

    /* fragment 9: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Buf_CreatePool0x220; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(156); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s2 = v0;

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Buf_CreatePool0x3fc; }

    /* fragment 14: CallSetup */
    s0 = v0 + 148;
    *(uint32_t *)((char *)v0 + 152) = s0;
    *(uint32_t *)((char *)v0 + 148) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_Alloc)(v0, s4, s5); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Buf_CreatePool0x384; }

    /* fragment 16: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32740);
    s1 = s1 + 21824;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s4 + 21900); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s1 + 4) = s0;
    *(uint32_t *)((char *)s2 + 152) = ((*(uint32_t *)((char *)(gp) + -32740)) + 21828);
    *(uint32_t *)((char *)s2 + 148) = (*(uint32_t *)((char *)(s1) + 4));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 4)) + 4) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_alloc_unit)(*(uint32_t *)((char *)(s1) + 68)); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s0 = v0;

    /* fragment 19: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Buf_CreatePool0x530; }

    /* fragment 20: CallSetup */
    *(uint32_t *)((char *)s0 + 36) = (*(uint32_t *)((char *)(s2) + 128));
    *(uint32_t *)((char *)s0 + 40) = (*(uint32_t *)((char *)(s2) + 136));
    *(uint32_t *)((char *)s0 + 48) = (*(uint32_t *)((char *)(s1) + 72));
    *(uint32_t *)((char *)s0 + 32) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0, s5, 31); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    *(uint8_t *)((char *)s0 + 31) = 0;
    s5 = s0 + 60;
    *(uint32_t *)((char *)s0 + 52) = (s0 + 52);
    *(uint32_t *)((char *)s0 + 60) = s5;
    *(uint32_t *)((char *)s0 + 64) = s5;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 72)) + 60) = (s0 + 52);
    *(uint32_t *)((char *)s0 + 56) = ((*(uint32_t *)((char *)(s1) + 72)) + 60);
    *(uint32_t *)((char *)s0 + 52) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 72)) + 60));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 72)) + 60)) + 4) = (s0 + 52);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMP_alloc_unit)(*(uint32_t *)((char *)(s1) + 68), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 72)) + 60), (*(uint32_t *)((char *)(s1) + 72)) + 60); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_Buf_CreatePool0x460; }

    /* fragment 23: Arithmetic */
    v1 = v0 + 52;
    a0 = v0 + 60;
    a1 = 1;

    /* fragment 24: CallSetup */
    *(uint32_t *)((char *)s0 + 32) = a1;
    *(uint32_t *)((char *)v0 + 52) = v1;
    *(uint32_t *)((char *)v0 + 60) = a0;
    *(uint32_t *)((char *)v0 + 64) = a0;
    *(uint32_t *)((char *)v0 + 32) = 0;
    *(uint32_t *)((char *)v0 + 36) = (*(uint32_t *)((char *)(s0) + 36));
    *(uint32_t *)((char *)v0 + 40) = (*(uint32_t *)((char *)(s0) + 40));
    *(uint32_t *)((char *)v0 + 48) = s0;
    *(uint32_t *)((char *)s0 + 60) = v1;
    *(uint32_t *)((char *)v0 + 56) = s5;
    *(uint32_t *)((char *)v0 + 52) = (*(uint32_t *)((char *)(s0) + 60));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 60)) + 4) = v1;
    *(uint32_t *)((char *)s3 + 0) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4 + 21900, *(uint32_t *)((char *)(s0) + 60), *(uint32_t *)((char *)(s0) + 40), *(uint32_t *)((char *)(s0) + 36)); /* jalr target resolved by relocation */

    /* fragment 25: Arithmetic */
    v0 = 0;

IMP_Buf_CreatePool0x1fc:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_CreatePool0x220:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_alignwidth)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    local_24 = v0;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23524;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 471;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, s1, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: Arithmetic */
    v0 = 2148139008;

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: Arithmetic */
    v0 = v0 + 19;

    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Buf_CreatePool0x2bc:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23496;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 466;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    v0 = 2148139008;

    /* fragment 38: Branch */
    v0 = v0 + 19;
    goto IMP_Buf_CreatePool0x1fc;

IMP_Buf_CreatePool0x31c:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 460;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v0 = 2148139008;

    /* fragment 42: MemoryAccess */
    *(uint32_t *)((char *)s3 + 0) = 0;

    /* fragment 43: Branch */
    v0 = v0 + 4;
    goto IMP_Buf_CreatePool0x1fc;

IMP_Buf_CreatePool0x384:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23612;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 485;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s3 + 0) = 0;
    t9 = *(uint32_t *)((char *)gp + -31668);

IMP_Buf_CreatePool0x3e8:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s2); /* jalr target resolved by relocation */

    /* fragment 48: Arithmetic */
    v0 = 2148139008;

    /* fragment 49: Branch */
    v0 = v0 + 13;
    goto IMP_Buf_CreatePool0x1fc;

IMP_Buf_CreatePool0x3fc:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 51: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23568;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 477;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 52: Arithmetic */
    v0 = 2148139008;

    /* fragment 53: Branch */
    v0 = v0 + 13;
    goto IMP_Buf_CreatePool0x1fc;

IMP_Buf_CreatePool0x460:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23348;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 517;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s3 + 0) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 56)) + 0) = (*(uint32_t *)((char *)(s0) + 52));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 52)) + 4) = (*(uint32_t *)((char *)(s0) + 56));
    *(uint32_t *)((char *)s0 + 56) = 0;
    *(uint32_t *)((char *)s0 + 52) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_free_unit)(*(uint32_t *)((char *)(s1) + 68), s0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s2 + 148);
    v1 = *(uint32_t *)((char *)s2 + 152);
    t9 = *(uint32_t *)((char *)gp + -31244);

IMP_Buf_CreatePool0x4f8:
    /* fragment 58: CallSetup */
    *(uint32_t *)((char *)v1 + 0) = v0;
    *(uint32_t *)((char *)v0 + 4) = v1;
    *(uint32_t *)((char *)s2 + 152) = 0;
    *(uint32_t *)((char *)s2 + 148) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4 + 21900); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s2, *(uint32_t *)((char *)(s2) + 128)); /* jalr target resolved by relocation */

    /* fragment 60: StackAccess */
    gp = local_28;

    /* fragment 61: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    goto IMP_Buf_CreatePool0x3e8;

IMP_Buf_CreatePool0x530:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 23652;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 24204;
    local_14 = 496;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 23220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 23184); /* jalr target resolved by relocation */

    /* fragment 64: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)s2 + 148);
    v1 = *(uint32_t *)((char *)s2 + 152);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 65: Branch */
    *(uint32_t *)((char *)s3 + 0) = 0;
    goto IMP_Buf_CreatePool0x4f8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
