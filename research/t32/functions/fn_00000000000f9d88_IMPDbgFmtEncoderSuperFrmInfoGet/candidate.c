
int32_t IMPDbgFmtEncoderSuperFrmInfoGet(uint32_t a0, uint32_t a1, uintptr_t a2)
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
    uint32_t local_428 = 0;
    uint32_t local_42c = 0;
    uint32_t local_430 = 0;
    uint32_t local_434 = 0;
    uint32_t local_438 = 0;
    uint32_t local_43c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp - 744;
    gp = gp + t9;
    s2 = a0;
    s0 = (uintptr_t)&local_410;
    s3 = a1;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Encoder_GetSuperFrameCfg)(*(uint32_t *)((char *)(a2) + 0), &local_410); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    s1 = (uintptr_t)&local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(&local_28, 0, (*(uint32_t *)((char *)(gp) + -32716)) + 26744); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s4 = 4;
    local_1c = s4;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26756;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s0, s0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26772;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s0, &local_414); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26792;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s0, &local_418); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26812;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s0, &local_41c); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 26832;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s0, &local_420); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
