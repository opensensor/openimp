int32_t IMP_Encoder_KernEnc_GetStatus(int32_t arg1, int32_t *arg2)
{
    int32_t fd;
    int32_t ioctl_ret;
    int32_t status_val;
    int32_t log_opt;

    fd = open("/dev/kern_enc", 0x12);
    if (fd < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x275a, "IMP_Encoder_KernEnc_GetStatus", "KernEnc fd open failed fd=%d\n", fd);
        return 0x80048000;
    }

    ioctl_ret = ioctl(fd, 0xcc186317, &arg1);
    if (ioctl_ret < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2760, "IMP_Encoder_KernEnc_GetStatus", "KernEnc ioctl failed\n");
        close(fd);
        return 0x80048000;
    }

    close(fd);
    status_val = *(int32_t *)((char *)&arg1 + 4);
    *arg2 = status_val;
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(3, log_opt, 2, "Encoder", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_encoder.c", 0x2767, "IMP_Encoder_KernEnc_GetStatus", "%s %d\n", "IMP_Encoder_KernEnc_GetStatus", 0x2767);
    return 0;
}
