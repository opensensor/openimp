
int32_t IMP_ISP_AddSensor_Process(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xe010c;

    /* fragment 1: StackAccess */
    local_2c = s2;
    s2 = *(uint32_t *)((char *)gp + -32636);
    local_34 = s4;
    local_30 = s3;
    s4 = a0 << 5;
    s3 = a0 << 3;
    local_24 = s0;
    s0 = s3 + s4;
    s2 = s2 + 21208;
    local_38 = s5;
    s5 = s0 + 24;
    local_28 = s1;
    local_10 = gp;
    local_3c = ra;
    s1 = a0;
    s0 = s2 + s0;
    s5 = s2 + s5;
    v0 = 0;

IMP_ISP_AddSensor_Process0x58:
    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -28044);
    a0 = s1;
    s0 = s0 + 4;

    /* fragment 3: Branch */
    a1 = v1;
    if (v1 == 0) { goto IMP_ISP_AddSensor_Process0x7c; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_SetDefaultBinPath)(a0); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;

IMP_ISP_AddSensor_Process0x7c:
    /* fragment 6: Branch */
    v1 = s3 + s4;
    if (s0 != s5) { goto IMP_ISP_AddSensor_Process0x58; }

    /* fragment 7: Arithmetic */
    v1 = s2 + v1;

    /* fragment 8: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 24);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31276);
    if (a1 == 0) { goto IMP_ISP_AddSensor_Process0xa0; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_SetISPBypass)(s1); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;

IMP_ISP_AddSensor_Process0xa0:
    /* fragment 12: Arithmetic */
    v1 = s3 + s4;
    v1 = s2 + v1;

    /* fragment 13: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 28);

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32408);
    if (a1 == 0) { goto IMP_ISP_AddSensor_Process0xc0; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_WDR_ENABLE)(s1); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_10;

IMP_ISP_AddSensor_Process0xc0:
    /* fragment 17: Arithmetic */
    v1 = s3 + s4;
    v1 = s2 + v1;

    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 32);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31312);
    if (v1 == 0) { goto IMP_ISP_AddSensor_Process0xe0; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_StartNightMode)(s1); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_10;

IMP_ISP_AddSensor_Process0xe0:
    /* fragment 22: Arithmetic */
    s3 = s3 + s4;
    s2 = s2 + s3;

    /* fragment 23: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 36);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27588);
    if (a1 == 0) { goto IMP_ISP_AddSensor_Process0x100; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_LDC_INIT)(s1); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;

IMP_ISP_AddSensor_Process0x100:
    /* fragment 27: CallSetup */
    local_18 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_ISP_AddSensor_Free)(s1); /* jalr target resolved by relocation */

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 29: StackAccess */
    v0 = local_18;
    s5 = local_38;
    s4 = local_34;
    s3 = local_30;
    s2 = local_2c;
    s1 = local_28;
    s0 = local_24;

    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
