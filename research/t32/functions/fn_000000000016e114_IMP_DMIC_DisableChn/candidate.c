int32_t IMP_DMIC_DisableChn(int32_t arg1, int32_t arg2)
{
    int32_t dev_idx = arg1;
    int32_t chn_idx = arg2;
    int32_t log_opt;
    int32_t ret;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7, s8;
    void *dmic_dev;
    void *chn_dev;
    void *mutex_ptr;
    void *cond_ptr;
    void *buf_ptr;
    int32_t tv[2];
    int32_t ts[2];
    uint32_t tid;
    int32_t i;
    int32_t v0_2;
    int32_t fp_1;
    int32_t s1_4;
    int32_t s3_5;
    int32_t s4_3;
    int32_t s1_5;
    int32_t v0_20;
    int32_t v0_21;
    int32_t v0_26;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x6f2, "IMP_DMIC_DisableChn", "DMIC Disable Chn.\n");

    if (dev_idx > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x6f5, "IMP_DMIC_DisableChn", "fun:%s, Invalid dmic device Id.\n", "IMP_DMIC_DisableChn");
        return -1;
    }

    if (chn_idx > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x6f9, "IMP_DMIC_DisableChn", "fun:%s,Invalid dmic device Id.\n", "IMP_DMIC_DisableChn");
        return -1;
    }

    s7 = dev_idx << 6;
    s4 = dev_idx << 9;
    s0 = s7 + s4;
    dmic_dev = (char *)dmic_dev + s0;

    if (*(int32_t *)((char *)dmic_dev + 4) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x6fe, "IMP_DMIC_DisableChn", "fun:%s, dmic device is no enabled.\n", "IMP_DMIC_DisableChn");
        return -1;
    }

    fp_1 = chn_idx << 3;
    v0_2 = chn_idx << 6;
    s1 = v0_2 - fp_1 - chn_idx;
    s1 = s1 << 3;
    s1_4 = s1 + s0;
    chn_dev = (char *)dmic_dev + s1_4;

    if (*(int32_t *)((char *)chn_dev + 0x84) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x703, "IMP_DMIC_DisableChn", "fun:%s, dmic device is already enable.\n", "IMP_DMIC_DisableChn");
        return -1;
    }

    mutex_ptr = (char *)dmic_dev + s0 + 0x34;
    ret = pthread_mutex_lock(mutex_ptr);
    if (ret != 0) {
        printf("err: %s,%d ret= %d\n", "IMP_DMIC_DisableChn", 0x708, pthread_mutex_lock(mutex_ptr));
        return ret;
    }

    gettimeofday((void *)tv, 0);
    tid = *(uint32_t *)((char *)dmic_dev + 0x14);
    ((void **)ts)[0] = tv[0] + 5;
    ((void **)ts)[1] = tv[1] * 1000;

    if (pthread_kill(tid, 0) != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0xf1, "_dmic_chn_disable_wait", "disable chn dmic thread has exit!.\n");
        *(int32_t *)((char *)chn_dev + 0x84) = 0;
    } else {
        *(int32_t *)((char *)chn_dev + 0x84) = 0;
        *(int32_t *)((char *)chn_dev + 0x174) = 0;
        i = 0;
        cond_ptr = (char *)dmic_dev + s1_4 + 0x180;
        while (i == 0) {
            ret = pthread_cond_timedwait(cond_ptr, mutex_ptr, (void *)ts);
            if (ret == 0x91) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(5, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0xfa, "_dmic_chn_disable_wait", "timeout\n");
                i = *(int32_t *)((char *)dmic_dev + s1_4 + 0x174);
            } else {
                i = *(int32_t *)((char *)dmic_dev + s1_4 + 0x174);
            }
        }
        *(int32_t *)((char *)dmic_dev + s1_4 + 0x174) = 0;
    }

    s3_5 = s1_4;
    buf_ptr = *(void **)((char *)dmic_dev + s3_5 + 0x230);
    audio_buf_free((uintptr_t)buf_ptr);

    v0_20 = pthread_mutex_unlock(mutex_ptr);
    if (v0_20 != 0) {
        printf("err: %s,%d ret= %d\n", "IMP_DMIC_DisableChn", 0x70b, pthread_mutex_unlock(mutex_ptr));
        return v0_20;
    }

    v0_21 = pthread_mutex_destroy((char *)dmic_dev + s3_5 + 0x114);
    s1_5 = -1;
    if (pthread_mutex_destroy((char *)dmic_dev + s3_5 + 0x12c) == 0) {
        s1_5 = (v0_21 != 0) ? 1 : 0;
    }

    s4_3 = s1_4;
    if (pthread_mutex_destroy((char *)dmic_dev + s4_3 + 0x144) != 0) {
        pthread_mutex_destroy((char *)dmic_dev + s4_3 + 0x15c);
    } else {
        v0_26 = pthread_mutex_destroy((char *)dmic_dev + s4_3 + 0x15c);
        if (v0_26 == 0 && s1_5 == 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(4, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x712, "IMP_DMIC_DisableChn", "EXIT DMIC Disable Chn.\n");
            return v0_26;
        }
    }

    printf("err:(%s,%d):deinit_audioProcess-mutex.\n", "IMP_DMIC_DisableChn", 0x70f);
    return -1;
}
