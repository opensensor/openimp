extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnCrop(int32_t arg1, void *arg2)
{
    int32_t chn_num;
    int32_t log_option;
    int32_t channel_state;
    int32_t crop_mode;
    int32_t crop_x;
    int32_t crop_y;
    int32_t crop_w;
    int32_t crop_h;
    int32_t crop_result;
    int32_t crop_flag;
    char *chn;
    char *out;
    char *log_module;
    char *log_file;
    char *log_func;
    char *log_fmt_invalid;
    char *log_fmt_not_created;
    char *log_fmt_i264_fail;
    char *log_fmt_i265_fail;
    char *log_fmt_success;
    char *log_success_func;

    chn_num = arg1;
    out = (char *)arg2;

    if (chn_num >= 16) {
        log_option = IMP_Log_Get_Option();
        log_module = "Encoder";
        log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_func = "IMP_Encoder_GetChnCrop";
        log_fmt_invalid = "Invalid Channel Num:%d\n";
        imp_log_fun(6, log_option, 2, log_module, log_file, 0x160c, log_func, log_fmt_invalid, chn_num);
        return 0x80040001;
    }

    chn = (char *)g_EncChannel + (chn_num * 0x1698);
    channel_state = *(int32_t *)chn;

    if (channel_state < 0) {
        log_option = IMP_Log_Get_Option();
        log_module = "Encoder";
        log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_func = "IMP_Encoder_GetChnCrop";
        log_fmt_not_created = "Encoder Channel%d hasn't been created\n";
        imp_log_fun(6, log_option, 2, log_module, log_file, 0x1611, log_func, log_fmt_not_created, chn_num);
        return 0x80040008;
    }

    memset(out, 0, 0x14);
    crop_mode = *(int32_t *)(chn + 8);

    if (crop_mode == 1) {
        crop_result = i264e_get_param(*(int32_t *)(chn + 0xdc8), 1, (uint32_t *)&crop_x);
        if (crop_result != 0) {
            log_option = IMP_Log_Get_Option();
            log_module = "Encoder";
            log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
            log_func = "IMP_Encoder_GetChnCrop";
            log_fmt_i264_fail = "i264e get cut param failed, encchn:%d\n";
            imp_log_fun(6, log_option, 2, log_module, log_file, 0x161c, log_func, log_fmt_i264_fail, chn_num);
            return 0x80040002;
        }

        crop_flag = (0u < (uint32_t)crop_x) ? 1 : 0;
        ((void **)out)[0] = (char)crop_flag;
        *(int32_t *)(out + 4) = crop_y;
        *(int32_t *)(out + 8) = crop_w;
        *(int32_t *)(out + 12) = crop_h;
        *(int32_t *)(out + 16) = crop_result;
    } else if (crop_mode == 2) {
        crop_result = i265e_get_param(*(int32_t *)(chn + 0x5e0), 1, (uint32_t *)&crop_x);
        if (crop_result != 0) {
            log_option = IMP_Log_Get_Option();
            log_module = "Encoder";
            log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
            log_func = "IMP_Encoder_GetChnCrop";
            log_fmt_i265_fail = "i265e get cut param failed, encchn:%d\n";
            imp_log_fun(6, log_option, 2, log_module, log_file, 0x1628, log_func, log_fmt_i265_fail, chn_num);
            return 0x80040002;
        }

        crop_flag = (0u < (uint32_t)crop_x) ? 1 : 0;
        ((void **)out)[0] = (char)crop_flag;
        *(int32_t *)(out
}
}
