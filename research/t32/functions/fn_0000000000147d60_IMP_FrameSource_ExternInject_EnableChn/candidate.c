int32_t IMP_FrameSource_ExternInject_EnableChn(int32_t arg1)
{
    int32_t chn = arg1;
    int32_t framesource;
    int32_t s3, s5, s0, s1;
    int32_t *chn_ptr;
    int32_t *dst;
    int32_t *src;
    int32_t i;
    int32_t s6;
    int32_t fifo1;
    int32_t fifo2;
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t t0;
    int32_t s7;
    int32_t s2;
    int32_t var_108[7];
    int32_t var_104;
    int32_t var_100;
    int32_t var_3c;
    int32_t var_38;
    int32_t var_34;
    int32_t var_30;
    int32_t var_110;

    if (chn >= 12) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x126f, "IMP_FrameSource_ExternInject_EnableChn",
            "%s(): Invalid chnNum %d\n",
            "IMP_FrameSource_ExternInject_EnableChn", chn);
        return -1;
    }

    framesource = get_framesource();
    s2 = framesource;
    if (framesource == 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1276, "IMP_FrameSource_ExternInject_EnableChn",
            "%s(): FrameSource is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_ExternInject_EnableChn");
        return -1;
    }

    s3 = chn << 2;
    s5 = chn << 4;
    s0 = s3 + s5;
    s0 = s0 - chn;
    s0 = s0 << 6;
    s1 = framesource + s0;

    if (*(int32_t *)((char *)s1 + 0x34) == 2) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(5, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x127c, "IMP_FrameSource_ExternInject_EnableChn",
            "%s(%d):chn=%d, channel->state is run\n",
            "IMP_FrameSource_ExternInject_EnableChn", 0x127c, chn);
        return 0;
    }

    a0 = s0 + 0x20;
    chn_ptr = (int32_t *)((char *)framesource + a0);
    v0 = do_reset_channel_attr(chn_ptr);
    if (v0 < 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1282, "IMP_FrameSource_ExternInject_EnableChn",
            "%s(): chn %d reset channel attr error\n",
            "IMP_FrameSource_ExternInject_EnableChn", chn);
        return -1;
    }

    a0 = s0 + 0x3b0;
    v0 = mpcparam_init((uintptr_t)((char *)framesource + a0));
    if (v0 < 0) {
        return -1;
    }

    src = (int32_t *)((char *)s1 + 0x114);
    dst = var_108;
    s1 = (int32_t *)((char *)s1 + 0x1d4);
    do {
        t0 = src[0];
        a3 = src[1];
        a2 = src[2];
        a0 = src[3];
        src = src + 4;
        ((void **)dst)[0] = t0;
        ((void **)dst)[1] = a3;
        ((void **)dst)[2] = a2;
        ((void **)dst)[3] = a0;
        dst = dst + 4;
    } while (src != s1);

    a2 = src[0];
    a0 = src[1];
    v0 = src[2];
    ((void **)dst)[0] = a2;
    ((void **)dst)[1] = a0;
    ((void **)dst)[2] = v0;

    s1 = s3 + s5;
    s1 = s1 - chn;
    s1 = s1 << 6;
    s1 = framesource + s1;

    v0 = *(int32_t *)((char *)s1 + 0x50);
    v1 = *(int32_t *)((char *)s1 + 0x4c);
    t0 = *(int32_t *)((char *)s1 + 0x80);
    var_100 = v0;
    var_104 = t0;
    var_3c = v1;
    var_38 = (int32_t)externinject_get_frame;
    var_34 = (int32_t)externinject_release_frame;

    a0 = chn;
    a1 = (int32_t)var_108;
    a2 = (int32_t)&var_38;
    a3 = framesource;
    v0 = VBMCreatePool(a0, (void *)a1, (void *)a2, (void *)a3);
    if (v0 < 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1296, "IMP_FrameSource_ExternInject_EnableChn",
            "%s(): Failed to VBMCreatePool!\n",
            "IMP_FrameSource_ExternInject_EnableChn");
        return -1;
    }

    s6 = *(int32_t *)((char *)s1 + 0x80);
    v0 = s3 + s5;
    if (s6 == 0) {
        goto label_147f90;
    }

    s6 = s6 + 1;
    v0 = fifo_alloc(s6, 4);
    *(int32_t *)((char *)s1 + 0x414) = v0;
    if (v0 == 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x129f, "IMP_FrameSource_ExternInject_EnableChn",
            "Failed to fifo_alloc chn:%d\n", chn);
        return -1;
    }

    i = 0;
    s7 = (int32_t)&var_110;
    if (*(int32_t *)((char *)s1 + 0x80) != 0) {
        do {
            var_110 = chn + i;
            a0 = *(int32_t *)((char *)s1 + 0x414);
            a1 = s7;
            fifo_put((int32_t *)a0, (void *)a1);
            i = i + 1;
        } while ((uint32_t)i < (uint32_t)(*(int32_t *)((char *)s1 + 0x80)));
    }

    v0 = fifo_alloc(s6, 4);
    a0 = s3 + s5;
    a0 = a0 - chn;
    a0 = a0 << 6;
    v1 = framesource + a0;
    *(int32_t *)((char *)v1 + 0x418) = v0;
    if (v0 == 0) {
        v0 = IMP_Log_Get_Option();
        imp_log_fun(6, v0, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x12ab, "IMP_FrameSource_ExternInject_EnableChn",
            "Failed to externinject_use_fifo chn:%d\n", chn);
        return -1;
    }

    a0 = (int32_t)((char *)framesource + a0 + 0x41c);
    a1 = 0;
    a2 = *(int32_t *)((char *)v1 + 0x80);
    sem_init((void *)a0, a1, a2);
    v0 = s3 + s5;

label_147f90:
    s0 = v0 - chn;
    s0 = s0 << 6;
    s0 = framesource + s0;
    *(int32_t *)((char *)s0 + 0x34) = 2;
    *(int32_t *)((char *)s0 + 0x2d4) = 0;
    *(int32_t *)((char *)s0 + 0x2d8) = 0;
    v0 = *(int32_t *)((char *)framesource + 0x18);
    v0 = v0 + 2;
    *(int32_t *)((char *)framesource + 0x18) = v0;

    v0 = IMP_Log_Get_Option();
    a0 = *(int32_t *)((char *)s0 + 0x20);
    a1 = v0;
    imp_log_fun(3, a1, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x12b8, "IMP_FrameSource_ExternInject_EnableChn",
        "%s chnNum:%d\n",
        "IMP_FrameSource_ExternInject_EnableChn", a0);

    return 0;
}
