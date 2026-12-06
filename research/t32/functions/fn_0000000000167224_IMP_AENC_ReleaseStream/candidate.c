int32_t IMP_AENC_ReleaseStream(int32_t arg1, int32_t *arg2)
{
    int32_t *base;
    int32_t enabled;
    int32_t *mutex;
    int32_t *buf;
    int32_t log_opt;
    char *msg;
    char *func;
    int32_t line;

    if (arg1 >= 6) {
        log_opt = IMP_Log_Get_Option();
        msg = "Invalid Audio Enc Channel.\n";
        func = "IMP_AENC_ReleaseStream";
        line = 422;
        goto log_and_return;
    }

    base = (int32_t *)((char *)0x225cdc + (arg1 * 0x38));
    enabled = *(int32_t *)((char *)base + 4);

    if (enabled == 1) {
        mutex = (int32_t *)((char *)base + 0x20);
        buf = *arg2;
        pthread_mutex_lock(mutex);
        audio_buf_put_node(*(int32_t *)((char *)base + 0x18), *(int32_t *)((char *)buf - 0x10), 0);
        pthread_mutex_unlock(mutex);
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    msg = "AeChn is not enabled.\n";
    func = "IMP_AENC_ReleaseStream";
    line = 427;

log_and_return:
    imp_log_fun(6, log_opt, 2, "aenc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", line, func, msg, 0);
    return -1;
}
