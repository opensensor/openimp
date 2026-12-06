int32_t IMP_FrameSource_ExternInject_DisableChn(int32_t arg1)
{
    int32_t chnNum;
    int32_t framesource;
    int32_t channel;
    int32_t retry;
    int32_t flushResult;
    int32_t attrType;
    int32_t fifo0;
    int32_t fifo1;
    int32_t channelOffset;
    int32_t channelBase;
    int32_t logOption;
    int32_t result;

    chnNum = arg1;

    if (chnNum >= 12) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x12c5,
            "IMP_FrameSource_ExternInject_DisableChn",
            "%s(): Invalid chnNum %d\n",
            "IMP_FrameSource_ExternInject_DisableChn",
            chnNum
        );
        return -1;
    }

    framesource = get_framesource();

    if (framesource == 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x12cc,
            "IMP_FrameSource_ExternInject_DisableChn",
            "%s(): FrameSource is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_ExternInject_DisableChn"
        );
        return -1;
    }

    channelOffset = ((chnNum << 2) + (chnNum << 4) - chnNum) << 6;
    channel = framesource + channelOffset;

    if (*(int32_t *)((char *)channel + 0x34) != 2) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(
            6,
            logOption,
            2,
            "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x12d3,
            "IMP_FrameSource_ExternInject_DisableChn",
            "%s(): chan%d isn't running\n",
            "IMP_FrameSource_ExternInject_DisableChn",
            chnNum
        );
        return -1;
    }

    *(int32_t *)((char *)channel + 0x34) = 1;
    retry = 11;

    while (1) {
        retry -= 1;
        flushResult = flush_module_tree_sync(
            *(int32_t *)((char *)(*(int32_t *)((char *)channel + 0x244)) + 4)
        );

        if (flushResult >= 0) {
            break;
        }

        if (retry == 0) {
            logOption = IMP_Log_Get_Option();
            attrType = *(int32_t *)((char *)channel + 0x84);
            imp_log_fun(
                6,
                logOption,
                2,
                "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x12df,
                "IMP_FrameSource_ExternInject_DisableChn",
                "flush_group_tree err:%s(%d),chnNum=%d, channel->attr.type=%d\n",
                "IMP_FrameSource_ExternInject_DisableChn",
                0x12df,
                chnNum,
                attrType
            );
            break;
        }
    }

    VBMFlushFrame(chnNum);
    VBMDestroyPool(chnNum);

    *(int32_t *)((char *)framesource + 0x18) -= 2;

    channelBase = framesource + channelOffset;
    fifo0 = *(int32_t *)((char *)channelBase + 0x418);
    if (fifo0 != 0) {
        fifo_free((int32_t *)fifo0);
    }

    fifo1 = *(int32_t *)((char *)channelBase + 0x414);
    if (fifo1 != 0) {
        fifo_free((int32_t *)fifo1);
    }

    sem_destroy((void *)((char *)framesource + channelOffset + 0x41c));

    logOption = IMP_Log_Get_Option();
    imp_log_fun(
        3,
        logOption,
        2,
        "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0x12ed,
        "IMP_FrameSource_ExternInject_DisableChn",
        "%s chnNum:%d\n",
        "IMP_FrameSource_ExternInject_DisableChn",
        *(int32_t *)((char *)framesource
}
