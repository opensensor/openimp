
int64_t IMP_ISP_Tuning_SetVideoDrop(void)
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
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xfdf68;

    /* fragment 1: StackAccess */
    local_40 = s1;
    s1 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)s1 + 21400);
    local_3c = s0;
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(v1) + 21204);
    if (v0 != 0) { goto IMP_ISP_Tuning_SetVideoDrop0xd0; }

IMP_ISP_Tuning_SetVideoDrop0x3c:
    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s0 == 0) { goto IMP_ISP_Tuning_SetVideoDrop0x1f0; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 676);
    v0 = 3;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto IMP_ISP_Tuning_SetVideoDrop0x140; }

    /* fragment 6: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 21368); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 21368); /* jalr target resolved by relocation */

    /* fragment 8: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 21400);

    /* fragment 9: Branch */
    gp = local_30;
    if (s0 == 0) { goto IMP_ISP_Tuning_SetVideoDrop0xb0; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 11: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_Tuning_SetVideoDrop0xac; }

    /* fragment 12: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 17560); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    s0 = v0;

    /* fragment 14: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_Tuning_SetVideoDrop0x110; }

IMP_ISP_Tuning_SetVideoDrop0xac:
    /* fragment 15: Arithmetic */
    s0 = 0;

IMP_ISP_Tuning_SetVideoDrop0xb0:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Arithmetic */
    v0 = s0;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetVideoDrop0xd0:
    /* fragment 19: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    t9 = t9 - 1312;
    v0 = (uintptr_t)IMPISP_API_Strat(a0);

    /* fragment 20: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 17560, 64); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_30;
    goto IMP_ISP_Tuning_SetVideoDrop0x3c;

IMP_ISP_Tuning_SetVideoDrop0x110:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_Tuning_SetVideoDrop0x140:
    /* fragment 26: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2612;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17560;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 29080;

IMP_ISP_Tuning_SetVideoDrop0x1c8:
    /* fragment 30: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    s0 = -4091;
    goto IMP_ISP_Tuning_SetVideoDrop0xb0;

IMP_ISP_Tuning_SetVideoDrop0x1f0:
    /* fragment 32: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 2610;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_28 = 4101;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 17560;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 35: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 36: Branch */
    v1 = v1 - 29600;
    goto IMP_ISP_Tuning_SetVideoDrop0x1c8;

IMPISP_API_Strat:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
