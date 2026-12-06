int32_t IMP_IVS_RegisterChn(int32_t arg1, int32_t arg2)
{
    uint32_t gIVS = *(uint32_t *)0x226244;
    uint32_t *chn_ptr;
    int32_t log_opt;
    int32_t line_num;
    const char *err_msg;

    if ((uint32_t)arg1 >= 2) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "GrpNum is error !\n";
        line_num = 614;
        goto log_and_return;
    }

    if ((uint32_t)arg2 >= 0x41) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "ChnNum is error !\n";
        line_num = 619;
        goto log_and_return;
    }

    if (gIVS == 0) {
        log_opt = IMP_Log_Get_Option();
        err_msg = "ivs_create_group error !\n";
        line_num = 625;
        goto log_and_return;
    }

    chn_ptr = (uint32_t *)((char *)gIVS + (arg2 << 3) + (arg2 << 6));

    if (*(chn_ptr + 14) == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, (void *)0x1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
            630, "IMP_IVS_RegisterChn",
            "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_RegisterChn");
        return -1;
    }

    if (*(chn_ptr + 16) != -1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(2, log_opt, 2, (void *)0x1e7660,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
            635, "IMP_IVS_RegisterChn",
            "IMP_IVS_RegisterChn(%d,%d) has been used !\n", arg1, arg2);
    }

    *(chn_ptr + 16) = arg1;
    return 0;

log_and_return:
    imp_log_fun(6, log_opt, 2, (void *)0x1e7660,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c",
        line_num, "IMP_IVS_RegisterChn", err_msg);
    return -1;
}
