int IMP_FrameSource_SetDelay(int chnNum, int cnt)
{
    int ret;
    char *fs_base;
    char *chn_ptr;
    void *mutex;

    if (chnNum >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa16, "IMP_FrameSource_SetDelay", "%s(): Invalid chnNum %d\n",
            "IMP_FrameSource_SetDelay", chnNum);
        return 0x80010001;
    }

    if ((unsigned int)cnt >= 101) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa1a, "IMP_FrameSource_SetDelay", "%s(): Invalid maxcnt %d\n",
            "IMP_FrameSource_SetDelay", cnt);
        return 0x80010002;
    }

    fs_base = (char *)get_framesource();
    chn_ptr = fs_base + chnNum * 0x4c0;

    if (*(int32_t *)(chn_ptr + 0x34) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa20, "IMP_FrameSource_SetDelay", "%s(): Please use IMP_FrameSource_CreateChn first\n",
            "IMP_FrameSource_SetDelay");
        return 0x80010040;
    }

    if (*(int32_t *)(chn_ptr + 0x30c) < cnt) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa24, "IMP_FrameSource_SetDelay", "%s(): Invalid cnt %d\n",
            "IMP_FrameSource_SetDelay", cnt);
        return 0x80010002;
    }

    mutex = (void *)(chn_ptr + 0x2b0);
    pthread_mutex_lock(mutex);
    *(int32_t *)(chn_ptr + 0x310) = cnt;
    pthread_mutex_unlock(mutex);

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0xa2a, "IMP_FrameSource_SetDelay", "%s chnNum:%d\n",
        "IMP_FrameSource_SetDelay", *(int32_t *)(chn_ptr + 0x20));

    return 0;
}
