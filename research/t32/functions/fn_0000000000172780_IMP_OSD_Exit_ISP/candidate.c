
int32_t IMP_OSD_Exit_ISP(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 29472;
    gp = gp + t9;
    local_28 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getIspOsd)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_OSD_Exit_ISP0xb4; }

    /* fragment 2: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -31032);
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(v0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OSD_mem_destroy)(*(uint32_t *)((char *)(s0) + 2768)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s1, *(uint32_t *)((char *)(s1) + 128)); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 148); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_28;
    ra = local_3c;
    s1 = local_38;
    v0 = *(uint32_t *)((char *)gp + -27232);
    s0 = local_34;
    *(uint32_t *)((char *)v0 + 0) = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_Exit_ISP0xb4:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_28;
    local_24 = 205;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 24164;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24164;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22532;
    local_14 = 205;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
