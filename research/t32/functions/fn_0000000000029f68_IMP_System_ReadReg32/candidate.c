
int32_t IMP_System_ReadReg32(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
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

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 1224;
    gp = gp + t9;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)read_reg_32)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 < 0) { goto IMP_System_ReadReg320x3c; }

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: StackAccess */
    v0 = local_28;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

IMP_System_ReadReg320x3c:
    /* fragment 5: CallSetup */
    local_28 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 29280;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 29624;
    local_14 = 181;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 28864;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 27296); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: StackAccess */
    v0 = local_28;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
