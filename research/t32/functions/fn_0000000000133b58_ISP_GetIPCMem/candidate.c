int32_t ISP_GetIPCMem(int32_t arg1)
{
    int32_t fd;
    int32_t ret;
    int32_t log_opt;
    int32_t ipc_mem;
    void *gISPdev;
    void *log_ctx;
    char *file_path;
    char *func_name;
    char *err_fmt;
    char *msg_fmt;

    gISPdev = *(void **)((char *)&gISPdev + 0x24);
    fd = *(int32_t *)((char *)gISPdev + 0x24);
    ipc_mem = arg1;

    ret = ioctl(fd, 0x800c5439, &ipc_mem);

    if (ret == 0) {
        return ipc_mem;
    }

    log_opt = IMP_Log_Get_Option();
    log_ctx = *(void **)((char *)&gISPdev + 0x24);
    file_path = *(char **)((char *)&gISPdev + 0x24);
    func_name = *(char **)((char *)&gISPdev + 0x24);
    err_fmt = *(char **)((char *)&gISPdev + 0x24);
    msg_fmt = *(char **)((char *)&gISPdev + 0x24);

    imp_log_fun(6, log_opt, 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
        0x183f, "ISP_GetIPCMem",
        "ERR: [%s & %d]  CODE=%d", "ISP_GetIPCMem", 0x183f, 0x1001);

    log_opt = IMP_Log_Get_Option();

    imp_log_fun(6, log_opt, 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
        0x183f, "ISP_GetIPCMem",
        "MSG: Sensor %d TISP_VIDIOC_GET_IPC_BUF_INFO() error!\n", arg1);

    return 0xfffff001;
}
