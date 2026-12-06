int32_t IMPDbgFmtEncoderEncHelixAttr(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, char arg6)
{
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t off8;
    int32_t off12;
    int32_t off16;
    int32_t off4;
    int32_t four;
    const char *profile;
    const char *picWidth;
    const char *picHeight;
    const char *bufSize;
    int32_t ret;

    s0 = arg4;
    s1 = arg5;
    s2 = (int32_t)arg6;
    s3 = 4;
    s4 = arg1;
    s5 = arg2;
    s6 = arg3;

    a0 = arg1;
    a1 = arg2;
    a2 = arg3;
    a3 = arg4 + 8;

    off8 = 8;
    off12 = 12;
    off16 = 16;
    off4 = 4;
    four = 4;

    profile = "profile";
    picWidth = "picWidth";
    picHeight = "picHeight";
    bufSize = "bufSize";

    IMPDbgFmtItem(a0, a1, a2, a3, s1, s2, profile, four);

    a0 = s4;
    a1 = s5;
    a2 = s6;
    a3 = s0 + off12;
    IMPDbgFmtItem(a0, a1, a2, a3, s1, s2, picWidth, four);

    a0 = s4;
    a1 = s5;
    a2 = s6;
    a3 = s0 + off16;
    IMPDbgFmtItem(a0, a1, a2, a3, s1, s2, picHeight, four);

    a0 = s4;
    a1 = s5;
    a2 = s6;
    a3 = s0 + off4;
    IMPDbgFmtItem(a0, a1, a2, a3, s1, s2, bufSize, four);

    ret = 0;
    return ret;
}
