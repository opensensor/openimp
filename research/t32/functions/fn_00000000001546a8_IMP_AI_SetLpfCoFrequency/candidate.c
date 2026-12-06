
int32_t IMP_AI_SetLpfCoFrequency(uint32_t a0)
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
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp + 21496;
    gp = gp + t9;
    s0 = a0;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 3188, (*(uint32_t *)((char *)(gp) + -32696)) + 8660, a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_28;
    v0 = *(uint32_t *)((char *)gp + -28856);
    v1 = *(uint32_t *)((char *)v0 + 788);

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v1 == 0) { goto IMP_AI_SetLpfCoFrequency0x80; }

    /* fragment 3: CallSetup */
    *(uint32_t *)((char *)v0 + 1196) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 3216, a1 + 8632, s0); /* jalr target resolved by relocation */

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Arithmetic */
    v0 = 0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_SetLpfCoFrequency0x80:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    local_24 = 842;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 8632;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 8632;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 1932;
    local_14 = 842;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
