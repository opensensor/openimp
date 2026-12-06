
int32_t IMPDbgFmtEncoderAttrJPEGFixQP(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp + 3760;
    gp = gp + t9;
    s3 = a2;
    s0 = local_58;
    s2 = a1;
    local_20 = gp;
    s1 = a0;
    local_28 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(s0, local_5c, (*(uint32_t *)((char *)(gp) + -32716)) + 25556, a3); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    local_1c = 4;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26004;
    local_14 = local_5c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s1, s2, s3, local_28); /* jalr target resolved by relocation */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = 0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
