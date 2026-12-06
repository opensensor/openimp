int32_t ISP_MemoryAlloc(void *arg1, int32_t arg2)
{
    int32_t fd;
    int32_t ioctl_ret;
    int32_t var_28;
    int32_t var_24;
    int32_t mmap_ret;
    int32_t log_opt;

    fd = *(int32_t *)((char *)*(uint32_t *)0x10008084 + 0x2a8);
    if (fd < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4df, "ISP_MemoryAlloc", "ERR: [%s & %d]  CODE=%d", "ISP_MemoryAlloc", 0x4df, 0x1008);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4df, "ISP_MemoryAlloc", "MSG: Cannot open %s\n", fd);
        return 0xfffff008;
    }

    ioctl_ret = ioctl(*(int32_t *)((char *)*(uint32_t *)0x10008084 + 0x24), 0x800c543a, &var_28);
    if (ioctl_ret != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4e5, "ISP_MemoryAlloc", "ERR: [%s & %d]  CODE=%d", "ISP_MemoryAlloc", 0x4e5, 0x1001);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4e5, "ISP_MemoryAlloc", "MSG: TISP_VIDIOC_MEMORY_MALLOC ret %d error!\n", ioctl_ret);
        return 0xfffff001;
    }

    var_24 = *(int32_t *)((char *)arg1 + 0x84);
    *(int32_t *)((char *)arg1 + 0x84) = var_24;
    *(int32_t *)((char *)arg1 + 0x88) = arg2;
    *(int32_t *)((char *)arg1 + 0x90) = var_28;

    mmap_ret = (int32_t)mmap(0, arg2, 3, 1, fd, var_24);
    *(int32_t *)((char *)arg1 + 0x80) = mmap_ret;

    if (mmap_ret != -1) {
        return 0;
    }

    close(*(int32_t *)((char *)arg1 + 0x8c));
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4ee, "ISP_MemoryAlloc", "ERR: [%s & %d]  CODE=%d", "ISP_MemoryAlloc", 0x4ee, 0x1001);
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x4ee, "ISP_MemoryAlloc", "MSG: TISP_VIDIOC_MEMORY_MALLOC ret %d error!\n", 0);
    return 0xfffff001;
}
