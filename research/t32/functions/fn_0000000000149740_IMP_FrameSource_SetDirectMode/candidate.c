int32_t IMP_FrameSource_SetDirectMode(int32_t direct_mode)
{
    int32_t fd;
    int32_t ret;

    if ((uint32_t)direct_mode >= 5) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x13ff, "IMP_FrameSource_SetDirectMode",
            "%s(%d):Invalid direct_mode %d.\n",
            "IMP_FrameSource_SetDirectMode", 0x13ff, direct_mode);
        return 0x80010002;
    }

    fd = open("/dev/misc-ivdc", 0);
    if (fd < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1405, "IMP_FrameSource_SetDirectMode",
            "open misc-ivdc failed\n");
        return 0x80011000;
    }

    ret = ioctl(fd, 0xc0045472, &direct_mode);
    close(fd);

    if (ret < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x140c, "IMP_FrameSource_SetDirectMode",
            "%s(%d): TISP_VIDIOC_SET_DIRECT failed\n",
            "IMP_FrameSource_SetDirectMode", 0x140c);
        return 0x80011000;
    }

    return 0;
}
