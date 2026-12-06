int32_t system_exit(void)
{
    extern void *_gp;
    void *sys_funcs = *(void **)((char *)_gp + -32016);
    void *sys_funcs_end = (char *)sys_funcs + 240;
    const char *tag = *(const char **)((char *)_gp + -32720) + 27296;
    const char *file = *(const char **)((char *)_gp + -32696) - 31328;
    const char *func = *(const char **)((char *)_gp + -32720) + 28784;
    const char *fmt1 = *(const char **)((char *)_gp + -32720) + 27320;
    const char *fmt2 = *(const char **)((char *)_gp + -32720) + 27436;
    int32_t log_opt = IMP_Log_Get_Option();

    imp_log_fun(3, log_opt, 2, tag, file, 154, func, fmt1, func);

    while (sys_funcs != sys_funcs_end) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(3, log_opt, 2, tag, file, 158, func, fmt2, sys_funcs);
        (*(void (**)(void))((char *)sys_funcs + 0x24))();
        sys_funcs = (char *)sys_funcs + 48;
    }

    return 0;
}
