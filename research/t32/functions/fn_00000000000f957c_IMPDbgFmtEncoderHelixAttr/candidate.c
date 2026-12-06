
int32_t IMPDbgFmtEncoderHelixAttr(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_40c = 0;
    uint32_t local_410 = 0;
    uint32_t local_414 = 0;
    uint32_t local_418 = 0;
    uint32_t local_41c = 0;
    uint32_t local_420 = 0;
    uint32_t local_424 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x110524;

    /* fragment 1: CallSetup */
    s4 = a2;
    s0 = (uintptr_t)&local_20;
    s3 = a1;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(&local_20, 0, (*(uint32_t *)((char *)(gp) + -32716)) + 26220); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_18;
    s1 = s4 + 8;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderEncHelixAttr)(s2, s3, s4 + 8, s4 + 8); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_18;
    s5 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(s0, 0, (*(uint32_t *)((char *)(gp) + -32716)) + 26228); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderFrmRate)(s2, s3, s1, s4 + 56); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtEncoderAttrJPEGFixQP)(s2, s3, s1, s4 + 72); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
