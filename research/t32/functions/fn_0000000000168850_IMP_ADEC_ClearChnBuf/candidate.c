int32_t IMP_ADEC_ClearChnBuf(int32_t arg1)
{
    int32_t v0;
    int32_t v1;
    int32_t s0;
    int32_t s1;
    int32_t a0;
    int32_t log_opt;
    char *msg;
    char *func_name;
    int32_t line_num;
    char *file_name;
    char *module_name;

    if (arg1 >= 6) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid Audio Enc Channel.\n";
        func_name = "IMP_ADEC_ClearChnBuf";
        line_num = 446;
        goto log_and_return;
    }

    s0 = arg1 * 60;
    s1 = 0x22600c + s0;
    a0 = *(int32_t *)((char *)s1 + 4);

    if (a0 == 1) {
        pthread_mutex_lock((void *)((char *)s1 + 12));
        audio_buf_clear(*(int32_t *)((char *)s1 + 52));
        pthread_mutex_unlock((void *)((char *)s1 + 12));
        return 0;
    }

    log_opt = IMP_Log_Get_Option(a0);
    msg = "AdChn is not enabled.\n";
    func_name = "IMP_ADEC_ClearChnBuf";
    line_num = 450;

log_and_return:
    file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c";
    module_name = "adec";
    imp_log_fun(6, log_opt, 2, module_name, file_name, line_num, func_name, msg, NULL);
    return -1;
}
