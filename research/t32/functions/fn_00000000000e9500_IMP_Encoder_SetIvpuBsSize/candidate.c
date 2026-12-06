int32_t IMP_Encoder_SetIvpuBsSize(uint32_t arg1)
{
    uint32_t *gEncoder;
    uint32_t *encoder_ctx;
    uint32_t log_opt;

    gEncoder = *(uint32_t **)(*(uint32_t *)(((char *)entry_gp) + -32636) + 20764);

    if (gEncoder != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
            0x1e36, "IMP_Encoder_SetIvpuBsSize",
            "you must call IMP_Encoder_SetIvpuBsSize before IMP_System_Init\n");
        return 0x80040080;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1e39, "IMP_Encoder_SetIvpuBsSize", "%s(%d)\n", "IMP_Encoder_SetIvpuBsSize", arg1);

    if (arg1 == 0) {
        return 0x80040002;
    }

    encoder_ctx = *(uint32_t **)(((char *)entry_gp) + -32740);
    *(uint32_t *)((char *)encoder_ctx + 2260) = arg1;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c",
        0x1e3e, "IMP_Encoder_SetIvpuBsSize", "%s ivpuBsSize:%d\n", "IMP_Encoder_SetIvpuBsSize", arg1);

    return 0;
}
