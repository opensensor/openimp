
int32_t IVSInit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 28772;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)alloc_device)(s0 + 30304, 4616); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 == 0) { goto IVSInit0x9c; }

    /* fragment 2: Arithmetic */
    v1 = 3;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 32) = v1;
    v1 = 1;
    *(uint32_t *)((char *)v0 + 36) = v1;
    a1 = v0 + 88;
    *(uint32_t *)((char *)v0 + 88) = v0;
    *(uint32_t *)((char *)v0 + 4700) = 0;
    v1 = v0 + 140;
    a0 = -1;
    v0 = v0 + 4748;

IVSInit0x64:
    /* fragment 4: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = 0;
    *(uint32_t *)((char *)v1 + 4) = 0;
    *(uint32_t *)((char *)v1 + 12) = a0;
    v1 = v1 + 72;

    /* fragment 5: Branch */
    if (v0 != v1) { goto IVSInit0x64; }

    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    v0 = 0;
    *(uint32_t *)((char *)v1 + 25156) = a1;

IVSInit0x88:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IVSInit0x9c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 13236;
    s1 = s1 + 30308;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32348;
    local_14 = 74;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s0 + 30304); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 30848;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 32368;
    local_14 = 376;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s0 + 30304); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto IVSInit0x88;

    return (int32_t)v0;
}
