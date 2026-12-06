int32_t IMP_ADEC_PollingStream(int32_t arg1, int32_t arg2)
{
    uint32_t *base;
    uint32_t *mutex;
    uint32_t timeout;
    uint32_t elapsed;
    uint32_t ret;
    uint32_t log_opt;

    if (arg1 >= 6) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", 0x170, "IMP_ADEC_PollingStream", "Invalid Audio Enc Channel.\n");
        return -1;
    }

    base = (uint32_t *)(0x22600c + arg1 * 60);
    timeout = arg2;

    if (*(base + 1) != 1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", 0x175, "IMP_ADEC_PollingStream", "AdChn is not enabled.\n");
        return -1;
    }

    mutex = base + 3;
    elapsed = 0;

    while (1) {
        pthread_mutex_lock(mutex);
        ret = audio_buf_try_get_node(*(base + 13), 1);
        pthread_mutex_unlock(mutex);

        if (ret != 0) {
            return 0;
        }

        if (elapsed >= timeout) {
            break;
        }

        elapsed += 20;
        usleep(20000);
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "adec", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/adec.c", 0x180, "IMP_ADEC_PollingStream", "%s %d Audio DEC polling timeout.\n", "IMP_ADEC_PollingStream", 0x180, 0x209aa0);
    return -1;
}
