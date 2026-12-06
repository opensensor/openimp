int32_t IMPDbgFmtEncoderAttrH265AVBR(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t s0 = (int8_t)arg6;
    int32_t s1 = arg5;
    int32_t s2 = arg1;
    int32_t s3 = arg2;
    int32_t s4 = arg3;
    int32_t s5 = arg4;
    int32_t s6 = 1;
    int32_t s7 = 4;
    int32_t v0;

    v0 = IMPDbgUpdateInfo(s1, arg6, "AVbr");
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5, s1, s0, "maxQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 1, s1, s0, "minQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 2, s1, s0, "blkQpEn", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 3, s1, s0, "initialQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 4, s1, s0, "maxIQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 5, s1, s0, "minIQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 8, s1, s0, "maxBitRate", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 12, s1, s0, "iBiasLvl", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 16, s1, s0, "changePos", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 20, s1, s0, "staticTime", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 24, s1, s0, "qualityLvl", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 28, s1, s0, "maxIprop", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 32, s1, s0, "minIprop", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 36, s1, s0, "minStillRate", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 37, s1, s0, "maxStillQp", s6);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 40, s1, s0, "maxIPictureSize", s7);
    (void)v0;

    v0 = IMPDbgFmtItem(s2, s3, s4, s5 + 44, s1, s0, "maxPPictureSize", s7);
    (void)v0;

    return 0;
}
