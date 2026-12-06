extern unsigned char g_tnpu_alloc[];
extern unsigned char g_tnpu_fd[];
extern unsigned char g_tnpu_size[];
int32_t tnpu_alloc_mem(void)
{
    int32_t access_result;
    int32_t fd;
    int32_t close_result;
    int32_t ioctl_result;
    int32_t alloc_result;
    int32_t log_option;
    int32_t version;
    int32_t tnpu_size;
    int32_t alloc_field_84;
    int32_t alloc_field_80;
    int32_t errno_value;
    char *error_string;
    void *alloc_object;
    void *size_object;
    void *fd_object;

    access_result = access("/dev/ingenic-npu", 6);
    if (access_result == -1) {
        return access_result;
    }

    fd = open("/dev/ingenic-npu", 2);
    g_tnpu_fd = fd;

    if (fd < 0) {
        log_option = IMP_Log_Get_Option();
        errno_value = *__errno_location();
        error_string = strerror(errno_value);
        return imp_log_fun(
            6,
            log_option,
            2,
            "System",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_interface.c",
            0x49,
            "tnpu_alloc_mem",
            "[%s][%d]open warning:%s\n",
            "tnpu_alloc_mem",
            0x49,
            error_string
        );
    }

    version = 0;
    read(fd, &version, 4);

    if (version < 0x1020b) {
        log_option = IMP_Log_Get_Option();
        imp_log_fun(
            5,
            log_option,
            2,
            "System",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_interface.c",
            0x51,
            "tnpu_alloc_mem",
            "[%s][%d]tnpu driver version(0x%x) too old,need update at least(0x1020b)\n",
            "tnpu_alloc_mem",
            0x51,
            version
        );
        close_result = close(g_tnpu_fd);
        g_tnpu_fd = 0;
        return close_result;
    }

    size_object = g_tnpu_size;
    ioctl_result = ioctl(g_tnpu_fd, 0xc004f427, size_object);
    if (ioctl_result < 0) {
        log_option = IMP_Log_Get_Option();
        errno_value = *__errno_location();
        error_string = strerror(errno_value);
        imp_log_fun(
            5,
            log_option,
            2,
            "System",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_interface.c",
            0x57,
            "tnpu_alloc_mem",
            "[%s][%d]get tnpu rmem size warning,need update tnpu driver:%s\n",
            "tnpu_alloc_mem",
            0x57,
            error_string
        );
        close_result = close(g_tnpu_fd);
        g_tnpu_fd = 0;
        return close_result;
    }

    tnpu_size = *(int32_t *)size_object;
    if (tnpu_size == 0) {
        close_result = close(g_tnpu_fd);
        g_tnpu_fd = 0;
        return close_result;
    }

    alloc_object = g_tnpu_alloc;
    alloc_result = IMP_Alloc_direct(alloc_object, tnpu_size, "tnpu_mem", 1, 0);
    if (alloc_result < 0) {
        close_result = close(g_tnpu_fd);
        g_tnpu_fd = 0;
        return close_result;
    }

    alloc_field_84 = *(int32_t *)((char *)alloc_object + 0x84);
    ioctl_result = ioctl(g_tnpu_fd, 0xc004f428, &alloc_field_84);
    if (ioctl_result >= 0) {
        return ioctl_result;
    }

    log_option = IMP_Log_Get_Option();
    errno_value = *__errno_location();
    error_string = strerror(errno_value);
    imp_log_fun(
        5,
        log_option,
        2,
        "System",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_interface.c",
        0x67,
        "tnpu_alloc_mem",
        "[%s][%d]set tnpu rmem failed:%s\n",
        "tnpu_alloc_mem",
        0x67,
        error_string
    );

    alloc_field_80 = *(int32_t *)((char *)alloc_object + 0x80);
    IMP_Free(alloc_object, alloc_field_80);

    close_result = close(g_tnpu_fd);
    g_tnpu_fd = 0;
    return close_result;
}
