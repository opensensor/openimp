
int32_t IMP_OSD_SetPoolSize_ISP(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x97824;

    /* fragment 1: StackAccess */
    local_30 = gp;
    local_38 = s0;
    local_3c = ra;
    s0 = a0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 <= 0) { goto IMP_OSD_SetPoolSize_ISP0xa0; }

    /* fragment 3: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32740)) + 2928) = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_30;
    a1 = 152;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24220;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 22296;
    v1 = v1 + 22132;
    local_1c = a0;
    local_14 = a1;
    local_28 = s0;
    a1 = v0;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v0 = 0;

IMP_OSD_SetPoolSize_ISP0x90:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_SetPoolSize_ISP0xa0:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_30;
    a1 = 148;
    local_24 = a1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 24220;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 22244;
    v1 = v1 + 22132;
    local_1c = a0;
    local_14 = a1;
    local_28 = s0;
    a1 = v0;
    local_10 = v1;
    a3 = a3 + 22080;
    a2 = 2;

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(6); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto IMP_OSD_SetPoolSize_ISP0x90;

    return (int32_t)v0;
}
