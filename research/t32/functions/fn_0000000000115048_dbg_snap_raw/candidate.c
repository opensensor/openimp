int32_t dbg_snap_raw(void *arg1)
{
    void *df;
    int32_t snap_arg0;
    int32_t snap_arg1;
    int32_t snap_arg2;
    int32_t snap_arg3;
    int32_t snap_out0;
    int32_t snap_out1;
    int32_t snap_out2;
    int32_t snap_out3;
    int32_t snap_out4;
    int32_t snap_out5;
    int32_t snap_out6;
    int32_t snap_out7;
    int32_t ret;
    int32_t log_opt;
    int32_t line;
    int32_t flush_size;
    int32_t save_size;
    void *flush_ptr;
    void *save_ptr;
    char *fmt;
    char *func_name;
    char *tag;
    char *file_name;
    char *msg;

    if (arg1 == 0) {
        log_opt = IMP_Log_Get_Option();
        line = 0x314;
        tag = "IMP-ISP";
        file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c";
        func_name = "dbg_snap_raw";
        msg = "uinfo is NULL\n";
        imp_log_fun(6, log_opt, 2, tag, file_name, line, func_name, msg);
        return -1;
    }

    df = *(void **)((char *)arg1 + 0x10);
    if (df == 0) {
        log_opt = IMP_Log_Get_Option();
        line = 0x31a;
        tag = "IMP-ISP";
        file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c";
        func_name = "dbg_snap_raw";
        msg = "df is NULL\n";
        imp_log_fun(6, log_opt, 2, tag, file_name, line, func_name, msg);
        return -1;
    }

    snap_arg0 = *(int32_t *)((char *)df + 0x10);
    snap_arg1 = *(int32_t *)((char *)df + 0x94);
    snap_arg2 = *(int32_t *)((char *)df + 0x98);
    snap_arg3 = *(int32_t *)((char *)df + 0x9c);

    snap_out0 = snap_arg0;
    snap_out1 = snap_arg1;
    snap_out2 = snap_arg2;
    snap_out3 = snap_arg3;
    snap_out4 = 0;
    snap_out5 = 0;
    snap_out6 = 0;
    snap_out7 = 0;

    ret = IMP_FrameSource_SnapRaw_Start(&snap_out0);
    if (ret < 0) {
        log_opt = IMP_Log_Get_Option();
        line = 0x32b;
        tag = "IMP-ISP";
        file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c";
        func_name = "dbg_snap_raw";
        fmt = "%s(%d):IMP_FrameSource_SnapRaw_Start failed\n";
        imp_log_fun(6, log_opt, 2, tag, file_name, line, func_name, fmt, func_name, line);
        return ret;
    }

    flush_ptr = *(void **)((char *)&snap_out0 + 0x18);
    flush_size = *(int32_t *)((char *)&snap_out0 + 0x10);
    save_ptr = flush_ptr;
    save_size = flush_size * snap_arg1;

    IMP_FlushCache(save_ptr, save_size, 2);

    ret = save_to_file(save_ptr, save_size, (char *)df + 0x14);
    if (ret < 0) {
        log_opt = IMP_Log_Get_Option();
        line = 0x333;
        tag = "IMP-ISP";
        file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c
}
}
