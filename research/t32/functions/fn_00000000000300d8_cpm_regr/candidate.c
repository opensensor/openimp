int cpm_regr(unsigned int reg, int *value)
{
    volatile unsigned int *cpm_mapbase = (volatile unsigned int *)0x800068AC;
    volatile int *cpm_fd = (volatile int *)0x80006B0C;
    int (*get_option_fp)(unsigned int) = (int (*)(unsigned int))0x80007048;
    int (*log_fun_fp)(int, int, int, const char *, const char *, int,
                      const char *, const char *) =
        (int (*)(int, int, int, const char *, const char *, int,
                 const char *, const char *))0x80007418;
    const char *mod_mmap = (const char *)0x8000F000;
    const char *src_file = (const char *)0x8000F100;
    const char *fn_name  = (const char *)0x8000F200;
    const char *msg_mmap = (const char *)0x8000F300;
    const char *msg_addr = (const char *)0x8000F400;
    int logopt;

    reg += 0xF0000000u;
    if (reg < 4097) {
        if (*cpm_mapbase != 0) {
            if (*cpm_fd != 0) {
                *value = *(volatile unsigned int *)(*cpm_mapbase + reg);
                return 0;
            }
        }
        logopt = get_option_fp(reg);
        log_fun_fp(6, logopt, 2, mod_mmap, src_file,
                   269, fn_name, msg_mmap);
        return -1;
    }
    logopt = get_option_fp(reg);
    log_fun_fp(6, logopt, 2, mod_mmap, src_file,
               265, fn_name, msg_addr);
    return -1;
}
