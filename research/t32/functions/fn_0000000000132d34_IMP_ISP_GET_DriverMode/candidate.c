
int32_t IMP_ISP_GET_DriverMode(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd6d6c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21204);
    local_44 = ra;
    local_40 = s1;
    local_3c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_ISP_GET_DriverMode0x1a4; }

    /* fragment 3: Branch */
    s1 = a0;
    if (a0 == 0) { goto IMP_ISP_GET_DriverMode0x148; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(v0) + 36), 3221487616 + 21565, &local_30); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    s0 = v0;

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_ISP_GET_DriverMode0xe0; }

    /* fragment 7: StackAccess */
    v0 = local_30;
    v0 = 0 < v0;
    *(uint32_t *)((char *)s1 + 0) = v0;

IMP_ISP_GET_DriverMode0x68:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)v0 + 21400);

    /* fragment 9: Branch */
    int _bc_v0_9 = v0 == 0;
    v0 = *(uint32_t *)((char *)(gp) + -32636);
    if (_bc_v0_9) { goto IMP_ISP_GET_DriverMode0xa0; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 21396);

    /* fragment 11: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 == 0) { goto IMP_ISP_GET_DriverMode0xa0; }

    /* fragment 12: CallSetup */
    s1 = *(uint32_t *)((char *)(v0) + 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s1 - 68, a1 - 20956); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_28;
    if (v0 == 0) { goto IMP_ISP_GET_DriverMode0xb8; }

IMP_ISP_GET_DriverMode0xa0:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GET_DriverMode0xa4:
    /* fragment 15: Arithmetic */
    v0 = s0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GET_DriverMode0xb8:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s1 - 76, 0); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

IMP_ISP_GET_DriverMode0xe0:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 22376;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 20956;
    local_14 = 6169;
    s0 = -4095;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_28;
    goto IMP_ISP_GET_DriverMode0x68;

IMP_ISP_GET_DriverMode0x148:
    /* fragment 24: CallSetup */
    s0 = -4095;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 22432;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 20956;
    local_14 = 6164;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    goto IMP_ISP_GET_DriverMode0xa4;

IMP_ISP_GET_DriverMode0x1a4:
    /* fragment 27: CallSetup */
    s0 = -4087;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 28416;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) - 20956;
    local_14 = 6159;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) + 32544;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) + 32536); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    goto IMP_ISP_GET_DriverMode0xa4;

    return (int32_t)v0;
}
