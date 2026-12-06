extern struct mutex g_snapframe_mutex;
int IMP_FrameSource_SnapFrame(int arg1, int arg2, int arg3, int arg4, int arg5, void *arg6) {
    int s3, s5, idx;
    char *fs, *ch;
    int result;
    long long tv[4];
    long long abstime[2];
    void *mutex;

    if (arg1 >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe1b,
            "IMP_FrameSource_SnapFrame", "%s(%d): Invalid chnNum %d\n",
            "IMP_FrameSource_SnapFrame", 0xe1b, arg1);
        return 0x80010001;
    }
    if (arg5 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe1f,
            "IMP_FrameSource_SnapFrame", "%s(%d): param framedata %p\n",
            "IMP_FrameSource_SnapFrame", 0xe1f, arg1, 0);
        return 0x80010010;
    }
    s3 = arg1 << 2;
    s5 = arg1 << 4;
    fs = (char *)get_framesource();
    idx = ((s3 + s5 - arg1) << 6);
    ch = fs + idx;
    if (*(int32_t *)(ch + 0x34) != 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe26,
            "IMP_FrameSource_SnapFrame", "%s(%d): channel %d should run first\n",
            "IMP_FrameSource_SnapFrame", 0xe26, arg1);
        return 0x80010040;
    }
    if (*(int32_t *)(ch + 0x4c) != arg3 && *(int32_t *)(ch + 0x50) != arg4) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe2b,
            "IMP_FrameSource_SnapFrame", "%s(%d): channel %d resolution %dx%d not equal to %dx%d\n",
            "IMP_FrameSource_SnapFrame", 0xe2b, arg1,
            *(int32_t *)(ch + 0x4c), *(int32_t *)(ch + 0x50), arg3, arg4);
        return 0x80010040;
    }
    pthread_mutex_lock(&g_snapframe_mutex);
    pthread_mutex_lock(mutex);
    *(int32_t *)(ch + 0x388) = 1;
    *(int32_t *)(ch + 0x38c) = arg5;
    *(void **)(ch + 0x394) = arg6;
    *(int32_t *)(ch + 0x390) = arg2;
    result = -1;
    while (1) {
        int32_t state = *(int32_t *)(ch + 0x388);
        if (state == 2)
            break;
        gettimeofday((void *)tv, 0);
        ((void **)abstime)[0] = tv[0] + 3;
        ((void **)abstime)[1] = tv[1] * 1000;
        result = pthread_cond_timedwait((void *)(ch + 0x358), mutex, (void *)abstime);
        if (result != 0) {
            if (result == 0x91) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe3c,
                    "IMP_FrameSource_SnapFrame", "%s(%d): wait timed frame timeout %d\n",
                    "IMP_FrameSource_SnapFrame", 0xe3c, result);
            } else {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe40,
                    "IMP_FrameSource_SnapFrame", "%s(%d): pthread_cond_timedwait err  %d\n",
                    "IMP_FrameSource_SnapFrame", 0xe40, result);
            }
            pthread_mutex_unlock(mutex);
            pthread_mutex_unlock(&g_snapframe_mutex);
            return 0x80012000;
        }
    }
    if (arg2 == 0xa && arg6 != 0) {
        int32_t sz = arg3 * arg4 * 3;
        *(int32_t *)((char *)arg6 + 0x14) = ((uint32_t)sz >> 31) + sz >> 1;
    }
    pthread_mutex_unlock(mutex);
    pthread_mutex_unlock(&g_snapframe_mutex);
    imp_log_fun(2, IMP_Log_Get_Option(), 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xe4c,
        "IMP_FrameSource_SnapFrame", "%s chnNum:%d\n", "IMP_FrameSource_SnapFrame",
        *(int32_t *)(ch + 0x20));
    return result;
}
