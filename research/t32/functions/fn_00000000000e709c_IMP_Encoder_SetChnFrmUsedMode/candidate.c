extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetChnFrmUsedMode(int32_t arg1, int32_t *arg2)
{
    int32_t *chn;
    int32_t opt;
    int32_t val0, val1, val2;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c64, "IMP_Encoder_SetChnFrmUsedMode", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    if (arg2 == 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c69, "IMP_Encoder_SetChnFrmUsedMode", "Invalid IMPEncoderAttrFrmUsed\n");
        return 0x80040010;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c6f, "IMP_Encoder_SetChnFrmUsedMode", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    val0 = arg2[0];
    val1 = arg2[1];
    val2 = arg2[2];
    ((void **)chn)[0x21] = val0;
    ((void **)chn)[0x22] = val1;
    ((void **)chn)[0x23] = val2;

    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1c73, "IMP_Encoder_SetChnFrmUsedMode", "%s chnNum:%d\n", "IMP_Encoder_SetChnFrmUsedMode", *chn);

    return 0;
}
