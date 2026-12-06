
int64_t IMP_ISP_LDC_GetMode(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd59e0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21204);
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_LDC_GetMode0x194; }

    /* fragment 3: Branch */
    if (a0 == 0) { goto IMP_ISP_LDC_GetMode0x21c; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = v0 < 2;

    /* fragment 5: Branch */
    if (v1 == 0) { goto IMP_ISP_LDC_GetMode0xe8; }

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 7: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 == 0) { goto IMP_ISP_LDC_GetMode0x98; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 9: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_LDC_GetMode0x94; }

    /* fragment 10: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 21036); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s0 = v0;

    /* fragment 12: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_LDC_GetMode0xb8; }

IMP_ISP_LDC_GetMode0x94:
    /* fragment 13: Arithmetic */
    s0 = 0;

IMP_ISP_LDC_GetMode0x98:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_GetMode0xb8:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_GetMode0xe8:
    /* fragment 21: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6256;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21036;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21984;

IMP_ISP_LDC_GetMode0x16c:
    /* fragment 25: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    s0 = -4088;
    goto IMP_ISP_LDC_GetMode0x98;

IMP_ISP_LDC_GetMode0x194:
    /* fragment 27: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6248;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21036;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 31: Branch */
    v1 = v1 + 32608;
    goto IMP_ISP_LDC_GetMode0x16c;

IMP_ISP_LDC_GetMode0x21c:
    /* fragment 32: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6252;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21036;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 36: Branch */
    v1 = v1 + 31740;
    goto IMP_ISP_LDC_GetMode0x16c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
