extern void *ivdc_mapbase;
extern void *ivdc_fd;
extern uint32_t _gp;
int32_t ivdc_regr(void* arg1, int32_t* arg2)
{
    uint32_t addr = (uint32_t)arg1 - 0x13100000;
    uint32_t mapbase;
    uint32_t fd;
    uint32_t val;
    uint32_t log_opt;
    const char* msg;
    const char* func;
    uint32_t line;

    if (addr >= 0x80001) {
        log_opt = IMP_Log_Get_Option();
        msg = "addr is error\n";
        func = "ivdc_regr";
        line = 83;
        goto log_call;
    }

    mapbase = *(uint32_t *)ivdc_mapbase;
    if (mapbase == 0) {
        log_opt = IMP_Log_Get_Option(addr);
        msg = "should ivdc_mmap first\n";
        func = "ivdc_regr";
        line = 87;
        goto log_call;
    }

    fd = *(uint32_t *)ivdc_fd;
    if (fd == 0) {
        log_opt = IMP_Log_Get_Option(addr);
        msg = "should ivdc_mmap first\n";
        func = "ivdc_regr";
        line = 87;
        goto log_call;
    }

    val = *(uint32_t *)((char *)mapbase + addr);
    *arg2 = val;
    return 0;

log_call:
    imp_log_fun(6, log_opt, 2, "imp_mmap", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/base/imp_mmap.c", line, func, msg, &_gp);
    return -1;
}
