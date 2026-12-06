int32_t IMPDbgFmtEncoderAttrH264CVBR(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t v0;
    int32_t (*update_info)(int32_t, int32_t, const char *);
    int32_t (*fmt_item)(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, const char *, int32_t);

    s1 = arg5;
    s2 = arg1;
    s3 = arg2;
    s4 = arg3;
    s5 = arg4;

    update_info = (int32_t (*)(int32_t, int32_t, const char *))IMPDbgUpdateInfo;
    fmt_item = (int32_t (*)(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, const char *, int32_t))IMPDbgFmtItem;

    v0 = update_info(s1, arg6, "CVbr");

    s0 = (int8_t)arg6;
    s7 = 1;

    v0 = fmt_item(s2, s3, s4, s5, s1, s0, "maxQp", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 1, s1, s0, "minQp", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 2, s1, s0, "blkQpEn", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 3, s1, s0, "initialQp", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 4, s1, s0, "maxIQp", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 5, s1, s0, "minIQp", s7);

    s6 = 4;

    v0 = fmt_item(s2, s3, s4, s5 + 8, s1, s0, "maxBitRate", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 12, s1, s0, "longMaxBitRate", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 16, s1, s0, "longMinBitRate", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 20, s1, s0, "iBiasLvl", s7);
    v0 = fmt_item(s2, s3, s4, s5 + 24, s1, s0, "changePos", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 28, s1, s0, "shortStatTime", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 32, s1, s0, "longStatTime", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 36, s1, s0, "qualityLvl", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 40, s1, s0, "maxIprop", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 44, s1, s0, "minIprop", s6);

    v0 = fmt_item(s2, s3, s4, s5 + 48, s1, s0, "extraBitRate", 2);
    v0 = fmt_item(s2, s3, s4, s5 + 52, s1, s0, "maxIPictureSize", s6);
    v0 = fmt_item(s2, s3, s4, s5 + 56, s1, s0, "maxPPictureSize", s6);

    return 0;
}
