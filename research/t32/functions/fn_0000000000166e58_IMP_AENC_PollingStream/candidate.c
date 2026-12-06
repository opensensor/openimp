extern unsigned char g_aenc_ctx[];
int32_t IMP_AENC_PollingStream(int32_t arg1, int32_t arg2)
{
    uint32_t *base;
    uint32_t *mutex;
    uint32_t *buf;
    uint32_t timeout;
    uint32_t elapsed;
    uint32_t ret;

    if (arg1 >= 6) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x167,
            "IMP_AENC_PollingStream", "Invalid Audio Enc Channel.\n");
        return -1;
    }

    base = (uint32_t *)((char *)g_aenc_ctx + arg1 * 0x38);
    if (base[1] != 1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x16c,
            "IMP_AENC_PollingStream", "AeChn is not enabled.\n");
        return -1;
    }

    mutex = (uint32_t *)((char *)base + 0x20);
    buf = (uint32_t *)base[6];
    timeout = (uint32_t)arg2;
    elapsed = 0;

    while (1) {
        pthread_mutex_lock(mutex);
        ret = audio_buf_try_get_node(buf, 1);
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

    imp_log_fun(6, IMP_Log_Get_Option(), 2, "aenc",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/aenc.c", 0x178,
        "IMP_AENC_PollingStream", "%s %d aenc polling timeout.\n",
        "IMP_AENC_PollingStream", 0x178, &g_aenc_ctx);

    return -1;
}
