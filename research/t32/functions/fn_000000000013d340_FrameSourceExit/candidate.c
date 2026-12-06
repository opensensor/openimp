
int32_t FrameSourceExit(void)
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
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xcc760;

    /* fragment 1: StackAccess */
    local_3c = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    local_44 = ra;
    v0 = *(uint32_t *)((char *)s0 + 21688);
    local_40 = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28528);
    if (v0 == 0) { goto FrameSourceExit0x134; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(1, 0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(3, 0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(3, 2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(3, 3); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 21688);
    v0 = *(uint32_t *)((char *)a0 + 24);
    v0 = v0 < 2;

    /* fragment 8: Branch */
    gp = local_30;
    if (v0 == 0) { goto FrameSourceExit0x1e8; }

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 14772);
    v0 = v0 < 2;

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31592);
    if (v0 != 0) { goto FrameSourceExit0xb0; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(a0 + 14624, *(uint32_t *)((char *)(a0) + 14752)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;
    a0 = *(uint32_t *)((char *)s0 + 21688);

FrameSourceExit0xb0:
    /* fragment 13: CallSetup */
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(a0) + 14776)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 21688)) + 14776) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free_device)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 21688)) + 0)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s0 + 21688) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)((*(uint32_t *)((char *)(gp) + -32696)) - 15532, 6); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 == s1) { goto FrameSourceExit0x14c; }

    /* fragment 17: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -26916);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 19: Arithmetic */
    v0 = 0;

FrameSourceExit0x120:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

FrameSourceExit0x134:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = 0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

FrameSourceExit0x14c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_30;
    local_28 = v0;
    a0 = 1434;
    v0 = *(uint32_t *)((char *)gp + -32696);
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 13180;
    local_1c = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 4220;
    v0 = v0 - 16220;
    local_24 = a0;
    local_20 = v1;
    local_18 = v1;
    local_14 = a0;
    local_10 = v0;
    a1 = s0;
    a3 = a3 - 16296;
    a2 = 2;

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = 0;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

FrameSourceExit0x1e8:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 12836;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4208;
    local_14 = 1543;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 34: Arithmetic */
    v0 = 2147549184;

    /* fragment 35: Branch */
    v0 = v0 + 2;
    goto FrameSourceExit0x120;

    return (int32_t)v0;
}
