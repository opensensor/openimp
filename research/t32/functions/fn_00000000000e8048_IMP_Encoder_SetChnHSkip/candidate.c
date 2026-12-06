extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnHSkip(int32_t arg1, int32_t *arg2)
{
    int32_t chn_num;
    int32_t *chn;
    int32_t *chn_type;
    int32_t *chn_state;
    int32_t *chn_h264_ctx;
    int32_t *chn_h265_ctx;
    int32_t *chn_h264_max;
    int32_t *chn_h265_max;
    int32_t *chn_skip_dst;
    int32_t param0;
    int32_t param1;
    int32_t param2;
    int32_t param3;
    int32_t param4;
    int32_t param5;
    int32_t log_option;
    int32_t ret;
    int32_t skip_type;
    int32_t max_skip;
    int32_t h264_ctx;
    int32_t h265_ctx;
    int32_t h264_max;
    int32_t h265_max;
    int32_t *param_base;

    chn_num = arg1;

    if (chn_num >= 16) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d47,
            "IMP_Encoder_SetChnHSkip",
            "Invalid Channel Num:%d\n",
            chn_num
        );
        ret = 0x80040001;
        goto cleanup;
    }

    chn = (int32_t *)(*(void **)((char *)g_EncChannel + 0x5120) + chn_num * 0x1698);

    if (*(int32_t *)((char *)chn + 0x0) < 0) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d4d,
            "IMP_Encoder_SetChnHSkip",
            "Encoder Channel%d hasn't been created\n",
            chn_num
        );
        ret = 0x80040008;
        goto cleanup;
    }

    chn_type = (int32_t *)((char *)chn + 0x8);

    if (*chn_type == 1) {
        skip_type = arg2[0];
        chn_h264_max = (int32_t *)((char *)chn + 0x12cc);

        if ((uint32_t)*chn_h264_max < (uint32_t)skip_type) {
            log_option = IMP_Log_Get_Option();
            chn_type = (int32_t *)((char *)chn + 0x8);
            skip_type = arg2[0];

            if (*chn_type == 1) {
                max_skip = *(int32_t *)((char *)chn + 0x12cc);
            } else {
                max_skip = *(int32_t *)((char *)chn + 0xa60);
            }

            imp_log_fun(
                6,
                log_option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1d55,
                "IMP_Encoder_SetChnHSkip",
                "unsupport the set skipType=%d for over %d to channel %d\n",
                skip_type,
                max_skip,
                chn_num
            );
            ret = 0x80040002;
            goto cleanup;
        }

        param0 = arg2[0];
        param1 = arg2[1];
        param2 = arg2[2];
        param3 = arg2[3];
        param4 = arg2[4];
        param5 = arg2[5];
        h264_ctx = *(int32_t *)((char *)chn + 0xdc8);

        if (i264e_set_param(h264_ctx, 9, (int32_t)&param0) == 0) {
            goto copy_skip;
        }

        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            log_option,
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1d63,
            "IMP_Encoder_SetChnHSkip",
            "i264e set reference skip param failed, encchn:%d\n",
            chn_num
        );
        ret = 0x80040002;
        goto cleanup;
    }

    if (*chn_type == 2) {
        skip_type = arg2[0];
        chn_h265_max = (int32_t *)((char *)chn + 0xa60);

        if ((uint32_t)*chn_h265_max < (uint32_t)skip_type) {
            log_option = IMP_Log_Get_Option();
            chn_type = (int32_t *)((char *)chn + 0x8);
            skip_type = arg2[0];

            if (*chn_type == 1) {
                max_skip = *(int32_t *)((char *)chn + 0x12cc);
            } else {
                max_skip = *(int32_t *)((char *)chn + 0xa60);
            }

            imp_log_fun(
                6,
                log_option,
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1d55,
                "IMP_Encoder_SetChnHSkip",
                "unsupport the set skipType=%d for over %d to channel %d\n",
                skip_type,
                max_skip,
                chn_num
            );
            ret = 0x80040002;
            goto cleanup;
        }

        param0 = arg2[0];
        param1 = arg2[1];
        param2 = arg2[2];
        param3 = arg2[3];
        param4 = arg2[4];
        param5 =
}
}
