int alg_regw(void* arg1, int32_t arg2)
{
    uint32_t addr = (uint32_t)arg1 - 0x13200000;
    uint32_t log_opt;
    uint32_t map_base;
    uint32_t fd_val;
    uint32_t line_no;
    const char* msg;
    const char* func_name = "alg_regw";
    const char* file_name = "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/base/imp_mmap.c";
    const char* module_name = "imp_mmap";

    if (addr >= 0x1000000) {
        log_opt = IMP_Log_Get_Option();
        msg = "addr is error\n";
        line_no = 196;
        goto log_call;
    }

    extern uint32_t *__got_alg_mapbase;
    map_base = *__got_alg_mapbase;
    if (map_base == 0) {
        log_opt = IMP_Log_Get_Option((void*)addr);
        msg = "should alg_mmap first\n";
        line_no = 200;
        goto log_call;
    }

    extern uint32_t *__got_alg_fd;
    fd_val = *__got_alg_fd;
    if (fd_val == 0) {
        log_opt = IMP_Log_Get_Option((void*)addr);
        msg = "should alg_mmap first\n";
        line_no = 200;
        goto log_call;
    }

    *(uint32_t *)(map_base + addr) = arg2;
    return 0;

log_call:
    extern uint32_t _gp;
    imp_log_fun(6, log_opt, 2, module_name, file_name, line_no, func_name, msg, &_gp);
    return -1;
}
