int32_t IMP_ISP_DisableSensor(int32_t arg1)
{
    extern uint32_t gISPdev;
    extern uint32_t api_list_max;
    (void)0;

    if ((uint32_t)arg1 >= 4) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6c7, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6c7, 0x100c);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6c7, "IMP_ISP_DisableSensor", "MSG: Number of sensors overflow!\n");
        return 0xfffff00c;
    }

    if (api_list_max != 0) {
        IMPISP_API_Strat();
        extern uint32_t api_list_max;
        char *dst = (char *)(*(uint32_t *)((char *)&api_list_max + 4) - 0x44);
        strncpy(dst, "IMP_ISP_DisableSensor", 0x40);
    }

    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ca, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6ca, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ca, "IMP_ISP_DisableSensor", "MSG: ISPDEV cannot open\n");
        return 0xfffff008;
    }

    uint32_t idx = (arg1 + 10) << 2;
    uint32_t status = *(uint32_t *)((char *)gISPdev + idx);
    if (status < 3) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ce, "IMP_ISP_DisableSensor", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6ce, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ce, "IMP_ISP_DisableSensor", "MSG: Sensor is not enabled, you do not need to disable it!\n");
    }

    int fd = *(int *)((char *)gISPdev + 0x24);
    int var_30 = 0;
    if (ioctl(fd, 0x80085403, &var_30) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6d8, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6d8, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6d8, "IMP_ISP_DisableSensor", "MSG: Failed to Get sensor info!\n");
        return 0xfffff009;
    }

    if (arg1 == -1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6dc, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6dc, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6dc, "IMP_ISP_DisableSensor", "MSG: sensor hasn't been added!\n");
        return 0xfffff009;
    }

    int32_t sensor_off = arg1 * 0x3974;
    char *s5_2 = (char *)gISPdev + sensor_off;
    if (*(uint32_t *)(s5_2 + 0x4718) == 1) {
        pthread_cancel(*(uint32_t *)(s5_2 + 0x473c));
        pthread_join(*(uint32_t *)(s5_2 + 0x473c), 0);
        int var_38;
        if (ioctl(*(int *)((char *)gISPdev + 0x24), 0xc004541e, &var_38) != 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xa74, "ISP_SetAeAlgoFunc_close", "[ %s:%d ] TISP_VIDIOC_SET_AE_ALGO_CLOSE error!\n", "ISP_SetAeAlgoFunc_close", 0xa74, 0x1009);
        } else {
            void (*fn)(void *) = (void (*)(void *))(*(uint32_t *)(s5_2 + 0x4748));
            fn((void *)*(uint32_t *)(s5_2 + 0x4740));
        }
    }

    char *s5_1 = (char *)gISPdev + sensor_off;
    if (*(uint32_t *)(s5_1 + 0x1684) == 1) {
        pthread_cancel(*(uint32_t *)(s5_1 + 0x16a8));
        pthread_join(*(uint32_t *)(s5_1 + 0x16a8), 0);
        int var_38;
        if (ioctl(*(int *)((char *)gISPdev + 0x24), 0xc0045426, &var_38) != 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xae8, "ISP_SetAwbAlgoFunc_close", "ERR: [%s & %d]  CODE=%d", "ISP_SetAwbAlgoFunc_close", 0xae8, 0x1001);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xae8, "ISP_SetAwbAlgoFunc_close", "MSG: TISP_VIDIOC_SET_AWB_ALGO_CLOSE error!\n");
        } else {
            void (*fn)(void *) = (void (*)(void *))(*(uint32_t *)(s5_1 + 0x16b4));
            fn((void *)*(uint32_t *)(s5_1 + 0x16ac));
        }
    }

    if (ioctl(*(int *)((char *)gISPdev + 0x24), 0xc008540c, &var_30) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6e8, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6e8, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6e8, "IMP_ISP_DisableSensor", "MSG: Failed to disable sensor!\n");
        return 0xfffff009;
    }

    if (ioctl(*(int *)((char *)gISPdev + 0x24), 0x8008540a, &var_30) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ec, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6ec, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ec, "IMP_ISP_DisableSensor", "MSG: Failed to disable sensor!\n");
        return 0xfffff009;
    }

    if (ioctl(*(int *)((char *)gISPdev + 0x24), 0x80085408, &var_30) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6f0, "IMP_ISP_DisableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_DisableSensor", 0x6f0, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6f0, "IMP_ISP_DisableSensor", "MSG: Failed to disable sensor!\n");
        return 0xfffff009;
    }

    uint32_t *s0_3 = (uint32_t *)((char *)&gISPdev + (arg1 << 2));
    *(uint32_t *)((char *)s0_3 + 0x28) -= 3;

    if (api_list_max == 0) {
        return 0;
    }

    if ((uint32_t)&api_list_max == 0) {
        return 0;
    }

    uint32_t s0_4 = *(uint32_t *)((char *)&api_list_max + 4);
    int cmp = strcmp((char *)(s0_4 - 0x44), "IMP_ISP_DisableSensor");
    if (cmp != 0) {
        return 0;
    }

    gettimeofday((void *)(s0_4 - 0x4c), 0);
    return cmp;
}
