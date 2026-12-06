
int32_t IMP_AI_Set_WebrtcProfileIni_Path(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xaf6fc;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_34 = ra;
    local_30 = s1;
    local_2c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27496);
    if (a0 == 0) { goto IMP_AI_Set_WebrtcProfileIni_Path0x80; }

    /* fragment 3: CallSetup */
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)access)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    s0 = v0;

    /* fragment 5: Branch */
    gp = local_20;
    if (v0 != 0) { goto IMP_AI_Set_WebrtcProfileIni_Path0xf0; }

    /* fragment 6: CallSetup */
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 5600;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(*(uint32_t *)((char *)(gp) + -27528)), 128, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32696)) + 5592), s1); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Set_WebrtcProfileIni_Path0x6c:
    /* fragment 8: Arithmetic */
    v0 = s0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Set_WebrtcProfileIni_Path0x80:
    /* fragment 10: CallSetup */
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 5540;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 7788;
    local_14 = 3470;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = s0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AI_Set_WebrtcProfileIni_Path0xf0:
    /* fragment 15: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 5620;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 7788;
    local_14 = 3475;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    goto IMP_AI_Set_WebrtcProfileIni_Path0x6c;

    return (int32_t)v0;
}
