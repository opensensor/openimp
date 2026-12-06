
int32_t open_shared_library(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98e74;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;
    local_30 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28124);
    if (a0 == 0) { goto open_shared_library0x4c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)dlopen)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s0 = v0;

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 == 0) { goto open_shared_library0xb0; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

open_shared_library0x3c:
    /* fragment 7: Arithmetic */
    v0 = s0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

open_shared_library0x4c:
    /* fragment 9: CallSetup */
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21588;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21588;
    local_14 = 36;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 21272;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 21204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    goto open_shared_library0x3c;

open_shared_library0xb0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 21588;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21588;
    local_14 = 43;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 21308;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 21204;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 21156); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    goto open_shared_library0x3c;

    return (int32_t)v0;
}
