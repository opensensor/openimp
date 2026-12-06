extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_PollingStream(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t ret;
    int32_t param;
    int32_t tv_sec;
    int32_t tv_nsec;
    uint32_t hi;
    uint32_t q;
    uint32_t r;

    if (arg1 >= 0x10) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x14d1, "IMP_Encoder_PollingStream", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*(int32_t *)chn < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x14d7, "IMP_Encoder_PollingStream", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if (*(uint8_t *)((char *)chn + 0xc0) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x14db, "IMP_Encoder_PollingStream", "Channel%d hasn't been registered\n", arg1);
        return 0x80040008;
    }

    param = sched_get_priority_max(2);
    pthread_setschedparam(pthread_self(), 2, &param);

    if (arg2 != 0) {
        hi = (uint32_t)(((uint64_t)(uint32_t)arg2 * 0x10624dd3ULL) >> 32);
        q = hi >> 6;
        r = arg2 - (q * 1000);
        tv_sec = (int32_t)q;
        tv_nsec = (int32_t)(r * 1000000);
        ret = __jz_video_sem_timedwait((char *)chn + 0x170, &tv_sec);
    } else {
        ret = sem_wait((char *)chn + 0x170);
    }

    if (ret < 0) {
        return 0x80044000;
    }

    imp_log_fun(2, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x14e7, "IMP_Encoder_PollingStream", "%s chnNum:%d\n", "IMP_Encoder_PollingStream", *(int32_t *)chn);

    return 0;
}
