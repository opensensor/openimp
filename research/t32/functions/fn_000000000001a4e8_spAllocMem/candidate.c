
int64_t spAllocMem(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ef5b8;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto spAllocMem0xb8; }

spAllocMem0x20:
    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 36);

    /* fragment 4: Branch */
    if (a1 == v1) { goto spAllocMem0xa0; }

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 != 0) { goto spAllocMem0x20; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18372;
    a0 = a0 + 17788;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 258;

spAllocMem0x68:
    /* fragment 9: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 17532;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 17488); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

spAllocMem0xa0:
    /* fragment 13: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 48);
    v0 = a1;
    v1 = v1 + 1;
    *(uint32_t *)((char *)a0 + 48) = v1;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

spAllocMem0xb8:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 18372;
    a0 = a0 + 17504;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 17: Branch */
    v1 = 252;
    goto spAllocMem0x68;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
