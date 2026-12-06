extern unsigned char data_1e0124[];
extern int32_t _gp;

int32_t _ai_chn_disable_ref_wait(void *arg1, void *arg2)
{
    int32_t tv[2];
    int32_t abstime[2];
    int32_t threadid;
    int32_t ret;
    int32_t i;
    void *cond;
    void *mutex;

    gettimeofday(tv, NULL);
    threadid = *(int32_t *)((char *)arg1 + 0xc);

    ((void **)abstime)[0] = tv[0] + 5;
    ((void **)abstime)[1] = tv[1] * 1000;

    ret = pthread_kill(threadid, 0);
    if (ret != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x262,
            "_ai_chn_disable_ref_wait", "disable ref ai thread has exit!\n", &_gp);
        *(uint32_t *)((char *)arg2 + 4) = 0;
        return 0;
    }

    *(uint32_t *)((char *)arg2 + 0x128) = 0;
    *(uint32_t *)((char *)arg2 + 0x94) = 0;

    i = 0;
    mutex = (char *)arg1 + 0x2b8;
    cond = (char *)arg2 + 0xc8;

    while (i == 0) {
        ret = pthread_cond_timedwait(cond, mutex, abstime);
        if (ret == 0x91) {
            imp_log_fun(5, IMP_Log_Get_Option(), 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 0x26b,
                "_ai_chn_disable_ref_wait", "_ai_chn_disable_wait timeout\n", &_gp);
        }
        i = *(uint32_t *)((char *)arg2 + 0x94);
    }

    *(uint32_t *)((char *)arg2 + 0x94) = 0;
    return 0;
}
