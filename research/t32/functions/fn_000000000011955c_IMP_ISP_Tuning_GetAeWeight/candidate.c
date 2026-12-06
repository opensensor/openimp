int32_t IMP_ISP_Tuning_GetAeWeight(int32_t arg1, uint32_t* arg2)
{
    extern uint32_t gISPdev;
    uint32_t gISPdev_1 = gISPdev;
    void *var_38 = &gISPdev;
    uint32_t api_list_max;
    uint32_t api_list_t;
    uint32_t api_list_t_2;
    uint32_t api_list_t_1;
    uint32_t api_list_max_1;
    uint32_t s4_val;
    uint32_t s1_1;
    uint32_t malloc_ptr;
    uint32_t *src_ptr;
    uint32_t *dst_ptr;
    int32_t var_2c_1;
    int32_t ioctl_a0;
    int32_t var_30;
    int32_t var_28_1;
    uint32_t *var_24_1;
    int32_t v0_5;

    if (gISPdev_1 == 0 || *(uint32_t *)((char *)gISPdev_1 + 0x29c) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeWeight",
            0xf6a, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "MSG: ISPTUNING cannot open!\n");
        return 0xfffff008;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeWeight",
            0xf6a, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "MSG: The data pointer is null!\n");
        return 0xfffff009;
    }

    if ((uint32_t)arg1 >= 4) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeWeight",
            0xf6a, 0x100c);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6a,
            "IMP_ISP_Tuning_GetAeWeight", "MSG: Number of sensors overflow!\n");
        return 0xfffff00c;
    }

    if (api_list_max != 0) {
        IMPISP_API_Strat();
        api_list_t_2 = api_list_t;
        strncpy((char *)((char *)*(uint32_t *)((char *)api_list_t_2 + 4) - 0x44), "IMP_ISP_Tuning_GetAeWeight", 0x40);
        if (api_list_max != 0) {
            s4_val = *(uint32_t *)((char *)api_list_t_2 + 4);
            if (strcmp((char *)((char *)s4_val - 0x44), "IMP_ISP_Tuning_GetAeWeight") == 0) {
                malloc_ptr = (uint32_t)malloc(0xe8);
                src_ptr = arg2;
                *(uint32_t *)((char *)s4_val - 4) = malloc_ptr;
                dst_ptr = (uint32_t *)malloc_ptr;
                do {
                    ((void **)dst_ptr)[0] = src_ptr[0];
                    ((void **)dst_ptr)[1] = src_ptr[1];
                    ((void **)dst_ptr)[2] = src_ptr[2];
                    ((void **)dst_ptr)[3] = src_ptr[3];
                    src_ptr += 4;
                    dst_ptr += 4;
                } while (src_ptr != arg2 + 0x38);
                ((void **)dst_ptr)[0] = src_ptr[0];
                ((void **)dst_ptr)[1] = src_ptr[1];
            }
        }
    }

    if (*(uint32_t *)((char *)gISPdev_1 + 0x2a4) != 3) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6d,
            "IMP_ISP_Tuning_GetAeWeight", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeWeight",
            0xf6d, 0x1005);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf6d,
            "IMP_ISP_Tuning_GetAeWeight", "MSG: isp tuning not running!\n");
        return 0xfffff005;
    }

    var_2c_1 = 1;
    ioctl_a0 = *(uint32_t *)((char *)gISPdev_1 + 0x298);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf76,
            "IMP_ISP_Tuning_GetAeWeight", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeWeight",
            0xf76, 0x1006);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xf76,
            "IMP_ISP_Tuning_GetAeWeight", "MSG: ioctl IMAGE_TUNING_CID_AE_WEIGHT!\n");
        return 0xfffff006;
    }
