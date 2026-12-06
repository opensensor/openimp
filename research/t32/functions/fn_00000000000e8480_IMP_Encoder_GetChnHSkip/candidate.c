extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnHSkip(int32_t arg1, int32_t *arg2)
{
    int32_t chn;
    int32_t *chnObj;
    int32_t params[6];
    int32_t type;
    int32_t option;
    int32_t result;
    int32_t out0;
    int32_t out1;
    int32_t out2;
    int32_t out3;
    int32_t out4;
    int32_t out5;
    int32_t ret;

    chn = arg1;

    if (chn >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d7a,
            "IMP_Encoder_GetChnHSkip",
            "Invalid Channel Num:%d\n",
            chn
        );
        ret = 0x80040001;
        goto epilogue;
    }

    chnObj = (int32_t *)((char *)g_EncChannel + chn * 0x1698);

    if (*chnObj < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d80,
            "IMP_Encoder_GetChnHSkip",
            "Encoder Channel%d hasn't been created\n",
            chn
        );
        ret = 0x80040008;
        goto epilogue;
    }

    ((void **)params)[0] = 0;
    ((void **)params)[1] = 0;
    ((void **)params)[2] = 0;
    ((void **)params)[3] = 0;
    ((void **)params)[4] = 0;
    ((void **)params)[5] = 0;

    type = chnObj[2];

    if (type == 1) {
        result = i264e_get_param(chnObj[0x372], 9, params);
        if (result != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1d88,
                "IMP_Encoder_GetChnHSkip",
                "i264e set reference skip param failed, encchn:%d\n",
                chn
            );
            ret = 0x80040002;
            goto epilogue;
        }

        out0 = params[0];
        out1 = params[1];
        out2 = params[2];
        out3 = params[3];
        out4 = params[4];
        out5 = params[5];
    } else if (type == 2) {
        result = i265e_get_param(chnObj[0x178], 9, params);
        if (result != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1d8e,
                "IMP_Encoder_GetChnHSkip",
                "i265e set reference skip param failed, encchn:%d\n",
                chn
            );
            ret = 0x80040002;
            goto epilogue;
        }

        out0 = params[0];
        out1 = params[1];
        out2 = params[2];
        out3 = params[3];
        out4 = params[4];
        out5 = params[5];
    } else {
        out0 = 0;
        out1 = 0;
        out2 = 0;
        out3 = 0;
        out4 = 0;
        out5 = 0;
    }

    ((void **)arg2)[0] = out0;
    ((void **)arg2)[1] = out1;
    ((void **)arg2)[2] = out2;
    ((void **)arg2)[3] = out3;
    ((void **)arg2)[4] = out4;
    ((void **)arg2)[5] = out5;

    option = IMP_Log_Get
}
