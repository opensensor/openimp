extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_RequestGDR(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t gdrFrames;
    int32_t logOpt;

    if (arg1 >= 16) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28ca, "IMP_Encoder_RequestGDR", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(6, logOpt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28d0, "IMP_Encoder_RequestGDR", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    if ((uint32_t)(arg2 - 2) >= 9) {
        gdrFrames = *(int32_t *)((char *)chn + 0x161c);
        if (gdrFrames == 0) {
            logOpt = IMP_Log_Get_Option();
            imp_log_fun(6, logOpt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28d9, "IMP_Encoder_RequestGDR", "gdrFrames %d is out of range[2, 10]!\n", arg2);
            return 0x80040002;
        }
        *(int32_t *)((char *)chn + 0x1624) = gdrFrames;
        logOpt = IMP_Log_Get_Option();
        imp_log_fun(3, logOpt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28d7, "IMP_Encoder_RequestGDR", "gdrFrames is out of range[2, 10], will set normal GDR value %d!\n", *(int32_t *)((char *)chn + 0x1624));
    } else {
        *(int32_t *)((char *)chn + 0x1624) = arg2;
    }

    *(uint8_t *)((char *)chn + 0x1620) = 1;
    logOpt = IMP_Log_Get_Option();
    imp_log_fun(3, logOpt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x28e1, "IMP_Encoder_RequestGDR", "%s chnNum:%d\n", "IMP_Encoder_RequestGDR", *chn);
    return 0;
}
