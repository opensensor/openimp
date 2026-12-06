extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnColor2Grey(int32_t arg1, char *arg2)
{
    int32_t chn_num;
    int32_t option;
    int32_t *chn;
    int32_t type;
    int32_t value;
    int32_t result;
    int32_t log_arg;

    chn_num = arg1;

    if (chn_num >= 16) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15af,
            "IMP_Encoder_GetChnColor2Grey",
            "Invalid Channel Num:%d\n",
            chn_num
        );
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + (uint32_t)chn_num * 0x1698u);
    *arg2 = 0;

    if (chn == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(
            3,
            option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x15c8,
            "IMP_Encoder_GetChnColor2Grey",
            "%s chnNum:%d\n",
            "IMP_Encoder_GetChnColor2Grey",
            *(uint32_t *)((char *)chn + 0),
            0x209aa0
        );
        return 0;
    }

    type = *(uint32_t *)((char *)chn + 8);

    if (type == 1) {
        value = 0;
        result = i264e_get_param(
            *(uint32_t *)((char *)chn + 0xdc8),
            0,
            (uint32_t)&value
        );

        if (result != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x15ba,
                "IMP_Encoder_GetChnColor2Grey",
                "i264e get c2g param failed, encchn:%d\n",
                chn_num
            );
            return 0x80040002;
        }

        *arg2 = (uint32_t)value > 0u ? 1 : 0;
    } else if (type == 2) {
        value = 0;
        result = i265e_get_param(
            *(uint32_t *)((char *)chn + 0x5e0),
            0,
            (int32_t)&value
        );

        if (result != 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(
                6,
                option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x15c2,
                "IMP_Encoder_GetChnColor2Grey",
                "i265e get c2g param failed, encchn:%d\n",
                chn_num
            );
            return 0x80040002;
        }

        *arg2 = (uint32_t)value > 0u ? 1 : 0;
    }

    option = IMP_Log_Get_Option();
    log_arg = *(uint32_t *)((char *)chn + 0);
    imp_log_fun(
        3,
        option,
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x15c8,
        "IMP
}
