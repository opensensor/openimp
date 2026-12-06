int32_t IMP_ISP_Tuning_GetContrast(int32_t arg1, char* arg2)
{
    extern uint32_t gISPdev;
    uint32_t gISPdev_1 = gISPdev;
    uint32_t api_list_max, api_list_t_1, s0_1, result;
    void *tuning;
    char *api_buf;

    tuning = *(void **)((char *)gISPdev + 0x29c);
    if (!tuning) goto err_open;
    if (!arg2) goto err_null;
    if ((uint32_t)arg1 >= 4) goto err_overflow;

again:
    if (!api_list_max) {
        *arg2 = *(uint8_t *)((char *)tuning + arg1 + 8);
        return 0;
    }
    IMPISP_API_Strat();
    api_list_t_1 = *(uint32_t *)((char *)gISPdev + 21396);
    api_buf = (char *)(*(uint32_t *)(api_list_t_1 + 4) - 0x44);
    strncpy(api_buf, "IMP_ISP_Tuning_GetContrast", 0x40);
    if (!*(uint32_t *)((char *)gISPdev + 21400)) goto again;
    if (strcmp(api_buf, "IMP_ISP_Tuning_GetContrast") == 0) {
        char *p = malloc(1);
        *(char *)(*(uint32_t *)(api_list_t_1 + 4) - 4) = p;
        *p = *arg2;
    }
    *arg2 = *(uint8_t *)((char *)tuning + arg1 + 8);
    result = strcmp((char *)(*(uint32_t *)(api_list_t_1 + 4) - 0x44),
                    "IMP_ISP_Tuning_GetContrast");
    if (result != 0) return 0;
    gettimeofday((void *)((char *)(*(uint32_t *)(api_list_t_1 + 4) - 0x4c)), 0);
    return result;

err_open:
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "ERR: [%s & %d]  CODE=%d",
        "IMP_ISP_Tuning_GetContrast", 0xb7a, 0x1008);
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "MSG: ISPTUNING cannot open!\n");
    return 0xfffff008;

err_null:
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "ERR: [%s & %d]  CODE=%d",
        "IMP_ISP_Tuning_GetContrast", 0xb7a, 0x1009);
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "MSG: The data pointer is null!\n");
    return 0xfffff009;

err_overflow:
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "ERR: [%s & %d]  CODE=%d",
        "IMP_ISP_Tuning_GetContrast", 0xb7a, 0x100c);
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0xb7a,
        "IMP_ISP_Tuning_GetContrast", "MSG: Number of sensors overflow!\n");
    return 0xfffff00c;
}
