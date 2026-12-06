int32_t __jz_video_sem_timedwait(void *sem, int32_t *timeout)
{
    int64_t abstime[2];
    int32_t nsec;
    int32_t sec;
    int32_t hi;
    int32_t sign;
    int32_t div;
    int32_t mul;

    if (clock_gettime(0, abstime) < 0) {
        imp_log_fun(4, IMP_Log_Get_Option(), 2, "VIDEOCOMMON", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c", 164, "__jz_video_sem_timedwait", "clock_gettime CLOCK_REALTIME failed\n");
        return -1;
    }

    nsec = (int32_t)abstime[1] + timeout[1];
    sec = (int32_t)abstime[0] + timeout[0];

    hi = (int32_t)((int64_t)nsec * 0x44b82fa1LL) >> 32;
    sign = nsec >> 31;
    div = (hi >> 28) - sign;
    mul = div * 1000000000;

    ((void **)abstime)[0] = sec + div;
    ((void **)abstime)[1] = nsec - mul;

    return sem_timedwait(sem, abstime);
}
