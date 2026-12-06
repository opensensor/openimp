
int64_t IMP_DMIC_SetChnParam(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x9e630;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_DMIC_SetChnParam0x88; }

    /* fragment 3: Branch */
    if (a1 > 0) { goto IMP_DMIC_SetChnParam0x124; }

    /* fragment 4: MemoryAccess */
    a2 = *(uint32_t *)((char *)a2 + 0);
    v0 = a2 < 2;

    /* fragment 5: Branch */
    if (v0 != 0) { goto IMP_DMIC_SetChnParam0xf0; }

    /* fragment 6: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31776);
    v0 = a0 << 6;
    a0 = a0 << 9;
    a0 = v0 + a0;
    v0 = v1 + a0;
    v0 = *(uint32_t *)((char *)v0 + 36);
    v0 = v0 < a2;

    /* fragment 7: Branch */
    a3 = a1 << 3;
    if (v0 != 0) { goto IMP_DMIC_SetChnParam0xf0; }

    /* fragment 8: Arithmetic */
    v0 = a1 << 6;
    v0 = v0 - a3;
    a1 = v0 - a1;
    a1 = a1 << 3;
    a0 = a1 + a0;
    a0 = v1 + a0;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)a0 + 176) = a2;
    ra = local_34;
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_SetChnParam0x88:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20044;
    a0 = a0 + 16440;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1203;

IMP_DMIC_SetChnParam0xb8:
    /* fragment 13: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 15524;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 15472); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = -1;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_DMIC_SetChnParam0xf0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20044;
    a0 = a0 + 17224;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 19: Branch */
    v1 = 1215;
    goto IMP_DMIC_SetChnParam0xb8;

IMP_DMIC_SetChnParam0x124:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20044;
    a0 = a0 + 17188;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 22: Branch */
    v1 = 1208;
    goto IMP_DMIC_SetChnParam0xb8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
