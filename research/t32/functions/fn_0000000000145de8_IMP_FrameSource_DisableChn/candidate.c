int32_t IMP_FrameSource_DisableChn(int32_t arg1)
{
    int32_t chnNum = arg1;
    uintptr_t fs;
    uintptr_t offset;
    uintptr_t channel;
    uintptr_t channel20;
    uintptr_t joint;
    uintptr_t pool;
    uintptr_t semObj;
    uintptr_t other;
    uintptr_t tmp;
    uint32_t s1;
    uint32_t s3;
    uint32_t count;
    uint32_t idx;
    uint32_t value;
    uint32_t status;
    uint32_t attr;
    uint32_t fd;
    uint32_t err;
    uint32_t poolId;
    uint32_t poolSize;
    uint32_t retry;
    uint32_t logOpt;
    uint32_t streamOff;
    uint32_t clean0;
    uint32_t clean1;
    uint32_t clean2;
    uint32_t clean3;
    uint32_t clean4;
    uint32_t cancelErr;
    uint32_t joinErr;
    uint32_t ioctlErr;
    uint32_t flushErr;
    uint32_t deinitErr;
    uint32_t byteMask;
    uint32_t byteOld;
    uint32_t byteNew;
    uint32_t chnId;
    uint32_t type;
    uint32_t line;
    uint32_t invalidChn;
    uint32_t invalidFs;
    uint32_t notRunning;
    uint32_t pthreadFail;
    uint32_t ioctlFail;
    uint32_t deinitFail;
    uint32_t ok;

    invalidChn = 0x80010001u;
    invalidFs = 0x80010008u;
    notRunning = 0x80010040u;
    pthreadFail = 0x80011000u;
    ioctlFail = 0x80011000u;
    deinitFail = 0x80010008u;
    ok = 0;

    if (chnNum >= 12) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xb98, "IMP_FrameSource_DisableChn",
            "%s(): Invalid chnNum %d\n",
            "IMP_FrameSource_DisableChn", chnNum);
        return (int32_t)invalidChn;
    }

    fs = (uintptr_t)get_framesource();
    if (fs == 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xb9f, "IMP_FrameSource_DisableChn",
            "%s(): FrameSource is invalid,maybe system was not inited yet.\n",
            "IMP_FrameSource_DisableChn");
        return (int32_t)invalidFs;
    }

    s1 = (uint32_t)chnNum << 2;
    s3 = (uint32_t)chnNum << 4;
    offset = (uint32_t)((s1 + s3 - (uint32_t)chnNum) << 6);
    channel = fs + offset;
    channel20 = channel + 0x20;

    if (system_get_cpu_type() == 0) {
        joint = (uintptr_t)*(uint32_t *)((char *)channel + 0x438);
        if (joint != 0) {
            count = (uint32_t)*(uint8_t *)((char *)joint + 0xd);
            if (count != 0) {
                idx = 0;
                tmp = joint + 0x5c;
                do {
                    value = (uint32_t)*(uint8_t *)((char *)tmp);
                    idx += 1;
                    tmp += 0x10;
                    other = fs + (uint32_t)((value << 2) + (value << 4) - value) << 6;
                    if (value < 12 && *(uint32_t *)((char *)other + 0x43c) == 0) {
                        *(uint32_t *)((char *)other + 0x43c) = 1;
                        count = (uint32_t)*(uint8_t *)((char *)joint + 0xd);
                    }
                } while (idx < count);
            }
        }
    }

    status = *(uint32_t *)((char *)channel + 0x34);
    if (status != 2) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xbb6, "IMP_FrameSource_DisableChn",
            "%s(): chan%d isn't running\n",
            "IMP_FrameSource_DisableChn", chnNum);
        return (int32_t)notRunning;
    }

    attr = *(uint32_t *)((char *)channel + 0x84);
    if (attr == 0) {
        cancelErr = (uint32_t)pthread_cancel(*(uint32_t *)((char *)channel + 0x1f4));
        if (cancelErr != 0) {
            logOpt = IMP_Log_Get_Option();
            imp_log_fun(6, logOpt, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0xbbd, "IMP_FrameSource_DisableChn",
                "pthread_cancel failed, chn:%d, err:%d\n",
                *(uint32_t *)((char *)channel + 0x20), cancelErr);
            return (int32_t)pthreadFail;
        }

        joinErr = (uint32_t)pthread_join(*(uint32_t *)((char *)channel + 0x1f4), 0);
        if (joinErr != 0) {
            logOpt = IMP_Log_Get_Option();
            imp_log_fun(6, logOpt, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0xbc2, "IMP_FrameSource_DisableChn",
                "pthread_join failed, chn:%d, err:%d\n",
                *(uint32_t *)((char *)channel + 0x20), joinErr);
            return (int32_t)pthreadFail;
        }
    }

    semObj = (uintptr_t)*(uint32_t *)((char *)channel20 + 0x418);
    if (semObj != 0) {
        chnId = *(uint32_t *)((char *)channel20);
        byteMask = 1u << (chnId & 0x1f);
        byteOld = (uint32_t)*(uint8_t *)((char *)semObj + 0x5d);
        byteNew = byteOld | byteMask;
        *(uint8_t *)((char *)semObj + 0x5d) = (uint8_t)byteNew;
        sem_post((void *)(semObj + 0x4c));
    }

    *(uint32_t *)((char *)channel + 0x34) = 1;
    *(uint32_t *)((char *)channel + 0x408) = 0;
    VBMFlushFrame(chnNum);

    attr = *(uint32_t *)((char *)channel + 0x84);
    if (attr == 0) {
        fd = *(uint32_t *)((char *)channel + 0x1fc);
        streamOff = 1;
        ioctlErr = (uint32_t)ioctl((int32_t)fd, 0xc004548a, &streamOff);
        if (ioctlErr == 0xffffffffu) {
            logOpt = IMP_Log_Get_Option();
            imp_log_fun(6, logOpt, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0xbd2, "IMP_FrameSource_DisableChn",
                "[chn%d] TISP_VIDIOC_FRAME_STREAMOFF failed\n",
                chnNum);
            return (int32_t)ioctlFail;
        }

        fd = *(uint32_t *)((char *)channel + 0x1fc);
        clean0 = 0;
        clean1 = 1;
        clean2 = 2;
        clean3 = 0;
        clean4 = 0;
        ioctlErr = (uint32_t)ioctl((int32_t)fd, 0xc0145485, &clean0);
        if (ioctlErr == 0xffffffffu) {
            logOpt = IMP_Log_Get_Option();
            imp_log_fun(6, logOpt, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0xbdc, "IMP_FrameSource_DisableChn",
                "[chn%d] clean buffer error\n",
                chnNum);
            return (int32_t)ioctlFail;
        }

        *(uint32_t *)((char *)fs + 0x10) -= 1;
        close((int32_t)*(uint32_t *)((char *)channel + 0x1fc));
    }

    retry = 11;
    while (1) {
        retry -= 1;
        flushErr = (uint32_t)flush_module_tree_sync(
            (uintptr_t)*(uint32_t *)((char *)(uintptr_t)*(uint32_t *)((char *)channel + 0x244) + 4));
        if ((int32_t)flushErr >= 0) {
            break;
        }
        if (retry == 0) {
            logOpt = IMP_Log_Get_Option();
            type = *(uint32_t *)((char *)channel + 0x84);
            imp_log_fun(6, logOpt, 2, "Framesource",
                "/home_a/ingenic
}
}
}
