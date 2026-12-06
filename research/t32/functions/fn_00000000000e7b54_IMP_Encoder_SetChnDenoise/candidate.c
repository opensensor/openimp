extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnDenoise(int32_t arg1, void* arg2)
{
    int32_t chnNum = arg1;
    void* denoiseParam = arg2;
    int32_t* chnPtr;
    int32_t denoiseVal;
    int32_t denoiseVal2;
    int32_t denoiseVal3;
    uint8_t denoiseFlag;
    int32_t ret;

    if (chnNum >= 16) {
        ret = IMP_Log_Get_Option();
        imp_log_fun(6, ret, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cf7, "IMP_Encoder_SetChnDenoise", "Invalid Channel Num:%d\n", chnNum);
        return 0x80040001;
    }

    chnPtr = g_EncChannel + chnNum * 0x1698;

    if (*chnPtr < 0) {
        ret = IMP_Log_Get_Option();
        imp_log_fun(6, ret, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1cfd, "IMP_Encoder_SetChnDenoise", "Encoder Channel%d hasn't been created\n", chnNum);
        return 0x80040008;
    }

    if (*(int32_t *)((char *)chnPtr + 8) != 1) {
        ret = IMP_Log_Get_Option();
        imp_log_fun(3, ret, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1d19, "IMP_Encoder_SetChnDenoise", "%s chnNum:%d\n", "IMP_Encoder_SetChnDenoise", *chnPtr);
        return 0;
    }

    denoiseVal = *(int32_t *)((char *)denoiseParam + 4);
    denoiseVal2 = *(int32_t *)((char *)denoiseParam + 8);
    denoiseVal3 = *(int32_t *)((char *)denoiseParam + 12);
    denoiseFlag = *(uint8_t *)((char *)chnPtr + 0x90);

    if (denoiseFlag == 0) {
        denoiseVal = 0;
    }

    if (i264e_set_param(*(int32_t *)((char *)chnPtr + 0xdc8), 8, &denoiseVal) != 0) {
        ret = IMP_Log_Get_Option();
        imp_log_fun(6, ret, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1d0c, "IMP_Encoder_SetChnDenoise", "i264e set denoise param failed, encchn:%d\n", chnNum);
        return 0x80040002;
    }

    *(int32_t *)((char *)chnPtr + 0x94) = denoiseVal;
    *(int32_t *)((char *)chnPtr + 0x98) = denoiseVal2;
    *(int32_t *)((char *)chnPtr + 0x9c) = denoiseVal3;

    if (denoiseFlag == 0) {
        *(int32_t *)((char *)chnPtr + 0x94) = 0;
    }

    ret = IMP_Log_Get_Option();
    imp_log_fun(3, ret, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1d19, "IMP_Encoder_SetChnDenoise", "%s chnNum:%d\n", "IMP_Encoder_SetChnDenoise", *chnPtr);
    return 0;
}
