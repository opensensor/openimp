int32_t IMP_ISP_Tuning_GetAeStartAttr(int32_t arg1, int32_t *arg2)
{
    uint32_t *gISPdev = *(uint32_t **)0x2252d4;
    int32_t result;
    int32_t var_28;
    int32_t var_24;
    int32_t var_20;
    int32_t var_1c;
    uint32_t api_list_max = *(uint32_t *)0x225398;
    uint32_t api_list_t = *(uint32_t *)0x225394;
    uint32_t s0_val;

    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1082, "IMP_ISP_Tuning_GetAeStartAttr", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeStartAttr", 0x1082, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1082, "IMP_ISP_Tuning_GetAeStartAttr", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    if (*(uint32_t *)((char *)gISPdev + ((arg1 + 0xa) << 2)) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1086, "IMP_ISP_Tuning_GetAeStartAttr", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeStartAttr", 0x1086, 0x1005);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1086, "IMP_ISP_Tuning_GetAeStartAttr", "MSG: isp not open!\n");
        return 0xfffff005;
    }

    var_28 = arg1;
    result = ioctl(*(uint32_t *)((char *)gISPdev + 0x24), 0xc0045437, &var_28);

    if (result != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x108b, "IMP_ISP_Tuning_GetAeStartAttr", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_GetAeStartAttr", 0x108b, 0x1001);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x108b, "IMP_ISP_Tuning_GetAeStartAttr", "MSG: Sensor %d TISP_VIDIOC_GET_AE_START_EV error!\n", arg1);
        return 0xfffff001;
    }

    var_24 = *(int32_t *)((char *)&var_28 + 4);
    var_20 = *(int32_t *)((char *)&var_28 + 8);
    var_1c = *(int32_t *)((char *)&var_28 + 12);

    ((void **)arg2)[0] = var_24;
    ((void **)arg2)[1] = var_20;
    ((void **)arg2)[2] = var_1c;

    if (api_list_max == 0) {
        return result;
    }

    if (api_list_t == 0) {
        return result;
    }

    s0_val = *(uint32_t *)((char *)api_list_t + 4);

    if (strcmp((char *)s0_val - 0x44, "IMP_ISP_Tuning_GetAeStartAttr") == 0) {
        gettimeofday((void *)((char *)s0_val - 0x4c), 0);
    }

    return result;
}
