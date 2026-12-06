
int32_t zrt_get_isp_buf(void)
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
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ec598;

    /* fragment 1: CallSetup */
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32720)) + 20624, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_30;
    if (v0 == 0) { goto zrt_get_isp_buf0x1e0; }

    /* fragment 3: CallSetup */
    s6 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(*(uint32_t *)((char *)(gp) + -29316), 256, 1, v0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    s0 = 0;
    s2 = (uintptr_t)&local_38;
    s1 = *(uint32_t *)((char *)gp + -32740);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s5 = 4;
    s1 = s1 + 16264;
    s4 = s4 + 20644;

zrt_get_isp_buf0xa0:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s2, 16, (const char *)(uintptr_t)s4, s0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    s0 = s0 + 1;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)(*(uint32_t *)((char *)(gp) + -29316)), (const char *)(uintptr_t)s2); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_30;
    a0 = s2;
    s3 = v0;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (v0 == 0) { goto zrt_get_isp_buf0x140; }

    /* fragment 9: CallSetup */
    s1 = s1 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)(s3 + v0); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_30;

    /* fragment 12: Branch */
    *(uint32_t *)((char *)s1 + -4) = v0;
    if (s0 != s5) { goto zrt_get_isp_buf0xa0; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s6); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = 0;

zrt_get_isp_buf0x118:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

zrt_get_isp_buf0x140:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_30;
    a1 = 402;
    local_28 = s2;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 23092;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 20336;
    v1 = v1 + 19848;
    local_10 = v1;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    a3 = a3 + 19788;
    a2 = 2;
    a1 = v0;

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s6); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = -1;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

zrt_get_isp_buf0x1e0:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    local_24 = 412;
    local_20 = (*(uint32_t *)((char *)(gp) + -32720)) + 23092;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 23092;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 20652;
    local_14 = 412;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    v0 = -1;
    goto zrt_get_isp_buf0x118;

    return (int32_t)v0;
}
