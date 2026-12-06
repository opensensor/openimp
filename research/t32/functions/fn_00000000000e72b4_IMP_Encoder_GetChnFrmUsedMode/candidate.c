extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetChnFrmUsedMode(int32_t arg1, int32_t *arg2)
{
    int32_t *chn;
    int32_t opt;
    int32_t val;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c7b, "IMP_Encoder_GetChnFrmUsedMode", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c80, "IMP_Encoder_GetChnFrmUsedMode", "Invalid IMPEncoderAttrFrmUsed\n");
        return 0x80040010;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c86, "IMP_Encoder_GetChnFrmUsedMode", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    ((void **)arg2)[0] = *(int32_t *)((char *)chn + 0x84);
    ((void **)arg2)[1] = *(int32_t *)((char *)chn + 0x88);
    ((void **)arg2)[2] = *(int32_t *)((char *)chn + 0x8c);

    opt = IMP_Log_Get_Option();
    val = *chn;
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c8a, "IMP_Encoder_GetChnFrmUsedMode", "%s chnNum:%d\n", "IMP_Encoder_GetChnFrmUsedMode", val);

    return 0;
}
