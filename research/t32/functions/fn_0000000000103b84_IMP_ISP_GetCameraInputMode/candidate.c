
int32_t IMP_ISP_GetCameraInputMode(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x105f1c;

    /* fragment 1: StackAccess */
    local_3c = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    local_40 = s1;
    v0 = *(uint32_t *)((char *)s0 + 21400);
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;

    /* fragment 2: Branch */
    s1 = a0;
    if (v0 != 0) { goto IMP_ISP_GetCameraInputMode0xb0; }

IMP_ISP_GetCameraInputMode0x38:
    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27872);
    if (s1 == 0) { goto IMP_ISP_GetCameraInputMode0x120; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, 108); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 21400);

    /* fragment 6: Branch */
    gp = local_30;
    if (s0 == 0) { goto IMP_ISP_GetCameraInputMode0x90; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 8: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_GetCameraInputMode0x8c; }

    /* fragment 9: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 16616); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    s0 = v0;

    /* fragment 11: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_GetCameraInputMode0xf0; }

IMP_ISP_GetCameraInputMode0x8c:
    /* fragment 12: Arithmetic */
    s0 = 0;

IMP_ISP_GetCameraInputMode0x90:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = s0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetCameraInputMode0xb0:
    /* fragment 16: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 17: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 16616, 64); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_30;
    goto IMP_ISP_GetCameraInputMode0x38;

IMP_ISP_GetCameraInputMode0xf0:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = s0;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GetCameraInputMode0x120:
    /* fragment 23: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 1117;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16616;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30856;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    s0 = -4087;
    goto IMP_ISP_GetCameraInputMode0x90;

IMPISP_API_Strat:
    ;
    return (int32_t)v0;
}
