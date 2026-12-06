int32_t IMP_ISP_EnableSensor(int32_t arg1, uint32_t *arg2)
{
    uint32_t *gISPdev = *(uint32_t **)((char *)&gISPdev + 0x52d4);
    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x691, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }
    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x691, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "MSG: The data pointer is null!\n");
        return 0xfffff009;
    }
    if ((uint32_t)arg1 >= 4) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x691, 0x100c);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x691, "IMP_ISP_EnableSensor", "MSG: Number of sensors overflow!\n");
        return 0xfffff00c;
    }
    uint32_t api_list_max = *(uint32_t *)((char *)gISPdev + 0x5398);
    if (api_list_max != 0) {
        IMPISP_API_Strat();
        uint32_t api_list_t = *(uint32_t *)((char *)gISPdev + 0x5394);
        uint32_t node = *(uint32_t *)((char *)api_list_t + 4);
        strncpy((char *)node - 0x44, "IMP_ISP_EnableSensor", 0x40);
        if (*(uint32_t *)((char *)gISPdev + 0x5398) != 0) {
            node = *(uint32_t *)((char *)api_list_t + 4);
            if (strcmp((char *)node - 0x44, "IMP_ISP_EnableSensor") == 0) {
                uint32_t *buf = malloc(0x74);
                *(uint32_t *)((char *)node - 4) = (uint32_t)buf;
                uint32_t *src = arg2;
                uint32_t *dst = buf;
                uint32_t *end = arg2 + 0x1c;
                do {
                    uint32_t v0 = src[0];
                    uint32_t v1 = src[1];
                    uint32_t v2 = src[2];
                    uint32_t v3 = src[3];
                    ((void **)dst)[0] = v0;
                    ((void **)dst)[1] = v1;
                    ((void **)dst)[2] = v2;
                    ((void **)dst)[3] = v3;
                    src += 4;
                    dst += 4;
                } while (src != end);
                ((void **)dst)[0] = src[0];
            }
        }
    }
    uint32_t status = *(uint32_t *)((char *)gISPdev + ((arg1 + 0xa) << 2));
    if (status >= 3) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x694, "IMP_ISP_EnableSensor", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x694, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x694, "IMP_ISP_EnableSensor", "MSG: Do not enable sensor repeatedly!\n");
    }
    int32_t fd = *(int32_t *)((char *)gISPdev + 0x24);
    int32_t val = 1;
    if (ioctl(fd, 0x80085403, &val) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x69e, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x69e, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x69e, "IMP_ISP_EnableSensor", "MSG: Failed to Get sensor info!\n");
        return 0xfffff009;
    }
    if (arg1 == -1) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6a2, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x6a2, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6a2, "IMP_ISP_EnableSensor", "MSG: sensor hasn't been added!\n");
        return 0xfffff009;
    }
    if (arg1 != val) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6a6, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x6a6, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6a6, "IMP_ISP_EnableSensor", "MSG: sensor index is wrong!\n");
        return 0xfffff009;
    }
    int32_t offset = arg1 * 0x3974;
    uint32_t ae_flag = *(uint32_t *)((char *)gISPdev + offset + 0x4718);
    if (ae_flag == 1) {
        uint32_t gISPdev_2 = *(uint32_t *)((char *)gISPdev + 0x52d4);
        if (gISPdev_2 == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xa9e, "ISP_SetAeAlgoFunc_internal", "ERR: [%s & %d]  CODE=%d", "ISP_SetAeAlgoFunc_internal", 0xa9e, 0x1008);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xa9e, "ISP_SetAeAlgoFunc_internal", "MSG: ISPDEV cannot open\n");
        } else {
            char *s7 = (char *)gISPdev_2 + offset;
            *(uint32_t *)(s7 + 0x4758) = arg1;
            *(uint32_t *)(s7 + 0x4754) = 0x13501f4;
            if (ioctl(*(int32_t *)((char *)gISPdev_2 + 0x24), 0xc004541d, s7 + 0x4754) != 0) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xaa7, "ISP_SetAeAlgoFunc_internal", "ERR: [%s & %d]  CODE=%d", "ISP_SetAeAlgoFunc_internal", 0xaa7, 0x1001);
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xaa7, "ISP_SetAeAlgoFunc_internal", "MSG: TISP_VIDIOC_SET_AE_ALGO_OPEN error!\n");
            } else {
                sprintf((char *)gISPdev_2 + offset + 0x1688, "client_ae_%d", arg1);
                ((void (*)(void *, void *))(*(uint32_t *)(s7 + 0x4744)))(*(void **)(s7 + 0x4740), (char *)gISPdev_2 + offset + 0x475c);
                if (pthread_create((unsigned long *)((char *)gISPdev_2 + offset + 0x473c), NULL, isp_client_ae_algo_thread, (void *)arg1) != 0) {
                    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xab0, "ISP_SetAeAlgoFunc_internal", "Err:%s, Failed to create pthread!\n");
                }
            }
        }
    }
    offset = arg1 * 0x3974;
    uint32_t awb_flag = *(uint32_t *)((char *)gISPdev + offset + 0x1684);
    if (awb_flag == 1) {
        uint32_t gISPdev_3 = *(uint32_t *)((char *)gISPdev + 0x52d4);
        if (gISPdev_3 == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb14, "ISP_SetAwbAlgoFunc_internal", "ERR: [%s & %d]  CODE=%d", "ISP_SetAwbAlgoFunc_internal", 0xb14, 0x1008);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb14, "ISP_SetAwbAlgoFunc_internal", "MSG: ISPDEV cannot open\n");
        } else {
            char *s7 = (char *)gISPdev_3 + offset;
            *(uint32_t *)(s7 + 0x16c4) = arg1;
            *(uint32_t *)(s7 + 0x16c0) = 0x13501f4;
            if (ioctl(*(int32_t *)((char *)gISPdev_3 + 0x24), 0xc0045425, s7 + 0x16c0) != 0) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb1d, "ISP_SetAwbAlgoFunc_internal", "ERR: [%s & %d]  CODE=%d", "ISP_SetAwbAlgoFunc_internal", 0xb1d, 0x1001);
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb1d, "ISP_SetAwbAlgoFunc_internal", "MSG: TISP_VIDIOC_SET_AWB_ALGO_OPEN error!\n");
            } else {
                sprintf((char *)gISPdev_3 + offset + 0x471c, "client_awb_%d", arg1);
                ((void (*)(void *, void *))(*(uint32_t *)(s7 + 0x16b0)))(*(void **)(s7 + 0x16ac), (char *)gISPdev_3 + offset + 0x16c8);
                if (pthread_create((unsigned long *)((char *)gISPdev_3 + offset + 0x16a8), NULL, isp_client_awb_algo_thread, (void *)arg1) != 0) {
                    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb26, "ISP_SetAwbAlgoFunc_internal", "Err:%s, Failed to create pthread!\n");
                }
            }
        }
    }
    if (ioctl(*(int32_t *)((char *)gISPdev + 0x24), 0x80085407, &val) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6b2, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x6b2, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6b2, "IMP_ISP_EnableSensor", "MSG: Failed to Get sensor info!\n");
        return 0xfffff009;
    }
    if (ioctl(*(int32_t *)((char *)gISPdev + 0x24), 0x80085409, &val) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6b6, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x6b6, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6b6, "IMP_ISP_EnableSensor", "MSG: Failed to Get sensor info!\n");
        return 0xfffff009;
    }
    if (ioctl(*(int32_t *)((char *)gISPdev + 0x24), 0xc008540b, &val) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ba, "IMP_ISP_EnableSensor", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_EnableSensor", 0x6ba, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x6ba, "IMP_ISP_EnableSensor", "MSG: Failed to Get sensor info!\n");
        return 0xfffff009;
    }
    uint32_t *s0 = (uint32_t *)((char *)*(uint32_t *)((char *)gISPdev + 0x52d4) + (arg1 << 2));
    s0[0xa] += 3;
    api_list_max = *(uint32_t *)((char *)gISPdev + 0x5398);
    if (api_list_max == 0) {
        return 0;
    }
    uint32_t api_list_t = *(uint32_t *)((char *)gISPdev + 0x5394);
    if (api_list_t == 0) {
        return 0;
    }
    uint32_t node = *(uint32_t *)((char *)api_list_t + 4);
    int cmp = strcmp((char *)node - 0x44, "IMP_ISP_EnableSensor");
    if (cmp == 0) {
        gettimeofday((void *)((char *)node - 76), NULL);
    }
    return cmp;
}
