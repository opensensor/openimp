int32_t IMP_Encoder_SetChnAttrRcMode(int32_t arg1, int32_t *arg2)
{
    int32_t chnNum = arg1;
    int32_t *attr = arg2;
    int32_t result = 0;
    void *encoderBase = (void *)gEncoder;
    void *mutexBase = *(void **)((char *)encoderBase + 0x511c);
    void *channelBase = *(void **)((char *)encoderBase + 0x5120);
    void *mutex = (char *)mutexBase + chnNum * 0x18 + 0x14c;
    int32_t *chn = (int32_t *)((char *)channelBase + chnNum * 0x1698);
    int32_t created;
    int32_t encType;
    int32_t rcMode;
    uint8_t rc[144];
    uint8_t rc2[136];

    if (chnNum >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x163c, "IMP_Encoder_SetChnAttrRcMode", "Invalid Channel Num:%d\n", chnNum);
        result = 0x80040001;
        goto cleanup_return;
    }

    if (mutexBase == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1643, "IMP_Encoder_SetChnAttrRcMode", "Invalid Encoder\n");
        result = 0x80040008;
        goto cleanup_return;
    }

    pthread_mutex_lock(mutex);

    created = *chn;
    if (created < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x164b, "IMP_Encoder_SetChnAttrRcMode", "Encoder Channel%d hasn't been created\n", chnNum);
        pthread_mutex_unlock(mutex);
        result = 0x80040008;
        goto cleanup_return;
    }

    encType = chn[2];

    if (encType == 1) {
        memset(rc, 0, 0x90);
        rcMode = *attr;

        if (rcMode == 0) {
            *(uint32_t *)(rc + 4) = 0;
            *(uint32_t *)(rc + 8) = attr[1];
            *(uint32_t *)(rc + 12) = attr[2];
            *(uint32_t *)(rc + 16) = attr[3];
            *(uint8_t *)(rc + 28) = *(uint8_t *)((char *)attr + 16);
            goto h264_set_param;
        }

        if (rcMode == encType) {
            *(uint32_t *)(rc + 4) = rcMode;
            *(uint32_t *)(rc + 24) = *(uint32_t *)((char *)attr + 5);
            *(uint32_t *)(rc + 20) = *(uint8_t *)((char *)attr + 4);
            *(uint8_t *)(rc + 28) = *(uint8_t *)((char *)attr + 6);
            *(uint32_t *)(rc + 32) = *(uint32_t *)((char *)attr + 7);
            *(uint32_t *)(rc + 36) = *(uint8_t *)((char *)attr + 8);
            *(uint32_t *)(rc + 40) = *(uint32_t *)((char *)attr + 9);
            *(uint32_t *)(rc + 44) = attr[3];
            *(uint32_t *)(rc + 48) = *(int8_t *)((char *)attr + 16);
            *(uint32_t *)(rc + 52) = *(uint16_t *)((char *)attr + 18);
            *(uint32_t *)(rc + 56) = *(uint16_t *)((char *)attr + 20);
            *(uint32_t *)(rc + 72) = attr[6];
            *(uint32_t *)(rc + 80) = *(uint8_t *)((char *)attr + 28);
            *(uint32_t *)(rc + 76) = attr[8];
            *(uint32_t *)(rc + 84) = attr[9];
            *(uint32_t *)(rc + 88) = attr[10];
            *(uint32_t *)(rc + 92) = attr[11];
            *(uint32_t *)(rc + 144) = attr[12];
            goto h264_set_param;
        }

        if (rcMode == 2) {
            *(uint32_t *)(rc + 4) = rcMode;
            *(uint32_t *)(rc + 24) = *(uint32_t *)((char *)attr + 5);
            *(uint32_t *)(rc + 20) = *(uint8_t *)((char *)attr + 4);
            *(uint8_t *)(rc + 28) = *(uint8_t *)((char *)attr + 6);
            *(uint32_t *)(rc + 32) = *(uint32_t *)((char *)attr + 7);
            *(uint32_t *)(rc + 36) = *(uint8_t *)((char *)attr + 8);
            *(uint32_t *)(rc + 40) = *(uint32_t *)((char *)attr + 9);
            *(uint32_t *)(rc + 44) = attr[3];
            *(uint32_t *)(rc + 48) = *(int8_t *)((char *)attr + 16);
            *(uint32_t *)(rc + 120) = attr[5];
            *(uint32_t *)(rc + 116) = attr[6];
            *(uint32_t *)(rc + 124) = attr[7];
            *(uint32_t *)(rc + 132) = attr[8];
            *(uint32_t *)(rc + 136) = attr[9];
            *(uint32_t *)(rc + 140) = attr[10];
            *(uint32_t *)(rc + 144) = attr[11];
            goto h264_set_param;
        }

        if (rcMode == 3) {
            *(uint32_t *)(rc + 4) = rcMode;
            *(uint32_t *)(rc + 136) = attr[9];
            *(uint32_t *)(rc + 148) = *(uint8_t *)((char *)attr + 40);
            *(uint32_t *)(rc + 152) = *(uint8_t *)((char *)attr + 41);
            *(uint32_t *)(rc + 24) = *(uint32_t *)((char *)attr + 5);
            *(uint32_t *)(rc + 20) = *(uint8_t *)((char *)attr + 4);
            *(uint8_t *)(rc + 28) = *(uint8_t *)((char *)attr + 6);
            *(uint32_t *)(rc + 32) = *(uint32_t *)((char *)attr + 7);
            *(uint32_t *)(rc + 36) = *(uint8_t *)((char *)attr + 8);
            *(uint32_t *)(rc + 40) = *(uint32_t *)((char *)attr + 9);
            *(uint32_t *)(rc + 44) = attr[3];
            *(uint32_t *)(rc + 48) = *(int8_t *)((char *)attr + 16);
            *(uint32_t *)(rc + 120) = attr[5];
            *(uint32_t *)(rc + 116) = attr[6];
            *(uint32_t *)(rc + 124) = attr[7];
            *(uint32_t *)(rc + 132) = attr[8];
            *(uint8_t *)(rc + 156) = *(uint8_t *)((char *)attr + 42);
            *(uint32_t *)(rc + 160) = *(uint8_t *)((char *)attr + 43);
            *(uint32_t *)(rc + 164) = *(uint8_t *)((char *)attr + 44);
            *(uint32_t *)(rc + 168) = *(uint8_t *)((char *)attr + 45);
            *(uint32_t *)(rc + 140) = attr[12];
            *(uint32_t *)(rc + 144) = attr[13];
            goto h264_set_param;
        }

        if (rcMode == 4) {
            *(uint32_t *)(rc + 4) = rcMode;
            *(uint32_t *)(rc + 132) = attr[11];
            *(uint32_t *)(rc + 24) = *(uint32_t *)((char *)attr + 5);
            *(uint32_t *)(rc + 20) = *(uint8_t *)((char *)attr + 4);
            *(uint8_t *)(rc + 28) = *(uint8_t *)((char *)attr + 6);
            *(uint32_t *)(rc + 32) = *(uint32_t *)((char *)attr + 7);
            *(uint32_t *)(rc + 36) = *(uint8_t *)((char *)attr + 8);
            *(uint32_t *)(rc + 40) = *(uint32_t *)((char *)attr + 9);
            *(uint32_t *)(rc + 44) = attr[3];
            *(uint32_t *)(rc + 172) = attr[4];
            *(uint32_t *)(rc + 176) = attr[5];
            *(uint32_t *)(rc + 48) = *(int8_t *)((char *)attr + 24);
            *(uint32_t *)(rc + 120) = attr[7];
            *(uint32_t *)(rc + 180) = attr[8];
            *(uint32_t *)(rc + 184) = attr[9];
            *(
}
}
}
