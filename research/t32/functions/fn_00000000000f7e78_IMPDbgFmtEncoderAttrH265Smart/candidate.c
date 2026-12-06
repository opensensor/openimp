
int32_t IMPDbgFmtEncoderAttrH265Smart(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x111c28;

    /* fragment 1: CallSetup */
    s4 = a2;
    s1 = local_60;
    s3 = a1;
    s2 = a0;
    s5 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgUpdateInfo)(s1, local_64, (*(uint32_t *)((char *)(gp) + -32716)) + 25800); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    s0 = local_64;
    s6 = 1;
    local_1c = s6;
    local_14 = s0;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25584;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25592;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25572;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25600;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 3); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25612;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 4); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25620;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 5); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    s7 = 4;
    local_1c = s7;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25776;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 8); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25640;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 12); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25788;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 16); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25684;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 20); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25704;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 24); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25716;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 28); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25728;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 32); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25808;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 36); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25824;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 37); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25836;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 38); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25852;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 39); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25868;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 40); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25888;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 41); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25740;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 44); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_20;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 25756;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IMPDbgFmtItem)(s2, s3, s4, s5 + 48); /* jalr target resolved by relocation */

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = 0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
