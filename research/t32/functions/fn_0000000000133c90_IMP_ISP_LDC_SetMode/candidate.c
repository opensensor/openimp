
int64_t IMP_ISP_LDC_SetMode(uint32_t a0)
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
    uint32_t local_50 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd5e10;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21204);
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    local_50 = a0;
    if (v0 == 0) { goto IMP_ISP_LDC_SetMode0x3a4; }

    /* fragment 3: Arithmetic */
    v1 = a0;
    a0 = a0 < 2;

    /* fragment 4: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -29764);
    if (a0 == 0) { goto IMP_ISP_LDC_SetMode0x108; }

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 0);

    /* fragment 6: Branch */
    a1 = 1;
    if (a0 == 0) { goto IMP_ISP_LDC_SetMode0x1b8; }

    /* fragment 7: Branch */
    int _bc_a0_7 = a0 == a1;
    a1 = 3221487616;
    if (_bc_a0_7) { goto IMP_ISP_LDC_SetMode0x318; }

    /* fragment 8: CallSetup */
    *(uint32_t *)((char *)a3 + 0) = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(v0) + 36), a1 + 21688, &local_50); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s0 = v0;

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_LDC_SetMode0x268; }

    /* fragment 11: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_12) { goto IMP_ISP_LDC_SetMode0xb8; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 14: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_LDC_SetMode0xb8; }

    /* fragment 15: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 21016); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_LDC_SetMode0xd8; }

IMP_ISP_LDC_SetMode0xb8:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = s0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_SetMode0xd8:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = s0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_SetMode0x108:
    /* fragment 24: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6224;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21016;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 31740;

IMP_ISP_LDC_SetMode0x190:
    /* fragment 28: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    s0 = -4088;
    goto IMP_ISP_LDC_SetMode0xb8;

IMP_ISP_LDC_SetMode0x1b8:
    /* fragment 30: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6228;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21016;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 22104;

IMP_ISP_LDC_SetMode0x240:
    /* fragment 34: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    s0 = -4087;
    goto IMP_ISP_LDC_SetMode0xb8;

IMP_ISP_LDC_SetMode0x268:
    /* fragment 36: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6236;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21016;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 22024;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 40: Branch */
    s0 = -4095;
    goto IMP_ISP_LDC_SetMode0xb8;

IMP_ISP_LDC_SetMode0x318:
    /* fragment 41: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6230;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21016;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 45: Branch */
    v1 = v1 - 22064;
    goto IMP_ISP_LDC_SetMode0x240;

IMP_ISP_LDC_SetMode0x3a4:
    /* fragment 46: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6220;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21016;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 49: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 50: Branch */
    v1 = v1 + 32608;
    goto IMP_ISP_LDC_SetMode0x190;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
