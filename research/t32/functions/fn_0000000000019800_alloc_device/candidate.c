
int32_t alloc_device(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 2031616;
    gp = gp + 672;
    gp = gp + t9;
    local_28 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(a1 + 88, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto alloc_device0x98; }

    /* fragment 2: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s2 = v0;
    v0 = v0 < 33;

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto alloc_device0x10c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0, s1, 31); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    *(uint8_t *)((char *)s0 + 31) = 0;
    v0 = s0;

alloc_device0x80:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

alloc_device0x98:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 17112;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 17276;
    local_14 = 29;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17136;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17104); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

alloc_device0x10c:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_28;
    v1 = 32;
    local_24 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a3 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 17196;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a1 = v0;
    a3 = a3 + 17104;
    v1 = v1 + 17276;
    local_18 = v1;
    v1 = 36;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a2 = 2;
    a0 = 6;
    v1 = v1 + 17136;
    local_10 = v1;

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = 0;
    goto alloc_device0x80;

    return (int32_t)v0;
}
