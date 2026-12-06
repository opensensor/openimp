extern unsigned char g_EncChannel[];
extern unsigned char g_enc_channel[];
int32_t IMP_Encoder_GetH264TransCfg(int32_t arg1, char *arg2)
{
    int32_t channel;
    int32_t option;
    int32_t status;
    int32_t *enc_channel;
    int32_t *base;
    int32_t *g_enc_channel;
    int32_t scale;
    int32_t offset;
    int32_t loaded;
    int32_t chn_num;
    int32_t log_level;
    int32_t log_module;
    int32_t log_line;
    int32_t log_file;
    int32_t log_func;
    int32_t log_tag;
    int32_t log_fmt;
    int32_t log_name;
    int32_t log_arg;

    channel = arg1;

    if (channel >= 16) {
        option = IMP_Log_Get_Option();
        log_level = 6;
        log_module = 2;
        log_tag = (int32_t)(uintptr_t)"Encoder";
        log_file = (int32_t)(uintptr_t)"/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_line = 8035;
        log_func = (int32_t)(uintptr_t)"IMP_Encoder_GetH264TransCfg";
        log_fmt = (int32_t)(uintptr_t)"Invalid Channel Num:%d\n";
        log_arg = channel;
        imp_log_fun(
            log_level,
            option,
            log_module,
            (char *)(uintptr_t)log_tag,
            (char *)(uintptr_t)log_file,
            log_line,
            (char *)(uintptr_t)log_func,
            (char *)(uintptr_t)log_fmt,
            log_arg
        );
        return 0x80040001;
    }

    if (arg2 == 0) {
        option = IMP_Log_Get_Option();
        log_level = 6;
        log_module = 2;
        log_tag = (int32_t)(uintptr_t)"Encoder";
        log_file = (int32_t)(uintptr_t)"/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c";
        log_line = 8040;
        log_func = (int32_t)(uintptr_t)"IMP_Encoder_GetH264TransCfg";
        log_fmt = (int32_t)(uintptr_t)"pstH264TransCfg is null\n";
        imp_log_fun(
            log_level,
            option,
            log_module,
            (char *)(uintptr_t)log_tag,
            (char *)(uintptr_t)log_file,
            log_line,
            (char *)(uintptr_t)log_func,
            (char *)(uintptr_t)log_fmt
        );
        return 0x80040010;
    }

    scale = channel << 8;
    offset = channel << 4;
    offset = scale - offset;
    offset = offset + channel;
    scale = offset << 2;
    loaded = (int32_t)(uintptr_t)g_EncChannel;
    loaded = *(int32_t *)((char *)(uintptr_t)loaded + 20768);
    scale = scale - offset;
    scale = scale << 3;
    enc_channel = (int32_t *)((char *)(uintptr_t)loaded + scale);

    *(uint8_t *)((char *)arg2 + 0) = 0;
    *(uint8_t *)((char *)arg2 + 1) = 0;
    *(uint8_t *)((char *)arg2 + 2) = 0;

    if (enc_channel == 0) {
        goto log_success;
    }

    *(uint8_t *)((char *)arg2 + 3) = 0;

    loaded = *(int32_t *)((char *)enc_channel + 8);
    if (loaded == 1) {
        status = i264e_get_param(
            *(uint32_t *)((char *)enc_channel + 3528),
            14,
            (uint32_t)(uintptr_t)arg2
        );

        if (status == 0) {
}
}
}
