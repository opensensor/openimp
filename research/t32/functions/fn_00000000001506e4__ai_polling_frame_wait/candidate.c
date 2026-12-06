int32_t _ai_polling_frame_wait(uintptr_t arg1, uint32_t arg2)
{
    uintptr_t s2 = arg1;
    uint32_t s0 = arg2;
    uint32_t s5;
    uint32_t s1;
    uint32_t s4 = (uint32_t)(s2 + 0x78);
    uint32_t s3 = (uint32_t)(s2 + 0xf8);
    uint32_t s6 = (uint32_t)((uintptr_t)&s6 + 0x28);
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t lo;
    uint32_t hi;
    uint32_t tv_sec;
    uint32_t tv_usec;
    uint32_t i;
    uint32_t abstime_sec;
    uint32_t abstime_nsec;

    _ai_chn_lock((void *)s2);

    gettimeofday((struct timeval *)((char *)&tv_sec), 0);

    s5 = 0x10624dd3;
    s5 = (uint32_t)(((uint64_t)s0 * s5) >> 32);
    v1 = s5 >> 6;
    a0 = v1 << 2;
    v0 = v1 << 7;
    v0 = v0 - a0;
    v1 = v0 + v1;
    v1 = v1 << 3;
    v1 = s0 - v1;

    t0 = v1 >> 29;
    v0 = v1 << 3;
    a1 = v1 << 8;
    t1 = v0 >> 27;
    a0 = t0 << 5;
    v0 = a1 - v0;
    a0 = t1 | a0;
    a1 = (a1 < v0) ? 1 : 0;
    a0 = a0 - t0;
    a0 = a0 - a1;

    t0 = v0 << 6;
    t1 = v0 >> 26;
    a1 = a0 << 6;
    v0 = t0 - v0;
    a1 = t1 | a1;
    t1 = (t0 < v0) ? 1 : 0;
    t0 = a1 - a0;
    a0 = v0 + v1;
    a1 = t0 - t1;
    v0 = (a0 < v0) ? 1 : 0;
    a1 = v0 + a1;
    v1 = a0 >> 26;
    v0 = a1 << 6;
    t0 = a0 << 6;
    a1 = v1 | v0;

    lo = t0;
    hi = a1;
    s5 = s5 >> 6;

    {
        uint64_t u = ((uint64_t)hi << 32) | lo;
        uint64_t v = 0x3b9aca00ULL;
        uint64_t q = __divdi3(u, v);
        uint64_t r = __moddi3(u, v);
        abstime_nsec = (uint32_t)r;
        abstime_sec = (uint32_t)(s0 / 1000 + tv_sec + q);
    }

    for (;;) {
        if (audio_buf_try_get_node(*(uint32_t *)((char *)s2 + 0x13c), 1) != 0) {
            _ai_chn_unlock((void *)s2, (void *)s4, (void *)s6);
            return 0;
        }

        i = pthread_cond_timedwait((void *)s3, (void *)s4, (void *)s6);
        if (i == 0x91) {
            break;
        }
    }

    imp_log_fun(5, IMP_Log_Get_Option(), 2, (void *)0x1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0x292, "_ai_polling_frame_wait",
                "_ai_polling_frame_wait timeout\n", (void *)0x209aa0);

    _ai_chn_unlock((void *)s2);
    return -1;
}
