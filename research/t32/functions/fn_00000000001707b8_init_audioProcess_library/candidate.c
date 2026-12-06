
int32_t init_audioProcess_library(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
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

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp - 27928;
    gp = gp + t9;
    local_30 = (*(uint32_t *)((char *)(gp) + -32696)) + 20644;
    s1 = a0;
    s0 = *(uint32_t *)((char *)(gp) + -30344);
    local_28 = gp;
    local_34 = (*(uint32_t *)((char *)(gp) + -32696)) + 20648;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getenv)((*(uint32_t *)((char *)(gp) + -32696)) + 20656); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 2: Branch */
    gp = local_28;
    if (v1 == 0) { goto init_audioProcess_library0x74; }

init_audioProcess_library0x5c:
    /* fragment 3: Arithmetic */
    v0 = 0;

init_audioProcess_library0x60:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

init_audioProcess_library0x74:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)load_audioProcess_library)(&local_30, 2, s1, v0); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_28;

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 != 0;
    *(uint32_t *)((char *)s0 + 0) = v0;
    if (_bc_v0_7) { goto init_audioProcess_library0x5c; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 20672); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 20748); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 20808); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21020;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21020;
    local_14 = 159;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 20868;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 20576;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 20544); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto init_audioProcess_library0x60;

    return (int32_t)v0;
}
