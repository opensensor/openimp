
int32_t IMP_OSD_SetPoolSize(uint32_t a0)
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
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 18000;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 26700;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 28976;
    local_14 = 2624;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 24680;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) - 8268); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_28;
    if (s0 <= 0) { goto IMP_OSD_SetPoolSize0x9c; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32740);
    v0 = 0;
    *(uint32_t *)((char *)v1 + 2944) = s0;

IMP_OSD_SetPoolSize0x8c:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_SetPoolSize0x9c:
    /* fragment 5: Arithmetic */
    v0 = 2147614720;

    /* fragment 6: Branch */
    v0 = v0 + 2;
    goto IMP_OSD_SetPoolSize0x8c;

    return (int32_t)v0;
}
