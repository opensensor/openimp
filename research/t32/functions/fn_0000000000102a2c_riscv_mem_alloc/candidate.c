extern int *gISPdev;
extern void *riscv_mem;
int riscv_mem_alloc(void)
{
    int result;
    int log_opt;
    int *errno_ptr;
    char *err_str;
    uint32_t mem_addr;

    if (*gISPdev == 1) {
        result = IMP_Alloc_direct(&riscv_mem, 0x4000, "riscv_mem", 1, 0);
    } else {
        result = IMP_Alloc_direct(&riscv_mem, 0x2000, "riscv_mem", 1, 0);
    }

    if (result < 0) {
        log_opt = IMP_Log_Get_Option();
        errno_ptr = __errno_location();
        err_str = strerror(*errno_ptr);
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x3a9, "riscv_mem_alloc",
            "[%s][%d]IMP Alloc riscv mem failed: %s\n",
            "riscv_mem_alloc", 0x3a9, err_str);
        return result;
    }

    log_opt = IMP_Log_Get_Option();
    mem_addr = *(uint32_t *)((char *)&riscv_mem_free + 0x84);
    imp_log_fun(4, log_opt, 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
        0x3ac, "riscv_mem_alloc",
        "[%s][%d] riscv mem = 0x%08x\n",
        "riscv_mem_alloc", 0x3ac, mem_addr);

    return 0;
}
