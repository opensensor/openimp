extern unsigned char g_EncChannel[];
int32_t IMP_Encoder_SetMaxStreamCnt(int32_t arg1, int32_t arg2)
{
    int32_t *chn;
    int32_t log_opt;
    int32_t ret;

    if (arg1 >= 16) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x153f, "IMP_Encoder_SetMaxStreamCnt", "Invalid Channel Num:%d\n", arg1);
        return 0x80040001;
    }

    chn = (int32_t *)((char *)g_EncChannel + arg1 * 0x1698);

    if (*chn >= 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1545, "IMP_Encoder_SetMaxStreamCnt", "Max StreamCnt must be set before channel created, encChn=%d\n", arg1);
        return 0x80040080;
    }

    *(int32_t *)((char *)chn + 0x1f4) = arg2;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1549, "IMP_Encoder_SetMaxStreamCnt", "%s chnNum:%d, streamCnt:%d\n", "IMP_Encoder_SetMaxStreamCnt", *chn, arg2);

    return 0;
}
