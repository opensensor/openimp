
int64_t JZ_ISP_BinCheck_isra_0(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    char local_38[880];
    uint32_t local_397 = 0;
    uint32_t local_39f = 0;
    uint32_t local_3a8 = 0;
    uint32_t local_3b4 = 0;
    uint32_t local_3b8 = 0;
    uint32_t local_3bc = 0;
    uint32_t local_3c0 = 0;
    uint32_t local_3c4 = 0;
    uint32_t local_3c8 = 0;
    uint32_t local_3cc = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp - 30384;
    gp = gp + t9;
    s2 = (uintptr_t)&local_38;
    local_30 = gp;
    s1 = a0;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_38, 0, 880); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (s1 == 0) { goto JZ_ISP_BinCheck_isra_00x504; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s1, (*(uint32_t *)((char *)(gp) + -32716)) + 31232); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s0 = v0;

    /* fragment 4: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_BinCheck_isra_00x590; }

    /* fragment 5: CallSetup */
    s1 = (uintptr_t)&local_3a8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_3a8, 1, 8, v0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v1 = 8;

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 != v1) { goto JZ_ISP_BinCheck_isra_00x1ec; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fseeko)(s0, 8, 0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(*(uint32_t *)((char *)(gp) + -31084), 152, 1, s0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    v0 = 1;

    /* fragment 12: Branch */
    gp = local_30;
    if (s0 != v0) { goto JZ_ISP_BinCheck_isra_00x2d0; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221487616 + 21705, s2); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_BinCheck_isra_00x2ec; }

    /* fragment 15: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -31084);
    s2 = (uintptr_t)&local_39f;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 + 144, &local_39f); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_BinCheck_isra_00x39c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1, &local_397); /* jalr target resolved by relocation */

    /* fragment 18: Arithmetic */
    s0 = v0;

    /* fragment 19: Branch */
    gp = local_30;
    if (v0 != 0) { goto JZ_ISP_BinCheck_isra_00x454; }

    /* fragment 20: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 21: Branch */
    int _bc_v0_21 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_21) { goto JZ_ISP_BinCheck_isra_00x188; }

    /* fragment 22: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 23: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto JZ_ISP_BinCheck_isra_00x188; }

    /* fragment 24: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 16684); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 == 0) { goto JZ_ISP_BinCheck_isra_00x1b0; }

JZ_ISP_BinCheck_isra_00x188:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = s0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_BinCheck_isra_00x1b0:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: Arithmetic */
    s0 = 0;
    v0 = s0;

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_BinCheck_isra_00x1ec:
    /* fragment 33: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    s2 = 1212;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

JZ_ISP_BinCheck_isra_00x214:
    /* fragment 36: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4103;
    s0 = s0 - 16684;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 32588;

JZ_ISP_BinCheck_isra_00x284:
    /* fragment 39: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 41: Arithmetic */
    s0 = -4089;
    v0 = s0;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

JZ_ISP_BinCheck_isra_00x2d0:
    /* fragment 43: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_30;

    /* fragment 45: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto JZ_ISP_BinCheck_isra_00x214;

JZ_ISP_BinCheck_isra_00x2ec:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1227;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16684;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32556;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    s0 = -4095;
    goto JZ_ISP_BinCheck_isra_00x188;

JZ_ISP_BinCheck_isra_00x39c:
    /* fragment 51: CallSetup */
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s4 = 1229;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_30;
    local_28 = 4099;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16684;
    s3 = s3 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 32536); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_30;
    s0 = s0 + 144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32516;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s5 + 32536); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    s0 = -4093;
    goto JZ_ISP_BinCheck_isra_00x188;

JZ_ISP_BinCheck_isra_00x454:
    /* fragment 56: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1231;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16684;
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
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32468;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    s0 = -4093;
    goto JZ_ISP_BinCheck_isra_00x188;

JZ_ISP_BinCheck_isra_00x504:
    /* fragment 61: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1201;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 62: CallSetup */
    gp = local_30;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16684;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 64: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 65: Branch */
    v1 = v1 - 32640;
    goto JZ_ISP_BinCheck_isra_00x284;

JZ_ISP_BinCheck_isra_00x590:
    /* fragment 66: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1206;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    local_28 = 4103;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16684;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 32620;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 70: Branch */
    s0 = -1;
    goto JZ_ISP_BinCheck_isra_00x188;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
