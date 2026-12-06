extern unsigned char data_1e0124[];
int IMP_AI_EnableGetRaw(int arg1, int arg2)
{
    int log_opt;
    int dev_id = arg1;
    int chn_id = arg2;
    int ret_val;
    char *log_str;
    int log_line;
    char *log_file;
    char *log_func;
    void *log_ctx;
    void *ai_dev_base;
    int offset;

    log_opt = IMP_Log_Get_Option();
    log_file = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c";
    log_func = "IMP_AI_EnableGetRaw";
    log_ctx = &data_1e0124;
    log_line = 0xabf;
    log_str = "AI Enable Get Raw Chn: %d-%d\n";
    imp_log_fun(4, log_opt, 2, log_ctx, log_file, log_line, log_func, log_str, dev_id, chn_id);

    if (dev_id >= 2) {
        log_opt = IMP_Log_Get_Option();
        log_str = "Invalid ai device ID.\n";
        log_line = 0xac2;
        imp_log_fun(6, log_opt, 2, log_ctx, log_file, log_line, log_func, log_str);
        return -1;
    }

    if (chn_id <= 0) {
        log_opt = IMP_Log_Get_Option();
        log_str = "Invalid ai channel..\n";
        log_line = 0xac6;
        imp_log_fun(6, log_opt, 2, log_ctx, log_file, log_line, log_func, log_str);
        return -1;
    }

    ai_dev_base = *(void **)0x2b8680;
    offset = dev_id * 0x310 + chn_id * 0x280 + 0x290;
    *(int *)((char *)ai_dev_base + offset) = 1;
    return 0;
}
