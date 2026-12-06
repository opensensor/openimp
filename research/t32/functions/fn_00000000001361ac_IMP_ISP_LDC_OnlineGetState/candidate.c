
int64_t IMP_ISP_LDC_OnlineGetState(uint32_t a0, uintptr_t a1)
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
    uint32_t a2 = 0;
    uint32_t a3 = 0;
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
    gp = 0xd38f4;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v1 = *(uint32_t *)((char *)v0 + 21204);
    local_4c = ra;
    local_48 = s3;
    v0 = *(uint32_t *)((char *)v1 + 0);
    local_44 = s2;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_LDC_OnlineGetState0x160; }

    /* fragment 3: Arithmetic */
    v0 = a0 + 10;
    v0 = v0 << 2;
    v0 = v1 + v0;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 2;

    /* fragment 5: Branch */
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineGetState0x290; }

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -29764);
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto IMP_ISP_LDC_OnlineGetState0x20c; }

    /* fragment 8: Arithmetic */
    v0 = a0 << 5;
    a0 = a0 << 8;
    a0 = v0 + a0;
    v1 = v1 + a0;
    v0 = 65536;
    v1 = v0 + v1;

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + -924);
    v0 = 1;

    /* fragment 10: Branch */
    if (a0 != v0) { goto IMP_ISP_LDC_OnlineGetState0xb8; }

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + -752);
    v0 = 0;
    *(uint32_t *)((char *)a1 + 0) = v1;

IMP_ISP_LDC_OnlineGetState0x9c:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_LDC_OnlineGetState0xb8:
    /* fragment 13: CallSetup */
    s2 = 6966;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)gp + -30712);

IMP_ISP_LDC_OnlineGetState0xc8:
    /* fragment 15: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    local_28 = 4105;
    s0 = s0 - 21236;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 21956;

IMP_ISP_LDC_OnlineGetState0x138:
    /* fragment 18: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    v0 = -4087;
    goto IMP_ISP_LDC_OnlineGetState0x9c;

IMP_ISP_LDC_OnlineGetState0x160:
    /* fragment 20: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6946;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_30;
    local_28 = 4099;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21236;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 21816;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    v0 = -4093;
    goto IMP_ISP_LDC_OnlineGetState0x9c;

IMP_ISP_LDC_OnlineGetState0x20c:
    /* fragment 25: CallSetup */
    s2 = 6961;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 21236;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31252;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(5, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_30;
    local_18 = s0;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 29: Branch */
    v1 = v1 + 31456;
    goto IMP_ISP_LDC_OnlineGetState0x138;

IMP_ISP_LDC_OnlineGetState0x290:
    /* fragment 30: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 6956;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_30;

    /* fragment 32: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30712);
    goto IMP_ISP_LDC_OnlineGetState0xc8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
