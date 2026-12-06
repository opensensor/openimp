int32_t IMP_ISP_SetAwbAlgoFunc(int32_t arg1, uint32_t* arg2)
{
    void *gISPdev = *(void **)((char *)gISPdev + 0x52d4);
    int32_t vinum = arg1;
    uint32_t *pFunc = arg2;
    int32_t status;
    uint32_t log_opt;
    uint32_t val0, val1, val2, val3, val4;
    uint32_t *dest;
    uint32_t *base;

    if (gISPdev == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xaf5, "IMP_ISP_SetAwbAlgoFunc", "ERR: IMPISP_Open hasn't been called\n");
        return 0xfffff009;
    }

    if (vinum >= 4) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xaf9, "IMP_ISP_SetAwbAlgoFunc", "ERR: The vinum is invalid!\n");
        return 0xfffff009;
    }

    if (*(uint32_t *)((char *)gISPdev + ((vinum + 10) << 2)) >= 3) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xafe, "IMP_ISP_SetAwbAlgoFunc", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_SetAwbAlgoFunc", 0xafe, 0x1009);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xafe, "IMP_ISP_SetAwbAlgoFunc", "MSG: Sensor%d is running, Can't set AWB algo func!\n");
    }

    base = (uint32_t *)((char *)gISPdev + vinum * 0x3974);

    if (pFunc == 0) {
        *(uint32_t *)((char *)base + 0x1684) = 0;
        return 0;
    }

    val0 = pFunc[0];
    val1 = pFunc[1];
    val2 = pFunc[2];
    val3 = pFunc[3];
    val4 = pFunc[4];

    dest = (uint32_t *)((char *)base + 0x16a8);
    ((void **)dest)[1] = val0;
    ((void **)dest)[2] = val1;
    ((void **)dest)[3] = val2;
    ((void **)dest)[4] = val3;
    ((void **)dest)[5] = val4;

    *(uint32_t *)((char *)base + 0x1684) = 1;

    return 0;
}
