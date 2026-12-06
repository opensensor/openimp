int32_t IMP_FrameSource_GetMaxDelay(int32_t chnNum, int32_t *maxDelay)
{
    char *fs;
    char *chn;
    void *mutex;

    if (chnNum < 12) {
        fs = (char *)get_framesource();
        chn = fs + chnNum * 0x4c0;

        if (*(uint32_t *)(chn + 0x34) == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0xa05, "IMP_FrameSource_GetMaxDelay",
                "%s(): Please use IMP_FrameSource_CreateChn first\n",
                "IMP_FrameSource_GetMaxDelay");
            return 0x80010040;
        }

        mutex = (void *)(chn + 0x2b0);
        pthread_mutex_lock(mutex);
        *maxDelay = *(int32_t *)(chn + 0x30c);
        pthread_mutex_unlock(mutex);

        imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa0b, "IMP_FrameSource_GetMaxDelay", "%s chnNum:%d\n",
            "IMP_FrameSource_GetMaxDelay", *(uint32_t *)(chn + 0x20));
        return 0;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x9ff, "IMP_FrameSource_GetMaxDelay", "%s(): Invalid chnNum %d\n",
        "IMP_FrameSource_GetMaxDelay", chnNum);
    return 0x80010001;
}
