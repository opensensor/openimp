
int32_t IMP_AI_SetHpfCoFrequency(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb6020;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -28856);
    local_28 = gp;
    v1 = *(uint32_t *)((char *)v0 + 788);
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v1 == 0) { goto IMP_AI_SetHpfCoFrequency0x3c; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 1192) = a0;
    ra = local_34;
    v0 = 0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_SetHpfCoFrequency0x3c:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    local_24 = 1072;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8812;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8812;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1932;
    local_14 = 1072;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
