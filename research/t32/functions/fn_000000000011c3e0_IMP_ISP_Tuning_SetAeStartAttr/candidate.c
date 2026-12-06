int32_t IMP_ISP_Tuning_SetAeStartAttr(int32_t arg1, uint32_t *arg2)
{
    int32_t result;
    uint32_t *isp_dev;
    uint32_t ae_start_ev[3];
    uint32_t *api_list_t;
    uint32_t *api_list_max;
    uint32_t *api_entry;
    uint32_t fd;
    uint32_t *isp_open;
    uint32_t *str_ptr;
    uint32_t *gp_base;
    extern uint32_t gISPdev;

    gp_base = (uint32_t *)(-32636 + (uintptr_t)&gISPdev);
    isp_dev = *(uint32_t **)*gp_base;
    if (isp_dev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1065, "IMP_ISP_Tuning_SetAeStartAttr",
            "ERR: [%s & %d]  CODE=%d",
            "IMP_ISP_Tuning_SetAeStartAttr", 0x1065, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1065, "IMP_ISP_Tuning_SetAeStartAttr",
            "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    isp_open = *(uint32_t *)((char *)isp_dev + ((arg1 + 0xa) << 2));
    if (isp_open == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1069, "IMP_ISP_Tuning_SetAeStartAttr",
            "ERR: [%s & %d]  CODE=%d",
            "IMP_ISP_Tuning_SetAeStartAttr", 0x1069, 0x1005);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1069, "IMP_ISP_Tuning_SetAeStartAttr",
            "MSG: isp not open!\n");
        return 0xfffff005;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x106d, "IMP_ISP_Tuning_SetAeStartAttr",
            "ERR: [%s & %d]  CODE=%d",
            "IMP_ISP_Tuning_SetAeStartAttr", 0x106d, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x106d, "IMP_ISP_Tuning_SetAeStartAttr",
            "MSG: Parameter error!\n");
        return 0xfffff008;
    }

    fd = *(uint32_t *)((char *)isp_dev + 0x24);
    ((void **)ae_start_ev)[0] = arg1;
    ((void **)ae_start_ev)[1] = arg2[0];
    ((void **)ae_start_ev)[2] = arg2[1];

    result = ioctl(fd, 0xc0045436, ae_start_ev);

    if (result != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1073, "IMP_ISP_Tuning_SetAeStartAttr",
            "ERR: [%s & %d]  CODE=%d",
            "IMP_ISP_Tuning_SetAeStartAttr", 0x1073, 0x1001);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x1073, "IMP_ISP_Tuning_SetAeStartAttr",
            "MSG: Sensor %d TISP_VIDIOC_SET_AE_START_EV error!\n",
            arg1);
        return 0xfffff001;
    }

    api_list_max = *(uint32_t **)((char *)*gp_base + 21400);
    if (api_list_max == 0)
        return result;

    api_list_t = *(uint32_t **)((char *)*gp_base + 21396);
    if (api_list_t == 0)
        return result;
    api_entry = *(uint32_t **)((char *)api_list_t + 4);
    str_ptr = *(uint32_t **)(-32696 + (uintptr_t)&gISPdev);
    if (strcmp((char *)api_entry - 68, (char *)str_ptr - 18984) == 0) {
        gettimeofday((void *)((char *)api_entry - 76), 0);
    }

    return result;
}
