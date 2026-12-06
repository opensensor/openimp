extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetH265Vui(int32_t arg1, char *arg2)
{
    int32_t channel;
    int32_t channelNum;
    int32_t channelState;
    int32_t channelType;
    int32_t encoderHandle;
    int32_t logOption;
    int32_t ret;
    int32_t vuiByte0;
    int32_t vuiByte1;
    int32_t vuiByte2;
    int32_t vuiByte3;
    int32_t vuiWord16_4;
    int32_t vuiWord16_6;
    int32_t vuiWord32_8;
    int32_t vuiWord32_12;
    int32_t vuiWord32_16;
    int32_t vuiWord32_20;
    int32_t vuiByte24;
    int32_t vuiByte25;
    int32_t vuiByte26;
    int32_t vuiByte27;
    int32_t vuiByte28;
    int32_t vuiByte29;
    int32_t vuiByte30;
    int32_t vuiByte31;
    uint8_t vuiLocal[32];
    char *channelBase;
    char *channelPtr;

    channelNum = arg1;

    if (channelNum >= 16) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2802,
            "IMP_Encoder_SetH265Vui",
            "Invalid Channel Num:%d\n",
            channelNum
        );
        ret = 0x80040001;
        goto return_ret;
    }

    if (arg2 == 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2807,
            "IMP_Encoder_SetH265Vui",
            "pstH265Vui is null\n"
        );
        ret = 0x80040010;
        goto return_ret;
    }

    channelBase = (char *)g_EncChannel;
    channelPtr = channelBase + (channelNum * 0x1698);

    channelState = *(int32_t *)channelPtr;

    if (channelState < 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x280d,
            "IMP_Encoder_SetH265Vui",
            "Encoder Channel%d hasn't been created\n",
            channelNum
        );
        ret = 0x80040008;
        goto return_ret;
    }

    channelType = *(int32_t *)(channelPtr + 8);

    if (channelType != 2) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            3,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x2830,
            "IMP_Encoder_SetH265Vui",
            "%s chnNum:%d\n",
            "IMP_Encoder_SetH265Vui",
            channelState
        );
        ret = 0;
        goto return_ret;
    }

    vuiByte0 = (uint8_t)arg2[0];
    vuiByte1 = (uint8_t)arg2[1];
    vuiByte2 = (uint8_t)arg2[2];
    vuiByte3 = (uint8_t)arg2[3];
    vuiWord16_4 = (uint16_t)*(uint16_t *)(arg2 + 4);
    vuiWord16_6 = (uint16_t)*(uint16_t *)(arg2 + 6);
    vuiWord32_8 = *(int32_t *)(arg2 + 8);
    vuiWord32_12 = *(int32_t *)(arg2 + 12);
    vuiWord32_16 = *(int32_t *)(arg2 + 16);
    vuiWord32_20 = *(int32_t *)(arg2 + 20);
    vuiByte24 = (uint8_t)arg2[24];
    vuiByte25 = (uint8_t)arg2[25];
    vuiByte26 = (uint8_t
}
