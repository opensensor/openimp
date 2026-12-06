int32_t zrt_get_ipc_buf(void)
{
    int32_t camera_mode;
    int32_t i;
    int32_t ipc_mem_size;
    int32_t log_opt;
    int32_t *buf_ptr;
    int32_t *gISPdev;
    int32_t *log_ctx;
    char *file_path;
    char *func_name;
    char *err_fmt;
    char *msg_fmt;

    gISPdev = *(int32_t **)((char *)&gISPdev + 0x24);
    camera_mode = *(int32_t *)((char *)gISPdev + 16280);

    if (camera_mode < 0) {
        return 0;
    }

    buf_ptr = (int32_t *)((char *)gISPdev + 16248);
    log_ctx = *(int32_t **)((char *)&gISPdev + 0x24);
    file_path = *(char **)((char *)&gISPdev + 0x24);
    func_name = *(char **)((char *)&gISPdev + 0x24);
    err_fmt = *(char **)((char *)&gISPdev + 0x24);
    msg_fmt = *(char **)((char *)&gISPdev + 0x24);

    for (i = 0; i < camera_mode; i++) {
        ipc_mem_size = ISP_GetIPCMem(i);
        *buf_ptr = ipc_mem_size;
        buf_ptr++;

        log_opt = IMP_Log_Get_Option();

        imp_log_fun(4, log_opt, 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x182, "zrt_get_ipc_buf", "IPC MEM(%d): size = %d\n", i, *buf_ptr);
    }

    return 0;
}
