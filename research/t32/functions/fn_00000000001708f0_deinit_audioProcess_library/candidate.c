
int32_t deinit_audioProcess_library(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 28240;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -30344);
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free_audioProcess_library)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 == 0) { goto deinit_audioProcess_library0x9c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 20992;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 20992;
    local_14 = 171;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 20904;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 20576;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 20544); /* jalr target resolved by relocation */

deinit_audioProcess_library0x9c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = 0;
    v0 = s0;
    s1 = local_38;
    s0 = local_34;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
