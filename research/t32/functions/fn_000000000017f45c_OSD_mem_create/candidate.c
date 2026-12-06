
int32_t OSD_mem_create(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp - 22972;
    gp = gp + t9;
    local_28 = gp;
    s1 = a0;
    s0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(28, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto OSD_mem_create0x60; }

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)v0 + 20) = s1;
    *(uint32_t *)((char *)v0 + 24) = s0;
    *(uint32_t *)((char *)v0 + 16) = v0;

OSD_mem_create0x4c:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_create0x60:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_24 = 145;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 30280;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 30280;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 29720;
    local_14 = 145;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 29744;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 29712); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    v0 = 0;
    goto OSD_mem_create0x4c;

    return (int32_t)v0;
}
