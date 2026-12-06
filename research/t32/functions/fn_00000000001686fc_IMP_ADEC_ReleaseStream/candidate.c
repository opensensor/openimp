int32_t IMP_ADEC_ReleaseStream(int32_t arg1, int32_t *arg2)
{
    int32_t *base;
    int32_t chn_state;
    int32_t buf_node;
    int32_t log_opt;
    char *log_msg;
    char *log_func;
    int32_t log_line;

    if (arg1 >= 6) {
        log_opt = IMP_Log_Get_Option();
        log_msg = "Invalid Audio Enc Channel.\n";
        log_func = "IMP_ADEC_ReleaseStream";
        log_line = 427;
        goto log_error;
    }

    base = (int32_t *)((char *)0x22600c + (arg1 * 0x3c));
    chn_state = *(int32_t *)((char *)base + 4);

    if (chn_state == 1) {
        buf_node = *arg2;
        pthread_mutex_lock((char *)base + 12);
        audio_buf_put_node(*(int32_t *)((char *)base + 52), *(int32_t *)((char *)buf_node - 8), 0);
        pthread_mutex_unlock((char *)base + 12);
        return 0;
    }

    log_opt = IMP_Log_Get_Option(chn_state);
    log_msg = "AdChn is not enabled.\n";
    log_func = "IMP_ADEC_ReleaseStream";
    log_line = 431;

log_error:
    imp_log_fun(6, log_opt, 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", log_line, log_func, log_msg, 0);
    return -1;
}
