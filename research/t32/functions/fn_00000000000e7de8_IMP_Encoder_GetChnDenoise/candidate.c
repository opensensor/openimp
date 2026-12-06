extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnDenoise(int32_t arg1, void *arg2)
{
    int32_t *chn;
    int32_t chnNum;
    int32_t denoiseMode;
    int32_t denoiseParam0;
    int32_t denoiseParam1;
    int32_t denoiseParam2;
    int32_t logOption;
    int32_t ret;

    if (arg1 >= 16) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d23,
            "IMP_Encoder_GetChnDenoise",
            "Invalid Channel Num:%d\n",
            arg1
        );
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + (arg1 * 0x1698));
    chnNum = *chn;

    if (chnNum < 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d29,
            "IMP_Encoder_GetChnDenoise",
            "Encoder Channel%d hasn't been created\n",
            arg1
        );
        return 0x80040008;
    }

    denoiseMode = *(int32_t *)((char *)chn + 8);

    if (denoiseMode == 1) {
        ret = i264e_get_param(
            *(uint32_t *)((char *)chn + 0xdc8),
            8,
            (uint32_t)&denoiseParam0
        );

        if (ret != 0) {
            logOption = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                logOption,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1d32,
                "IMP_Encoder_GetChnDenoise",
                "i264e get gop param failed, encchn:%d\n",
                arg1
            );
            return 0x80040002;
        }

        denoiseParam1 = *(int32_t *)((char *)&denoiseParam0 + 4);
        denoiseParam2 = *(int32_t *)((char *)&denoiseParam0 + 8);

        *(int32_t *)((char *)arg2 + 4) = denoiseParam0;
        *(int32_t *)((char *)arg2 + 8) = denoiseParam1;
        *(int32_t *)((char *)arg2 + 12) = denoiseParam2;
    }

    logOption = IMP_Log_Get_Option();
    imp_log_fun(
        3,
        logOption,
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1d3c,
        "IMP_Encoder_GetChnDenoise",
        "%s chnNum:%d\n",
        "IMP_Encoder_GetChnDenoise",
        *chn
    );

    return 0;
}
