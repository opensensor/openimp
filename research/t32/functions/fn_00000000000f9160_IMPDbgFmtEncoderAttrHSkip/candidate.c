
int32_t IMPDbgFmtEncoderAttrHSkip(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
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
    gp = 0x110940;

    /* fragment 1: CallSetup */
    s4 = a2;
    s2 = local_5c;
    s3 = a1;
    s0 = a0;
    s1 = local_58;
    s5 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(s2, local_60, (*(uint32_t *)((char *)(gp) + -32716)) + 26084); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s6 = 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetChnHSkip)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    s0 = local_60;
    local_14 = s0;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26096;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32704)) + 19912;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1 + 4); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 20836;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1 + 8); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26108;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1 + 12); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26124;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1 + 16); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26140;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s5, s1 + 20); /* jalr target resolved by relocation */

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 0;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
