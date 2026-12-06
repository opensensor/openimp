extern struct mutex chn_mutex;
extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnQpBoundsPerFrame(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t mode;
    int32_t qp_mode;
    int32_t params[6];
    void *encoder;
    int32_t *chn;
    pthread_mutex_init *mutex;
    pthread_mutex_init *chn_mutex;

    if (arg1 >= 16) {
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19c2,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "Invalid Channel Num:%d\n",
            arg1
        );
        return 0x80040001;
    }

    if (arg2 <= 0 || arg3 <= 0 || arg3 < arg2 || arg4 <= 0 || arg5 <= 0 || arg5 < arg4) {
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19c9,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "Invalid input qp value %d %d %d %d\n",
            arg2,
            arg3,
            arg4,
            arg5
        );
        return 0x80040002;
    }

    encoder = encoder;
    if (encoder == 0) {
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19d0,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "Invalid Encoder\n"
        );
        return 0x80040008;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);
    mutex = (pthread_mutex_init *)((char *)encoder + arg1 * 0x18 + 0x14c);
    pthread_mutex_lock(mutex);

    if (chn[0] < 0) {
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19d8,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "Encoder Channel%d hasn't been created\n",
            arg1
        );
        pthread_mutex_unlock(mutex);
        return 0x80040008;
    }

    mode = chn[2];

    if (mode == 0) {
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19de,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "unsupport to set qpbound channel:%d\n",
            arg1
        );
        result = 0x80040080;
        goto cleanup;
    }

    qp_mode = chn[0x11];

    if (qp_mode == 0 && (arg2 != arg3 || arg4 != arg5)) {
        result = 0x80040002;
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19e5,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "Invalid input qp value %d %d %d %d for FIXQP mode\n",
            arg2,
            arg3,
            arg4,
            arg5
        );
        goto cleanup;
    }

    if (mode == 1) {
        ((void **)params)[0] = 0;
        ((void **)params)[1] = 0;
        ((void **)params)[2] = arg3;
        ((void **)params)[3] = arg2;
        ((void **)params)[4] = arg5;
        ((void **)params)[5] = arg4;

        if (i264e_set_param((void *)(uintptr_t)chn[0x372], 19, (int32_t)(uintptr_t)params) == 0) {
            chn_mutex = (pthread_mutex_init *)((char *)chn + 384);
            pthread_mutex_lock(chn_mutex);

            qp_mode = chn[0x11];
            if (qp_mode == 0) {
                ((void **)chn)[0x12] = arg3;
                ((void **)chn)[0x13] = arg4;
            } else if (qp_mode == mode || qp_mode == 2 || qp_mode == 3 || qp_mode == 4 || qp_mode == 5) {
                *(uint8_t *)((char *)chn + 76) = (uint8_t)arg3;
                *(uint8_t *)((char *)chn + 77) = (uint8_t)arg2;
            }

            pthread_mutex_unlock(chn_mutex);

            imp_log_fun(
                3,
                IMP_Log_Get_Option(),
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1a36,
                "IMP_Encoder_SetChnQpBoundsPerFrame",
                "%s chnNum:%d, MinQP_I:%d, MaxQP_I:%d, MinQP_P:%d, MaxQP_P=%d\n",
                "IMP_Encoder_SetChnQpBoundsPerFrame",
                arg1,
                arg2,
                arg3,
                arg4,
                arg5
            );
            result = 0;
            goto cleanup;
        }

        result = 0x80040002;
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x19f5,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "i264e set qpbound failed, encchn:%d\n",
            arg1
        );
        goto cleanup;
    }

    if (mode == 2) {
        ((void **)params)[0] = 0;
        ((void **)params)[1] = 0;
        ((void **)params)[2] = arg3;
        ((void **)params)[3] = arg2;
        ((void **)params)[4] = arg5;
        ((void **)params)[5] = arg4;

        if (i265e_set_param(chn[0x178], 20, (int32_t)(uintptr_t)params) == 0) {
            chn_mutex = (pthread_mutex_init *)((char *)chn + 384);
            pthread_mutex_lock(chn_mutex);

            qp_mode = chn[0x11];
            if (qp_mode == 0) {
                ((void **)chn)[0x12] = arg3;
                ((void **)chn)[0x13] = arg4;
            } else if (qp_mode == mode || qp_mode == 1 || qp_mode == 3 || qp_mode == 4 || qp_mode == 5) {
                *(uint8_t *)((char *)chn + 76) = (uint8_t)arg3;
                *(uint8_t *)((char *)chn + 77) = (uint8_t)arg2;
            }

            pthread_mutex_unlock(chn_mutex);

            imp_log_fun(
                3,
                IMP_Log_Get_Option(),
                2,
                "Encoder",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
                0x1a36,
                "IMP_Encoder_SetChnQpBoundsPerFrame",
                "%s chnNum:%d, MinQP_I:%d, MaxQP_I:%d, MinQP_P:%d, MaxQP_P=%d\n",
                "IMP_Encoder_SetChnQpBoundsPerFrame",
                arg1,
                arg2,
                arg3,
                arg4,
                arg5
            );
            result = 0;
            goto cleanup;
        }

        result = 0x80040002;
        imp_log_fun(
            6,
            IMP_Log_Get_Option(),
            2,
            "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1a1a,
            "IMP_Encoder_SetChnQpBoundsPerFrame",
            "i265e set qpbound failed, encchn:%d\n",
            arg1
        );
        goto cleanup;
    }

    imp_log_fun(
        3,
        IMP_Log_Get_Option(),
        2,
        "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1a36,
        "IMP_Encoder_SetChnQpBoundsPerFrame",
        "%s chnNum:%d, MinQP_I:%d, MaxQP_I:%d, MinQP_P:%d, MaxQP_P=%d\n",
        "IMP_Encoder_SetChnQpBoundsPerFrame",
        arg1,
        arg2,
        arg3,
        arg4,
        arg5
    );
    result = 0;

cleanup:
    pthread_mutex_unlock(mutex);
    return result;
}
