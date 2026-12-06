int32_t IMP_ISP_PM_SetOneByOneCallback(uint32_t arg1)
{
    extern void *gISPdev;
    void *isp_dev = *(void **)((char *)gISPdev + 21204);
    int32_t ret_val;

    if (isp_dev == 0) {
        int32_t line_no = 5510;
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", line_no, "IMP_ISP_PM_SetOneByOneCallback", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_PM_SetOneByOneCallback", line_no, 0x1005);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", line_no, "IMP_ISP_PM_SetOneByOneCallback", "MSG: get_ispdev error!\n", "IMP_ISP_PM_SetOneByOneCallback", line_no, 0x1005);
        return -4091;
    }

    if (*(uint32_t *)((char *)isp_dev + 0x2a4) != 3) {
        int32_t line_no = 5512;
        int32_t log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", line_no, "IMP_ISP_PM_SetOneByOneCallback", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_PM_SetOneByOneCallback", line_no, 0x1005);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", line_no, "IMP_ISP_PM_SetOneByOneCallback", "MSG: isp tuning not running!\n", "IMP_ISP_PM_SetOneByOneCallback", line_no, 0x1005);
        return -4091;
    }

    uint32_t api_list_max = *(uint32_t *)((char *)gISPdev + 21400);
    *(uint32_t *)((char *)gISPdev + 20864) = arg1;

    if (api_list_max == 0) {
        return 0;
    }

    void *api_list_t = *(void **)((char *)gISPdev + 21396);
    if (api_list_t == 0) {
        return 0;
    }

    void *s1 = *(void **)((char *)api_list_t + 4);
    int cmp_res = strcmp((char *)s1 - 68, "IMP_ISP_PM_SetOneByOneCallback");
    
    if (cmp_res != 0) {
        return 0;
    }

    gettimeofday((char *)s1 - 76, 0);
    return cmp_res;
}
