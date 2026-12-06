int32_t __ai_dev_set_alcgain(void *arg1)
{
    int32_t fd = *(int32_t *)((char *)arg1 + 8);
    int32_t gain = *(int32_t *)((char *)arg1 + 0x24);
    int32_t ret;
    int32_t log_opt;
    int32_t err;
    char *err_str;

    ret = ioctl(fd, 0x4014504c, &gain);
    if (ret == 0) {
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    err = *(int32_t *)__errno_location();
    err_str = strerror(err);

    imp_log_fun(6, log_opt, 2, (void *)0x1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
        0x12f, "__ai_dev_set_alcgain",
        "ai err: set ai agc gain %s\n", err_str);

    return -1;
}
