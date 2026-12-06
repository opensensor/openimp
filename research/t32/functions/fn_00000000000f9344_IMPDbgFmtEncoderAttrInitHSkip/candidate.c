
int32_t IMPDbgFmtEncoderAttrInitHSkip(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x11075c;

    /* fragment 1: StackAccess */
    local_34 = s3;
    local_2c = s1;
    local_28 = s0;
    s1 = local_5c;
    s0 = local_60;
    s3 = a2;
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30256);
    local_44 = ra;
    local_40 = s6;
    local_3c = s5;
    local_38 = s4;
    local_30 = s2;
    local_20 = gp;
    s2 = a1;
    s6 = a0;
    a1 = s0;
    a0 = s1;
    a2 = a2 + 26156;
    s5 = local_58;

    /* fragment 2: CallSetup */
    s4 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    local_18 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrHSkip)(s6, s2, s3, s4); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_1c = 4;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26164;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 24); /* jalr target resolved by relocation */

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
