int32_t IMP_Encoder_SetJpegBsSize(uint32_t arg1)
{
    uint32_t *gEncoder;
    uint32_t *encoder_ctx;
    uint32_t log_opt;
    uint32_t ret;

    gEncoder = *(uint32_t **)0x22511c;
    if (gEncoder != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e46, "IMP_Encoder_SetJpegBsSize", "you must call IMP_Encoder_SetJpegBsSize before IMP_System_Init\n");
        return 0x80040080;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e49, "IMP_Encoder_SetJpegBsSize", "%s(%d)\n", "IMP_Encoder_SetJpegBsSize", arg1);

    if (arg1 == 0) {
        return 0x80040002;
    }

    encoder_ctx = *(uint32_t **)0x2008d0;
    *(uint32_t *)((char *)encoder_ctx + 2256) = arg1;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x1e4e, "IMP_Encoder_SetJpegBsSize", "%s jpegBsSize:%d\n", "IMP_Encoder_SetJpegBsSize", arg1);

    return 0;
}
