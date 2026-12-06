
int64_t IMP_ISP_LDC_OnlineSetStrength(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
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
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd5068;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v1 = *(uint32_t *)((char *)v0 + 21204);
    local_4c = ra;
    local_48 = s3;
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    v0 = a0 + 10;
    if (v1 == 0) { goto IMP_ISP_LDC_OnlineSetStrength0x304; }

    /* fragment 3: Arithmetic */
    v0 = v0 << 2;
    v0 = v1 + v0;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 5: Branch */
    int _bc_v0_5 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -29764);
    if (_bc_v0_5) { goto IMP_ISP_LDC_OnlineSetStrength0x120; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineSetStrength0x1d0; }

    /* fragment 8: Arithmetic */
    v0 = a0 << 5;
    a0 = a0 << 8;
    a0 = v0 + a0;
    v1 = v1 + a0;
    v0 = 65536;
    v1 = v0 + v1;

    /* fragment 9: MemoryAccess */
    a0 = *(uint16_t *)((char *)v1 + -912);
    v0 = 1;

    /* fragment 10: Branch */
    int _bc_a0_10 = a0 == v0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_a0_10) { goto IMP_ISP_LDC_OnlineSetStrength0x258; }

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v1 + -888) = a2;
    *(uint32_t *)((char *)v1 + -884) = a3;
    s0 = *(uint32_t *)((char *)v0 + 21400);
    v0 = 2;

    /* fragment 12: Branch */
    *(uint16_t *)((char *)v1 + -912) = v0;
    if (s0 == 0) { goto IMP_ISP_LDC_OnlineSetStrength0xd0; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 14: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetStrength0xcc; }

    /* fragment 15: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 21092); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    s0 = v0;

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineSetStrength0xf0; }

IMP_ISP_LDC_OnlineSetStrength0xcc:
    /* fragment 18: Arithmetic */
    s0 = 0;

IMP_ISP_LDC_OnlineSetStrength0xd0:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = s0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineSetStrength0xf0:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = s0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineSetStrength0x120:
    /* fragment 26: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6336;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21092;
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
    v1 = v1 - 21956;

IMP_ISP_LDC_OnlineSetStrength0x1a8:
    /* fragment 30: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    s0 = -4087;
    goto IMP_ISP_LDC_OnlineSetStrength0xd0;

IMP_ISP_LDC_OnlineSetStrength0x1d0:
    /* fragment 32: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21092;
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
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 36: Branch */
    v1 = v1 + 31456;
    goto IMP_ISP_LDC_OnlineSetStrength0x1a8;

IMP_ISP_LDC_OnlineSetStrength0x258:
    /* fragment 37: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6347;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_30;
    local_28 = 4100;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21092;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    s0 = -4092;
    goto IMP_ISP_LDC_OnlineSetStrength0xd0;

IMP_ISP_LDC_OnlineSetStrength0x304:
    /* fragment 42: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6332;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21092;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32608;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    s0 = -4088;
    goto IMP_ISP_LDC_OnlineSetStrength0xd0;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
