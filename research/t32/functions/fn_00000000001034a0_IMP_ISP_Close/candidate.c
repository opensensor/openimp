
int32_t IMP_ISP_Close(void)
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
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x106600;

    /* fragment 1: StackAccess */
    local_44 = s3;
    s3 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    local_4c = ra;
    v0 = *(uint32_t *)((char *)s3 + 21400);
    local_48 = s4;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_Close0x164; }

IMP_ISP_Close0x3c:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(0, 0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    s0 = 0;
    s2 = 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(0, 1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_30;
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 21204);

    /* fragment 7: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Close0x13c; }

    /* fragment 8: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -32084);

IMP_ISP_Close0x8c:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_AddSensor_Free)(s0); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 21204);
    v0 = s0 + 10;
    v0 = v0 << 2;
    v0 = v1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 11: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Close0x1e4; }

    /* fragment 12: Arithmetic */
    s0 = s0 + 1;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32084);
    if (s0 != s2) { goto IMP_ISP_Close0x8c; }

    /* fragment 14: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 680);

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (a0 != 0) { goto IMP_ISP_Close0x1a0; }

IMP_ISP_Close0xcc:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)riscv_mem_free)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 21204)) + 36)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 21204)); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 21400);
    gp = local_30;

    /* fragment 20: Branch */
    *(uint32_t *)((char *)s1 + 21204) = 0;
    if (v0 == 0) { goto IMP_ISP_Close0x13c; }

    /* fragment 21: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 22: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Close0x13c; }

    /* fragment 23: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 16560); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s0 = v0;

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Close0x1b0; }

IMP_ISP_Close0x13c:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    s0 = 0;
    v0 = s0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Close0x164:
    /* fragment 29: CallSetup */
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 30: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 16560, 64); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_30;
    goto IMP_ISP_Close0x3c;

IMP_ISP_Close0x1a0:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_30;
    goto IMP_ISP_Close0xcc;

IMP_ISP_Close0x1b0:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: Arithmetic */
    v0 = s0;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Close0x1e4:
    /* fragment 38: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 1072;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s1 = s1 - 16560;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s1;
    local_18 = s1;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 31040;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: Arithmetic */
    s0 = -4087;
    v0 = s0;

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
