extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnFrmRate(int32_t arg1, int32_t *arg2)
{
    int32_t frmRateNum = arg2[0];
    int32_t frmRateDen = arg2[1];
    int32_t ret;
    int32_t *chn;
    int32_t *mutex;

    if (arg1 < 0 || arg1 >= 16) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1897, "IMP_Encoder_SetChnFrmRate", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (frmRateNum == 0 || frmRateDen == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x189c, "IMP_Encoder_SetChnFrmRate",
            "Invalid Param fps: pstFps->frmRateNum=%u, pstFps->frmRateDen=%u\n",
            frmRateNum, frmRateDen);
        return 0x80040002;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x18a3, "IMP_Encoder_SetChnFrmRate", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    c_reduce_fraction(&frmRateNum, &frmRateDen);

    mutex = (int32_t *)((char *)chn + 0x180);
    pthread_mutex_lock(mutex);
    *(int32_t *)((char *)chn + 0xec) = frmRateNum;
    *(int32_t *)((char *)chn + 0xf0) = frmRateDen;
    pthread_mutex_unlock(mutex);

    imp_log_fun(3, IMP_Log_Get_Option(), 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x18aa, "IMP_Encoder_SetChnFrmRate", "%s chnNum:%d\n", "IMP_Encoder_SetChnFrmRate", *chn);

    return 0;
}
