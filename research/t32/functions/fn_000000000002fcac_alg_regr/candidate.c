int alg_regr(void* arg1, int32_t* arg2)
{
    uint32_t addr = (uint32_t)arg1 - 0x13200000;
    uint32_t log_opt;
    const char* msg;
    const char* func_name = "alg_regr";
    const char* file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/base/imp_mmap.c";
    const char* module_name = "imp_mmap";
    int line_no;

    if (addr >= 0x1000000) {
        log_opt = IMP_Log_Get_Option();
        msg = "addr is error\n";
        line_no = 174;
        goto log_call;
    }

    uint32_t mapbase = *(uint32_t *)0x202f3c;
    if (mapbase != 0) {
        uint32_t fd = *(uint32_t *)0x202e78;
        if (fd != 0) {
            *arg2 = *(uint32_t *)((char *)mapbase + addr);
            return 0;
        }
    }

    log_opt = IMP_Log_Get_Option();
    msg = "should alg_mmap first\n";
    line_no = 178;

log_call:
    imp_log_fun(6, log_opt, 2, module_name, file_name, line_no, func_name, msg, (void *)0x209aa0);
    return -1;
}
