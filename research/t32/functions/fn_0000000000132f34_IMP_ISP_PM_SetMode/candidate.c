
int64_t IMP_ISP_PM_SetMode(uint32_t a0, uintptr_t a1)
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
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 851968;
    gp = gp + 27500;
    gp = gp + t9;
    local_30 = gp;
    s1 = a0;
    s2 = a1;
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21204);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)is_t32v_chip)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_PM_SetMode0x14c; }

    /* fragment 2: Arithmetic */
    v0 = s1 < 4;

    /* fragment 3: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 == 0) { goto IMP_ISP_PM_SetMode0x434; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32624);
    if (v0 != 0) { goto IMP_ISP_PM_SetMode0x110; }

IMP_ISP_PM_SetMode0x64:
    /* fragment 6: Arithmetic */
    v0 = s1 + 10;
    v0 = v0 << 2;
    v0 = s3 + v0;

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 < 3;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto IMP_ISP_PM_SetMode0x384; }

    /* fragment 9: CallSetup */
    local_38 = *(uint32_t *)((char *)(s2) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s3) + 36), 3221487616 + 21553, &local_38); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_PM_SetMode0x4e4; }

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = *(uint32_t *)((char *)gp + -32636);
    s0 = 0;
    *(uint32_t *)((char *)v0 + 21392) = v1;

IMP_ISP_PM_SetMode0xb8:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s4 + 21400);

    /* fragment 13: Branch */
    int _bc_v0_13 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_13) { goto IMP_ISP_PM_SetMode0xec; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 15: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_PM_SetMode0xec; }

    /* fragment 16: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 20260); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_ISP_PM_SetMode0x1e0; }

IMP_ISP_PM_SetMode0xec:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_PM_SetMode0x110:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPISP_API_Strat)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21396)) + 4)) - 68, (*(uint32_t *)((char *)(gp) + -32696)) - 20260, 64); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_30;
    goto IMP_ISP_PM_SetMode0x64;

IMP_ISP_PM_SetMode0x14c:
    /* fragment 24: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_GET_DriverMode)(&local_40); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMP_ISP_PM_SetMode0x570; }

    /* fragment 26: MemoryAccess */
    v0 = *(uint32_t *)((char *)s2 + 0);

    /* fragment 27: Branch */
    v1 = 1;
    if (v0 == 0) { goto IMP_ISP_PM_SetMode0x214; }

    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 != v1) { goto IMP_ISP_PM_SetMode0x254; }

    /* fragment 29: StackAccess */
    v1 = local_40;

    /* fragment 30: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28276);
    if (v1 == v0) { goto IMP_ISP_PM_SetMode0xec; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_OneShotEnable)(a0); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_30;
    s0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32636);
    t9 = *(uint32_t *)((char *)v0 + 20864);

    /* fragment 33: Branch */
    a2 = 0;
    if (t9 == 0) { goto IMP_ISP_PM_SetMode0x1b4; }

    /* fragment 34: CallSetup */
    /* unmatched fragment 34 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1330d8:	00002825 	move	a1,zero */
    /* asm: 1330dc:	0320f809 	jalr	t9 */
    /* asm: 1330e0:	02202025 	move	a0,s1 */

    /* fragment 35: CallSetup */
    gp = local_30;

IMP_ISP_PM_SetMode0x1b4:
    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_OneShotTick)(a0); /* jalr target resolved by relocation */

    /* fragment 37: Arithmetic */
    s0 = s0 + v0;

    /* fragment 38: Branch */
    gp = local_30;
    if (s0 != 0) { goto IMP_ISP_PM_SetMode0x324; }

IMP_ISP_PM_SetMode0x1cc:
    /* fragment 39: MemoryAccess */
    v1 = *(uint32_t *)((char *)s2 + 0);
    v0 = *(uint32_t *)((char *)gp + -32636);
    s4 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 40: Branch */
    *(uint32_t *)((char *)v0 + 21392) = v1;
    goto IMP_ISP_PM_SetMode0xb8;

IMP_ISP_PM_SetMode0x1e0:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 43: Arithmetic */
    v0 = s0;

    /* fragment 44: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_PM_SetMode0x214:
    /* fragment 45: StackAccess */
    v0 = local_40;

    /* fragment 46: Branch */
    int _bc_v0_46 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_46) { goto IMP_ISP_PM_SetMode0xec; }

    /* fragment 47: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 20864);

    /* fragment 48: Branch */
    a2 = 0;
    if (t9 == 0) { goto IMP_ISP_PM_SetMode0x23c; }

    /* fragment 49: CallSetup */
    /* unmatched fragment 49 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 133160:	24050001 	li	a1,1 */
    /* asm: 133164:	0320f809 	jalr	t9 */
    /* asm: 133168:	02202025 	move	a0,s1 */

    /* fragment 50: CallSetup */
    gp = local_30;

IMP_ISP_PM_SetMode0x23c:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_OneShotDisable)(a0); /* jalr target resolved by relocation */

    /* fragment 52: Arithmetic */
    s0 = v0;

    /* fragment 53: Branch */
    gp = local_30;
    goto IMP_ISP_PM_SetMode0x1cc;

IMP_ISP_PM_SetMode0x254:
    /* fragment 54: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5570;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20260;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_30;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 - 22200;

IMP_ISP_PM_SetMode0x2d8:
    /* fragment 58: CallSetup */
    local_1c = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 59: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 60: Arithmetic */
    s0 = -4095;
    v0 = s0;

    /* fragment 61: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_PM_SetMode0x324:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 22232;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 20260;
    local_14 = 5556;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 64: Branch */
    gp = local_30;
    goto IMP_ISP_PM_SetMode0x1cc;

IMP_ISP_PM_SetMode0x384:
    /* fragment 65: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5531;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_30;
    local_28 = 4105;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20260;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 29504;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 69: Branch */
    s0 = -4087;
    goto IMP_ISP_PM_SetMode0xec;

IMP_ISP_PM_SetMode0x434:
    /* fragment 70: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = 5529;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 71: CallSetup */
    gp = local_30;
    local_28 = 4108;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s1 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20260;
    s1 = s1 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 30388;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s3 + 32536); /* jalr target resolved by relocation */

    /* fragment 74: Branch */
    s0 = -4084;
    goto IMP_ISP_PM_SetMode0xec;

IMP_ISP_PM_SetMode0x4e4:
    /* fragment 75: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5536;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20260;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 78: StackAccess */
    gp = local_30;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 79: Branch */
    v1 = v1 - 22332;
    goto IMP_ISP_PM_SetMode0x2d8;

IMP_ISP_PM_SetMode0x570:
    /* fragment 80: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 5542;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    local_28 = 4097;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 20260;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    gp = local_30;
    local_20 = s1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);

    /* fragment 84: Branch */
    v1 = v1 - 22280;
    goto IMP_ISP_PM_SetMode0x2d8;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
