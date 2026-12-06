int32_t IspOsd_rgnsize(void *arg1)
{
    void (*stride)(int32_t);
    void (*height)(int32_t);
    uint32_t log_opt;

    if (arg1 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x83, "IspOsd_rgnsize", "[%s][%d] pIspOsdNode is null,check param!\n", "IspOsd_rgnsize", 0x83);
        return -1;
    }

    stride = *(void (**)(int32_t))((char *)arg1 + 0x34);
    height = *(void (**)(int32_t))((char *)arg1 + 0x2c);

    if (stride != 0 && height != 0) {
        return (uint32_t)stride * (uint32_t)height;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x89, "IspOsd_rgnsize", "[%s][%d] stride(%d) height(%d) is invalid,check!\n", "IspOsd_rgnsize", 0x89, stride, height);
    return -1;
}
