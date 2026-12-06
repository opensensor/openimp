extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_GetMaxStreamCnt(int32_t arg1, int32_t *arg2)
{
    int32_t *chn;
    int32_t opt;

    if (arg1 >= 16) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1551, "IMP_Encoder_GetMaxStreamCnt", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn < 0) {
        opt = IMP_Log_Get_Option();
        imp_log_fun(6, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1557, "IMP_Encoder_GetMaxStreamCnt", "Encoder Channel%d hasn't been created\n", arg1);
        return 0x80040008;
    }

    *arg2 = *(int32_t *)((char *)chn + 0x1f4);
    opt = IMP_Log_Get_Option();
    imp_log_fun(3, opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x155b, "IMP_Encoder_GetMaxStreamCnt", "%s chnNum:%d, streamCnt:%d\n", "IMP_Encoder_GetMaxStreamCnt", *chn, *(int32_t *)((char *)chn + 0x1f4));
    return 0;
}
