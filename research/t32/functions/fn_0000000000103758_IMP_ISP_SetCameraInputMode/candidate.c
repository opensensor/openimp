int32_t IMP_ISP_SetCameraInputMode(int32_t *arg1)
{
    uint32_t api_list_max = *(uint32_t *)(0x225398);
    void *gISPdev = *(void **)(0x2252d4);
    int32_t result;

    if (api_list_max != 0) {
        IMPISP_API_Strat();
        strncpy((char *)(*(uint32_t *)(*(uint32_t *)(0x225394) + 4) - 0x44), "IMP_ISP_SetCameraInputMode", 0x40);
    }

    if (gISPdev == 0 || arg1 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x447, "IMP_ISP_SetCameraInputMode", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetCameraInputMode", 0x447, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x447, "IMP_ISP_SetCameraInputMode", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    if ((uint32_t)arg1[0] >= 5 || (uint32_t)arg1[1] >= 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x44c, "IMP_ISP_SetCameraInputMode", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetCameraInputMode", 0x44c, 0x1004);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x44c, "IMP_ISP_SetCameraInputMode", "MSG: MULTI SENSOR HAVE NO THIS MODE!!!sensor num is %d, dual mode is %d!\n", arg1[0], arg1[1]);
        return 0xfffff004;
    }

    result = ioctl(*(int32_t *)((char *)gISPdev + 0x24), 0xc0045415, arg1);

    if (result != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x450, "IMP_ISP_SetCameraInputMode", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetCameraInputMode", 0x450, 0x1001);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x450, "IMP_ISP_SetCameraInputMode", "MSG: TISP_VIDIOC_SET_MULTISENSOR_MODE() error!\n");
        return 0xfffff001;
    }

    {
        uint32_t *src = (uint32_t *)arg1;
        uint32_t *dst = (uint32_t *)((char *)gISPdev + 0x2ac);
        uint32_t *end = (uint32_t *)((char *)arg1 + 0x60);
        uint32_t a3, a2, a1, v1;

        do {
            a3 = src[0];
            a2 = src[1];
            a1 = src[2];
            v1 = src[3];
            ((void **)dst)[0] = a3;
            ((void **)dst)[1] = a2;
            ((void **)dst)[2] = a1;
            ((void **)dst)[3] = v1;
            src += 4;
            dst += 4;
        } while (src != end);

        a2 = src[0];
        a1 = src[1];
        v1 = src[2];
        ((void **)dst)[0] = a2;
        ((void **)dst)[1] = a1;
        ((void **)dst)[2] = v1;
    }

    if (api_list_max == 0) {
        return 0;
    }

    {
        uint32_t api_list_t = *(uint32_t *)(0x225394);
        if (api_list_t == 0) {
            return result;
        }
        uint32_t s0 = *(uint32_t *)(api_list_t + 4);
        if (strcmp((char *)(s0 - 0x44), "IMP_ISP_SetCameraInputMode") == 0) {
            gettimeofday((void *)(s0 - 0x4c), 0);
            result = 0;
        }
    }

    return result;
}
