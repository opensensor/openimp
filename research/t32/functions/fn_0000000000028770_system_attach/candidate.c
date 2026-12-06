int32_t system_attach(int32_t arg1, int32_t *arg2)
{
    int32_t var_28[8];
    int32_t ret;
    int32_t log_opt;
    int32_t mod_name;

    ret = system_get_bind_src(arg2, var_28);
    if (ret < 0) {
        goto error_log;
    }

    ret = system_unbind(var_28, arg2);
    if (ret < 0) {
        goto error_log;
    }

    ret = system_bind(var_28, arg1);
    if (ret < 0) {
        goto rollback_bind;
    }

    ret = system_bind(arg1, arg2);
    if (ret >= 0) {
        return ret;
    }

    system_unbind(var_28, arg1);

rollback_bind:
    system_bind(var_28, arg2);

error_log:
    log_opt = IMP_Log_Get_Option();
    mod_name = get_module(arg2[0], arg2[1]);
    imp_log_fun(6, log_opt, 2, "System",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
        0x153, "system_attach",
        "%s() error: attach %s error\n",
        "system_attach", mod_name);

    return ret;
}
