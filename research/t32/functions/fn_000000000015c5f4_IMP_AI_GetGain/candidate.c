extern unsigned char data_1e0124[];
extern void *aiDev;
int32_t IMP_AI_GetGain(int32_t arg1, int32_t arg2, int32_t* arg3)
{
    int32_t dev_id = arg1;
    int32_t ch_id = arg2;
    int32_t *gain_ptr = arg3;
    int32_t log_opt;
    int32_t *ai_dev_base;
    int32_t offset;
    int32_t gain_val;
    char *str_invalid_dev = "Invalid ai device ID.\n";
    char *str_invalid_ch = "Invalid ai channel.\n";
    char *str_func = "IMP_AI_GetGain";
    char *str_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c";
    char *str_fmt_gain = "AI Get Gain: %d\n";
    int32_t line_invalid_dev = 3890;
    int32_t line_invalid_ch = 3894;
    int32_t line_success = 3899;
    int32_t log_level_err = 6;
    int32_t log_level_info = 4;
    int32_t log_type = 2;
    void *log_data = &data_1e0124;

    if (dev_id >= 2) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(log_level_err, log_opt, log_type, log_data, str_file, line_invalid_dev, str_func, str_invalid_dev);
        return -1;
    }

    if (ch_id <= 0) {
        ai_dev_base = (int32_t *)aiDev;
        offset = (dev_id * 0x310) + (ch_id * 0x280);
        gain_val = *(int32_t *)((char *)ai_dev_base + offset + 0x184);
        *gain_ptr = gain_val;
        
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(log_level_info, log_opt, log_type, log_data, str_file, line_success, str_func, str_fmt_gain, *gain_ptr);
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(log_level_err, log_opt, log_type, log_data, str_file, line_invalid_ch, str_func, str_invalid_ch);
    return -1;
}
