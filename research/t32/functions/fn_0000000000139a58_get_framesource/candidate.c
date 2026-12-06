
uint32_t get_framesource(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a0 = 0;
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
    gp = 0xd0048;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = s0;
    s0 = *(uint32_t *)((char *)v0 + 21688);
    local_20 = gp;
    local_2c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto get_framesource0x40; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

get_framesource0x30:
    /* fragment 4: Arithmetic */
    v0 = s0;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

get_framesource0x40:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14212;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 4044;
    local_14 = 88;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) - 16220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 16296); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    goto get_framesource0x30;

    return (uint32_t)v0;
}
