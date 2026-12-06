int system_unbind(int32_t *arg1, int32_t *arg2)
{
    int32_t src_mod;
    int32_t dst_mod;
    int32_t log_opt;
    int32_t src_id;
    int32_t src_chn;
    int32_t src_dev;
    int32_t dst_id;
    int32_t dst_chn;
    int32_t dst_dev;

    src_mod = get_module(arg1[0], arg1[1]);
    dst_mod = get_module(arg2[0], arg2[1]);

    if (src_mod == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 270, "system_unbind", "%s() error: invalid src channel(%d.%d.%d)\n", "system_unbind", arg1[0], arg1[1], arg1[2]);
        return -1;
    }

    if (dst_mod == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 276, "system_unbind", "%s() error: invalid dst channel(%d.%d.%d)\n", "system_unbind", arg2[0], arg2[1], arg2[2]);
        return -1;
    }

    log_opt = IMP_Log_Get_Option();
    src_id = arg1[0];
    src_chn = arg1[1];
    src_dev = arg1[2];
    dst_id = arg2[0];
    dst_chn = arg2[1];
    dst_dev = arg2[2];

    imp_log_fun(3, log_opt, 2, "System", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c", 282, "system_unbind", "%s(): unbind DST-%s(%d.%d.%d) from SRC-%s(%d.%d.%d)\n", "system_unbind", dst_mod, dst_id, dst_chn, dst_dev, src_mod, src_id, src_chn, src_dev);

    UnBindObserverFromSubject(src_mod, dst_mod);

    return 0;
}
