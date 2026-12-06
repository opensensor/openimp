int32_t IMP_FrameSource_SetMaxDelay(int32_t chnNum, int32_t maxcnt)
{
    uint32_t *fs;
    uint32_t *chn;
    uint32_t *mutex;
    uint32_t status;

    if (chnNum >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x9e4, "IMP_FrameSource_SetMaxDelay",
            "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetMaxDelay", chnNum);
        return 0x80010001;
    }

    if ((uint32_t)maxcnt >= 101) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x9e8, "IMP_FrameSource_SetMaxDelay",
            "%s(): Invalid maxcnt %d\n", "IMP_FrameSource_SetMaxDelay", maxcnt);
        return 0x80010002;
    }

    fs = (uint32_t *)get_framesource();
    chn = (uint32_t *)((char *)fs + chnNum * 0x4c0);

    if (*(uint32_t *)((char *)chn + 0x34) != 1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x9ee, "IMP_FrameSource_SetMaxDelay",
            "%s(): Please use between IMP_FrameSource_CreateChn and IMP_FrameSource_EnableChn\n",
            "IMP_FrameSource_SetMaxDelay");
        return 0x80010040;
    }

    mutex = (uint32_t *)((char *)chn + 0x2b0);
    pthread_mutex_lock(mutex);
    *(uint32_t *)((char *)chn + 0x30c) = maxcnt;
    pthread_mutex_unlock(mutex);

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x9f4, "IMP_FrameSource_SetMaxDelay",
        "%s chnNum:%d\n", "IMP_FrameSource_SetMaxDelay", *(uint32_t *)((char *)chn + 0x20));

    return 0;
}
