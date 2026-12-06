int32_t system_detach(int32_t arg1, int32_t *arg2)
{
    int32_t var_28[8];
    int32_t ret;
    int32_t log_opt;
    int32_t mod_name;

    ret = system_get_bind_src(arg1, var_28);
    if (ret < 0) {
        goto cleanup;
    }

    ret = system_unbind(var_28, arg1);
    if (ret < 0) {
        goto cleanup;
    }

    ret = system_unbind(arg1, arg2);
    if (ret < 0) {
        goto rollback_1;
    }

    ret = system_bind(var_28, arg2);
    if (ret < 0) {
        system_bind(arg1, arg2);
        goto rollback_1;
    }

    return ret;

rollback_1:
    system_bind(var_28, arg1);

cleanup:
    log_opt = IMP_Log_Get_Option();
    mod_name = get_module(arg2[0], arg2[1]);
    imp_log_fun(6, log_opt, 2, "System",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
        0x173, "system_detach",
        "%s() error: detach %s error\n", "system_detach", mod_name);
    return ret;
}
