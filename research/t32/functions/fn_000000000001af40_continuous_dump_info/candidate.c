int continuous_dump_info(void *arg1)
{
    void *info = arg1;
    void *head = arg1;
    int32_t total_used = 0;
    int32_t total_free = 0;
    int32_t carry_used = 0;
    int32_t carry_free = 0;
    int32_t reuse_val;
    const char *reuse_str;
    int32_t line;
    int32_t log_opt;
    int32_t sum_lo;
    int32_t sum_hi;
    int32_t n_lo;
    int32_t n_hi;
    uint64_t usage;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xb7, "continuous_dump_info", "\n================ continuous dump info ============\n");

    while (1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xb9, "continuous_dump_info", "\ninfo->addr = 0x%08x\n", *(uint32_t *)((char *)info + 8));

        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xba, "continuous_dump_info", "info->size = %d\n", *(uint32_t *)((char *)info + 0xc));

        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xbb, "continuous_dump_info", "info->used = %d\n", *(uint32_t *)((char *)info + 0x10));

        reuse_val = *(uint32_t *)((char *)info + 0x14);
        if (reuse_val == 0) {
            log_opt = IMP_Log_Get_Option();
            reuse_str = "UNUSABLE";
            line = 0xbd;
        } else if (reuse_val == 1) {
            log_opt = IMP_Log_Get_Option();
            reuse_str = "CAUTION";
            line = 0xbf;
        } else if (reuse_val == 2) {
            log_opt = IMP_Log_Get_Option();
            reuse_str = "FREE";
            line = 0xc1;
        } else if (reuse_val == 3) {
            log_opt = IMP_Log_Get_Option();
            reuse_str = "IDLE";
            line = 0xc3;
        } else {
            log_opt = IMP_Log_Get_Option();
            reuse_str = "UNKNOWN";
            line = 0xc5;
        }
        imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", line, "continuous_dump_info", "info->reuse = %s\n", reuse_str);

        if (*(uint32_t *)((char *)info + 0x10) == 1) {
            int32_t size = *(uint32_t *)((char *)info + 0xc);
            info = *(void **)((char *)info + 4);
            sum_lo = total_used + size;
            sum_hi = (sum_lo < (uint32_t)total_used ? 1 : 0) + carry_used + (size >> 31);
            total_used = sum_lo;
            carry_used = sum_hi;
            if (info == head) break;
        } else {
            int32_t size = *(uint32_t *)((char *)info + 0xc);
            info = *(void **)((char *)info + 4);
            sum_lo = total_free + size;
            sum_hi = (sum_lo < (uint32_t)total_free ? 1 : 0) + carry_free + (size >> 31);
            total_free = sum_lo;
            carry_free = sum_hi;
            if (info == head) break;
        }
    }

    sum_lo = total_used + total_free;
    sum_hi = (sum_lo < (uint32_t)total_used ? 1 : 0) + carry_used + carry_free;

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xd2, "continuous_dump_info", "\nMem Total Size: %d\n", sum_lo, sum_hi);

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xd3, "continuous_dump_info", "Mem Used  Size: %d\n", total_used, carry_used);

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xd4, "continuous_dump_info", "Mem Free  Size: %d\n", total_free, carry_free);

    log_opt = IMP_Log_Get_Option();
    
    n_lo = total_used << 2;
    n_hi = (total_used >> 30) | (carry_used << 2);
    
    sum_lo = n_lo + (total_used << 4);
    sum_hi = (sum_lo < (uint32_t)n_lo ? 1 : 0) + n_hi + (n_lo >> 30 | n_hi << 2);
    
    n_lo = sum_lo * 5;
    n_hi = (sum_lo < (uint32_t)(sum_lo * 5) ? 1 : 0) + sum_hi + (sum_lo >> 30 | sum_hi << 2);

    usage = __udivdi3(((uint64_t)n_hi << 32) | (uint32_t)n_lo, ((uint64_t)sum_hi << 32) | (uint32_t)sum_lo);

    imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xd5, "continuous_dump_info", "Mem Usage Rate: %lld%%\n", usage);

    log_opt = IMP_Log_Get_Option();
    return imp_log_fun(4, log_opt, 2, "Continuous Alloc", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/continuous_alloc.c", 0xd6, "continuous_dump_info", "\n=============== continuous dump info End ============\n");
}
