extern unsigned char data_1e0124[];
int __ai_dev_init(void *arg1)
{
    int fd;
    int log_opt;
    int err;
    char *err_str;
    int ret;
    uint32_t var_18;
    uint16_t var_14;
    uint16_t var_12;

    fd = open("/dev/dsp", 0x80000);
    *(int *)((char *)arg1 + 8) = fd;

    if (fd < 0) {
        log_opt = IMP_Log_Get_Option();
        err = *(int *)__errno_location();
        err_str = strerror(err);
        imp_log_fun(6, log_opt, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xe7, "__ai_dev_init",
            "Open ai dev %s error %s\n", "/dev/dsp", err_str);
        return -1;
    }

    var_18 = *(uint32_t *)((char *)arg1 + 0x10);
    var_14 = *(uint16_t *)((char *)arg1 + 0x14);
    var_12 = *(uint16_t *)((char *)arg1 + 0x24);

    if (ioctl(fd, 0x40085071, &var_18) != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0xef, "__ai_dev_init",
            "ai Device AMIC_AI_SET_PARAM error.\n");
        return -1;
    }

    fd = *(int *)((char *)arg1 + 8);
    ret = ioctl(fd, 0x40045060, 1);
    if (ret == 0) {
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    err = *(int *)__errno_location();
    err_str = strerror(err);
    imp_log_fun(6, log_opt, 2, &data_1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
        0xf4, "__ai_dev_init",
        "ai dev AMIC_AI_ENABLE_STREAM error %s\n", err_str);
    return -1;
}
