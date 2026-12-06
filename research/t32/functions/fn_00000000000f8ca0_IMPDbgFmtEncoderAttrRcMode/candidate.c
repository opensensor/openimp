int32_t IMPDbgFmtEncoderAttrRcMode(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t *arg5, int32_t arg6, int32_t arg7, int32_t arg8)
{
    int32_t rc_mode;
    int32_t fmt_arg7;
    int32_t mode;
    int32_t value;
    int32_t (*fmt_fn)(int32_t, int32_t, int32_t, int32_t *, int32_t, int32_t);

    IMPDbgUpdateInfo(arg6, arg7, "rcMode");
    IMP_Encoder_GetChnAttrRcMode(arg1, arg5);

    fmt_arg7 = (int32_t)((int8_t)arg7);
    IMPDbgFmtItem(arg2, arg3, arg4, arg5, arg6, fmt_arg7, "rcMode", 4);

    fmt_arg7 = arg7 + 1;

    if (arg8 == 1) {
        value = *arg5;

        if (value == 0) {
            fmt_fn = IMPDbgFmtEncoderAttrH264FixQP;
            goto call_fmt;
        }

        if (value == arg8) {
            fmt_fn = IMPDbgFmtEncoderAttrH264CBR;
            goto call_fmt;
        }

        if (value == 2) {
            fmt_fn = IMPDbgFmtEncoderAttrH264VBR;
            goto call_fmt;
        }

        if (value == 3) {
            fmt_fn = IMPDbgFmtEncoderAttrH264Smart;
            goto call_fmt;
        }

        if (value == 4) {
            fmt_fn = IMPDbgFmtEncoderAttrH264CVBR;
            goto call_fmt;
        }

        if (value == 5) {
            fmt_fn = IMPDbgFmtEncoderAttrH264AVBR;
            goto call_fmt;
        }

        return 0;
    }

    if (arg8 == 2) {
        value = *arg5;

        if (value == 0) {
            fmt_fn = IMPDbgFmtEncoderAttrH265FixQP;
            goto call_fmt;
        }

        if (value == 1) {
            fmt_fn = IMPDbgFmtEncoderAttrH265CBR;
            goto call_fmt;
        }

        if (value == arg8) {
            fmt_fn = IMPDbgFmtEncoderAttrH265VBR;
            goto call_fmt;
        }

        if (value == 3) {
            fmt_fn = IMPDbgFmtEncoderAttrH265Smart;
            goto call_fmt;
        }

        if (value == 4) {
            fmt_fn = IMPDbgFmtEncoderAttrH265CVBR;
            goto call_fmt;
        }

        if (value == 5) {
            fmt_fn = IMPDbgFmtEncoderAttrH265AVBR;
            goto call_fmt;
        }

        return 0;
    }

    return 0;

call_fmt:
    fmt_fn(arg2, arg3, arg4, arg5 + 1, arg6, fmt_arg7);
    return 0;
}
