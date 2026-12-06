
int64_t mempool_continuous_init(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e3d74;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s4;
    local_3c = s3;
    local_38 = s2;
    local_34 = s1;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto mempool_continuous_init0x258; }

    /* fragment 3: Arithmetic */
    v0 = a1 < 256;

    /* fragment 4: Branch */
    s1 = a1;
    if (v0 != 0) { goto mempool_continuous_init0x128; }

    /* fragment 5: CallSetup */
    s2 = a2;
    s3 = a0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, 0, a1); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(152); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s0 = v0;

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 == 0) { goto mempool_continuous_init0x1a0; }

    /* fragment 9: CallSetup */
    s4 = v0 + 84;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(v0 + 84), 0, 64); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 8) = s3;
    *(uint32_t *)((char *)s0 + 12) = s1;
    *(uint32_t *)((char *)s0 + 0) = s0;
    *(uint32_t *)((char *)s0 + 4) = s0;
    *(uint32_t *)((char *)s0 + 16) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s2); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s4, s2, v0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    s1 = s0 + 20;
    *(uint32_t *)((char *)s0 + 148) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 20), 0, 64); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s1, s2, s3); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_init0x128:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19008;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 26376;
    local_18 = v1;
    v1 = 256;

mempool_continuous_init0x154:
    /* fragment 19: CallSetup */
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 25932;
    local_10 = v1;
    a3 = a3 + 25904;

mempool_continuous_init0x16c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = 0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

mempool_continuous_init0x1a0:
    /* fragment 24: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    s0 = *(uint32_t *)((char *)(gp) + -32720);
    s0 = s0 + 25932;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 26352;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 26352;
    local_14 = 221;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 19128;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s1 + 25904); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)20, 0, 64); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_28;
    local_10 = s0;
    a3 = s1 + 25904;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 19176;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 26376;
    local_18 = v1;
    v1 = 263;

    /* fragment 29: Branch */
    local_14 = v1;
    goto mempool_continuous_init0x16c;

mempool_continuous_init0x258:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18960;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 26376;
    local_18 = v1;

    /* fragment 32: Branch */
    v1 = 251;
    goto mempool_continuous_init0x154;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
