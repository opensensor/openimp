
int64_t cpm_unmmap(void)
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
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 25984;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -26892);
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(*(uint32_t *)((char *)(s0) + 0), 4096); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    a0 = -1;

    /* fragment 2: StackAccess */
    gp = local_20;

    /* fragment 3: Branch */
    v1 = 0;
    if (v0 == a0) { goto cpm_unmmap0x58; }

cpm_unmmap0x40:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = v1;
    s0 = local_28;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

cpm_unmmap0x58:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 27420;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 31692;
    local_14 = 250;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 31516;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 31504); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    v1 = -1;
    goto cpm_unmmap0x40;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
