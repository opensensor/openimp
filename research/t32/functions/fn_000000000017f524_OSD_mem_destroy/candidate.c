
int32_t OSD_mem_destroy(uint32_t a0)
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
    gp = 0x8a57c;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto OSD_mem_destroy0x38; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = 0;

OSD_mem_destroy0x2c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

OSD_mem_destroy0x38:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    local_24 = 159;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 30264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 30264;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 29804;
    local_14 = 159;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 29744;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 29712); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    v0 = -1;
    goto OSD_mem_destroy0x2c;

    return (int32_t)v0;
}
