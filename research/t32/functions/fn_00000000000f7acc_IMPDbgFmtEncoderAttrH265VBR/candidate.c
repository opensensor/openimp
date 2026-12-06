extern unsigned char data_1d64ac[];
int32_t IMPDbgFmtEncoderAttrH265VBR(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6)
{
    uint32_t s2 = arg1;
    uint32_t s3 = arg2;
    uint32_t s4 = arg3;
    uint32_t s5 = arg4;
    uint32_t s1 = arg5;
    uint32_t s0 = (int32_t)(int8_t)(uint8_t)arg6;
    uint32_t s7 = 1;
    uint32_t s6 = 4;
    uint32_t a3_0 = s5;
    uint32_t a3_1 = s5 + 1;
    uint32_t a3_2 = s5 + 2;
    uint32_t a3_3 = s5 + 3;
    uint32_t a3_4 = s5 + 4;
    uint32_t a3_5 = s5 + 5;
    uint32_t a3_6 = s5 + 8;
    uint32_t a3_7 = s5 + 12;
    uint32_t a3_8 = s5 + 16;
    uint32_t a3_9 = s5 + 20;
    uint32_t a3_10 = s5 + 24;
    uint32_t a3_11 = s5 + 28;
    uint32_t a3_12 = s5 + 32;
    uint32_t a3_13 = s5 + 36;
    uint32_t a3_14 = s5 + 40;
    uint32_t v0;

    v0 = IMPDbgUpdateInfo(s1, arg6, &data_1d64ac);

    v0 = IMPDbgFmtItem(s2, s3, s4, a3_0, s1, s0, "maxQp", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_1, s1, s0, "minQp", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_2, s1, s0, "blkQpEn", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_3, s1, s0, "initialQp", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_4, s1, s0, "maxIQp", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_5, s1, s0, "minIQp", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_6, s1, s0, "maxBitRate", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_7, s1, s0, "iBiasLvl", s7);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_8, s1, s0, "changePos", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_9, s1, s0, "staticTime", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_10, s1, s0, "qualityLvl", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_11, s1, s0, "maxIprop", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_12, s1, s0, "minIprop", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_13, s1, s0, "maxIPictureSize", s6);
    v0 = IMPDbgFmtItem(s2, s3, s4, a3_14, s1, s0, "maxPPictureSize", s6);

    return 0;
}
