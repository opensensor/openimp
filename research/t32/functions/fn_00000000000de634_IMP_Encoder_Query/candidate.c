extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_Query(int32_t arg1, int32_t* arg2)
{
    int32_t *chn;
    int32_t opt;
    int32_t val0, val1, val2, val3, val4, val5;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1453, "IMP_Encoder_Query", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1459, "IMP_Encoder_Query", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    val0 = *(int32_t *)((char *)chn + 0xc0);
    val1 = *(int32_t *)((char *)chn + 0xc4);
    val2 = *(int32_t *)((char *)chn + 0xc8);
    val3 = *(int32_t *)((char *)chn + 0xcc);
    val4 = *(int32_t *)((char *)chn + 0xd0);
    val5 = *(int32_t *)((char *)chn + 0xd4);

    ((void **)arg2)[0] = val0;
    ((void **)arg2)[1] = val1;
    ((void **)arg2)[2] = val2;
    ((void **)arg2)[3] = val3;
    ((void **)arg2)[4] = val4;
    ((void **)arg2)[5] = val5;

    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x145e, "IMP_Encoder_Query", "%s chnNum:%d\n", "IMP_Encoder_Query", *chn);

    return 0;
}
