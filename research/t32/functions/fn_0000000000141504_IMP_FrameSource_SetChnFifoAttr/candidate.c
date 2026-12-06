int32_t IMP_FrameSource_SetChnFifoAttr(int32_t chnNum, int32_t *attr)
{
    uint32_t *fs;
    uint32_t *chn;
    uintptr_t logopt;
    int32_t result;
    uint32_t fifo0;
    uint32_t fifo1;
    int32_t ret;

    if (attr == 0) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa4c, "IMP_FrameSource_SetChnFifoAttr",
            "%s(): Parameter is wrong\n", "IMP_FrameSource_SetChnFifoAttr");
        ret = 0x80010002;
        goto cleanup;
    }

    if (chnNum >= 12) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa51, "IMP_FrameSource_SetChnFifoAttr",
            "%s(): Invalid chnNum %d\n", "IMP_FrameSource_SetChnFifoAttr", chnNum);
        ret = 0x80010001;
        goto cleanup;
    }

    fs = (uint32_t *)get_framesource();
    chn = (uint32_t *)((char *)fs + chnNum * 0x4c0);

    if (*(uint32_t *)((char *)chn + 0x34) != 1) {
        logopt = IMP_Log_Get_Option();
        imp_log_fun(6, logopt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xa58, "IMP_FrameSource_SetChnFifoAttr",
            "%s(): Please use between IMP_FrameSource_CreateChn and IMP_FrameSource_EnableChn\n",
            "IMP_FrameSource_SetChnFifoAttr");
        ret = 0x80010040;
        goto cleanup;
    }

    result = IMP_FrameSource_SetMaxDelay(chnNum, attr[0]);

    fifo1 = attr[1];
    *(uint32_t *)((char *)chn + 0x314) = fifo1;

    fifo0 = attr[0];
    logopt = IMP_Log_Get_Option();
    *(uint32_t *)((char *)chn + 0x310) = fifo0;

    imp_log_fun(3, logopt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0xa5f, "IMP_FrameSource_SetChnFifoAttr",
        "%s chnNum:%d\n", "IMP_FrameSource_SetChnFifoAttr",
        *(uint32_t *)((char *)chn + 0x20));

    ret = result;

cleanup:
    return ret;
}
