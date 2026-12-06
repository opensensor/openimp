extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_PadFrame(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    int32_t result;
    int32_t *chan;
    void *opt;
    void *node;
    void *constraints;
    void (*callback)(int32_t, int32_t) = (void (*)(int32_t, int32_t))(uintptr_t)arg4;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1caf,
            "IMP_Encoder_PadFrame", "Invalid Channel Num:%d\n", arg1);
        result = 0x80040001;
        goto cleanup;
    }

    chan = (int32_t *)(*(void **)((char *)&g_EncChannel + 0x5120) + arg1 * 0x1698);
    if (chan == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cb6,
            "IMP_Encoder_PadFrame", "Invalid Channel Num:%d\n", arg1);
        result = 0x80040008;
        goto cleanup;
    }

    if (arg2 == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cbc,
            "IMP_Encoder_PadFrame", "Invalid frame\n");
        result = 0x80040010;
        goto cleanup;
    }

    if (chan[0] < 0 || chan[0x52] <= 0) {
        result = 0x80040080;
        goto cleanup;
    }

    if (chan[2] != 1) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(3, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ce3,
            "IMP_Encoder_PadFrame", "%s chnNum:%d\n", "IMP_Encoder_PadFrame", chan[0]);
        return 0;
    }

    if (chan[0x52c] == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cdd,
            "IMP_Encoder_PadFrame", "Channel%d is not enable the padFrame function\n", arg1);
        result = 0x80040080;
        goto cleanup;
    }

    if (__jz_video_sem_timedwait((void *)((char *)chan + 0x14b8), (int32_t *)((char *)chan + 0x15a0)) < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cca,
            "IMP_Encoder_PadFrame", "padFreeHandlerSem timedwait failed\n");
        result = 0x80044000;
        goto cleanup;
    }

    constraints = *(void **)((char *)chan + 0x14e8);
    node = 0;
    __jz_imp_video_pop_queue(constraints, (char *)constraints + 0x18, (int32_t *)&node);
    if (node == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cd1,
            "IMP_Encoder_PadFrame", "padConstraints's freeListQueue is NULL\n");
        result = 0x80040400;
        goto cleanup;
    }

    {
        int32_t *frame = *(int32_t **)((char *)node + 8);
        ((void **)frame)[0] = arg2;
        ((void **)frame)[1] = arg3;
        ((void **)frame)[2] = arg4;
    }
    __jz_imp_video_push_queue_tail((char *)constraints + 0x20, (char *)constraints + 0x38);
    sem_post((void *)((char *)chan + 0x14c8));

    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1ce3,
        "IMP_Encoder_PadFrame", "%s chnNum:%d\n", "IMP_Encoder_PadFrame", chan[0]);
    return 0;

cleanup:
    callback(arg2, arg3);
    return result;
}
