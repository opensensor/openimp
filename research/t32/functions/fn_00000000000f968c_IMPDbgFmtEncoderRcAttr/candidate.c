
int32_t IMPDbgFmtEncoderRcAttr(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_410 = 0;
    uint32_t local_414 = 0;
    uint32_t local_418 = 0;
    uint32_t local_41c = 0;
    uint32_t local_420 = 0;
    uint32_t local_424 = 0;
    uint32_t local_428 = 0;
    uint32_t local_42c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x110414;

    /* fragment 1: CallSetup */
    s0 = a2;
    s1 = (uintptr_t)&local_28;
    s4 = a1;
    s3 = a0;
    s6 = *(uint32_t *)((char *)(s0) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(&local_28, 0, (*(uint32_t *)((char *)(gp) + -32716)) + 26228); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s2 = s0 + 56;
    s5 = 1;
    local_14 = s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderFrmRate)(s3, s4, s0 + 56, s0 + 56); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    local_1c = 4;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26236;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s3, s4, s2, s0 + 64); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_10 = s0 + 68;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrRcMode)(*(uint32_t *)((char *)(s0) + 0), s3, s4, s2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_20;
    local_10 = s0 + 132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrFrmUsed)(*(uint32_t *)((char *)(s0) + 0), s3, s4, s2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    local_10 = s0 + 144;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrDenoise)(*(uint32_t *)((char *)(s0) + 0), s3, s4, s2); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    s0 = s0 + 160;
    local_10 = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrInitHSkip)(*(uint32_t *)((char *)(s0) + 0), s3, s4, s2); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
