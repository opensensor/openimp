extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnCrop(int32_t arg1, char *arg2)
{
    int32_t x;
    int32_t y;
    int32_t w;
    int32_t h;
    int32_t chnNum;
    int32_t encType;
    int32_t logOption;
    int32_t ret;
    int32_t cropParam[5];
    void *chn;
    void *encHandle;

    chnNum = arg1;

    if (chnNum >= 16) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15d2,
            "IMP_Encoder_SetChnCrop",
            "Invalid Channel Num:%d\n",
            chnNum
        );
        return 0x80040001;
    }

    x = *(int32_t *)((char *)arg2 + 4);
    if ((x & 1) != 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15d7,
            "IMP_Encoder_SetChnCrop",
            "Invalid Param x:%d,y:%d,w:%d,h:%d\n",
            x,
            *(int32_t *)((char *)arg2 + 8),
            *(int32_t *)((char *)arg2 + 12),
            *(int32_t *)((char *)arg2 + 16)
        );
        return 0x80040002;
    }

    y = *(int32_t *)((char *)arg2 + 8);
    if ((y & 1) != 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15d7,
            "IMP_Encoder_SetChnCrop",
            "Invalid Param x:%d,y:%d,w:%d,h:%d\n",
            x,
            y,
            *(int32_t *)((char *)arg2 + 12),
            *(int32_t *)((char *)arg2 + 16)
        );
        return 0x80040002;
    }

    w = *(int32_t *)((char *)arg2 + 12);
    if ((w & 1) != 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15d7,
            "IMP_Encoder_SetChnCrop",
            "Invalid Param x:%d,y:%d,w:%d,h:%d\n",
            x,
            y,
            w,
            *(int32_t *)((char *)arg2 + 16)
        );
        return 0x80040002;
    }

    h = *(int32_t *)((char *)arg2 + 16);
    if ((h & 1) != 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15d7,
            "IMP_Encoder_SetChnCrop",
            "Invalid Param x:%d,y:%d,w:%d,h:%d\n",
            x,
            y,
            w,
            h
        );
        return 0x80040002;
    }

    chn = (char *)g_EncChannel + (chnNum * 0x1698);

    if (*(int32_t *)chn < 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15dd,
            "IMP_Encoder_SetChnCrop",
            "Encoder Channel%d hasn't been created\n",
            chnNum
        );
        return 0x80040008;
    }

    if ((uint32_t)*(int32_t *)((char *)chn + 20) < (uint32_t)(x + w) ||
        (uint32_t)*(int32_t *)((char *)chn + 24) < (uint32_t)(y + h)) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15e3,
            "IMP_Encoder_SetChnCrop",
            "Out of range x:%d,y:%d,w:%d,h:%d\n",
            x,
            y,
            w,
            h
        );
        return 0x80040002;
    }

    encType = *(int32_t *)((char *)chn + 8);

    if (encType == 1) {
        encHandle = *(void **)((char *)chn + 0xdc8);
        ((void **)cropParam)[0] = *(uint8_t *)arg2;
        ((void **)cropParam)[1] = x;
        ((void **)cropParam)[2] = w;
        ((void **)cropParam)[3] = y;
        ((void **)cropParam)[4] = h;

        if (i264e_set_param(encHandle, 1, cropParam) != 0) {
            logOption = IMP_Log_Get_Option
}
}
}
