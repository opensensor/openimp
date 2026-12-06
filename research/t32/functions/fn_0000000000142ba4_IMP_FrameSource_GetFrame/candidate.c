int32_t IMP_FrameSource_GetFrame(int32_t chnNum, int32_t *frame)
{
    uint32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uint32_t v0, v1;
    uint32_t tv_sec, tv_nsec;
    uint32_t abstime_sec, abstime_nsec;
    uint32_t a0, a1;
    uint32_t log_opt;

    s1 = chnNum;
    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 3407, "IMP_FrameSource_GetFrame", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_GetFrame", chnNum);
        return 0x80010001;
    }

    s0 = chnNum << 2;
    s5 = chnNum << 4;
    s6 = (uint32_t)frame;
    s3 = s0 + s5;
    v0 = get_framesource();
    s3 = s3 - s1;
    s3 = s3 << 6;
    s4 = v0 + s3 + 0x2b0;
    s7 = v0 + s3;
    s2 = v0;
    pthread_mutex_lock((void *)s4);

    v0 = *(uint32_t *)((char *)s7 + 0x248);
    if (v0 > 0) {
        gettimeofday(&tv_sec, 0);
        tv_nsec = *(uint32_t *)((char *)&tv_sec + 4);
        a1 = *(uint32_t *)((char *)s7 + 0x2c8);
        v1 = tv_nsec << 7;
        v1 = v1 - (tv_nsec << 2);
        v1 = v1 + tv_nsec;
        v1 = v1 << 3;
        abstime_sec = tv_sec + 2;
        abstime_nsec = v1;
        v0 = *(uint32_t *)((char *)a1 + 4);

        if (a1 == v0) {
            pthread_cond_timedwait((void *)(s2 + s3 + 0x250), (void *)s4, &abstime_sec);
            v1 = *(uint32_t *)((char *)s7 + 0x2c8);
            v0 = *(uint32_t *)((char *)v1 + 4);
            if (v1 == v0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(6, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 3423, "IMP_FrameSource_GetFrame", "%s(): cannot get frame !\n", "IMP_FrameSource_GetFrame");
                pthread_mutex_unlock((void *)s4);
                return 0x80012000;
            }
        }

        a0 = *(uint32_t *)((char *)v0 + 8);
        a1 = *(uint32_t *)((char *)v0 + 4);
        *(uint32_t *)((char *)a0 + 4) = a1;
        a1 = *(uint32_t *)((char *)v0 + 4);
        *(uint32_t *)((char *)a1 + 8) = a0;
        *(uint32_t *)((char *)v0 + 8) = v0;
        *(uint32_t *)((char *)v0 + 4) = v0;

        v1 = s2 + s3;
        a0 = *(uint32_t *)((char *)v1 + 0x24c);
        if (a0 != 0) {
            a0 = *(uint32_t *)((char *)v0 + 0);
            v1 = *(uint32_t *)((char *)v1 + 0x408);
            if (v1 == 0) {
                v1 = *(uint32_t *)((char *)a0 + 0xc);
                v1 = (v1 + 0xf) & 0xfffffff0;
                *(uint32_t *)((char *)a0 + 0xc) = v1;
            }
        } else {
            a0 = *(uint32_t *)((char *)v0 + 0);
        }

        *(uint32_t *)s6 = a0;
        v1 = *(uint32_t *)((char *)v1 + 0x2cc);
        a0 = *(uint32_t *)((char *)v1 + 8);
        *(uint32_t *)((char *)a0 + 4) = v0;
        *(uint32_t *)((char *)v0 + 8) = a0;
        *(uint32_t *)((char *)v0 + 4) = v1;
        *(uint32_t *)((char *)v1 + 8) = v0;
    }

    pthread_mutex_unlock((void *)s4);
    log_opt = IMP_Log_Get_Option();
    v1 = s2 + s3;
    a0 = *(uint32_t *)((char *)v1 + 0x20);
    imp_log_fun(2, log_opt, 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 3439, "IMP_FrameSource_GetFrame", "%s chnNum:%d\n", "IMP_FrameSource_GetFrame", a0);
    return 0;
}
