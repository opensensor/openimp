int32_t IMP_ISP_StartNightMode(int32_t arg1)
{
    void *gISPdev = *(void **)((char *)gISPdev + 0x52d4);
    int32_t a2;
    int32_t v0;
    int32_t v1;
    int32_t s1;
    int32_t s0;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t t9;
    int32_t a0;
    int32_t a1;
    int32_t a3;
    int32_t log_opt;
    int32_t line;
    int32_t code;
    int32_t ret;
    int32_t api_list_max;
    int32_t api_list_t;
    int32_t strcmp_res;
    int32_t gettimeofday_res;
    char *msg;
    char *filename;
    char *funcname;
    char *tag;

    if (gISPdev == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x942, "IMP_ISP_StartNightMode", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_StartNightMode", 0x942, 0x1008);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x942, "IMP_ISP_StartNightMode", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    a2 = *(int32_t *)((char *)gISPdev + ((arg1 + 10) << 2));

    if (a2 != 1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x945, "IMP_ISP_StartNightMode", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_StartNightMode", 0x945, 0x1009);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x945, "IMP_ISP_StartNightMode", "MSG: IMP_ISP_StartNightMode is not call before add sensor!\n");
        return 0;
    }

    v1 = (int32_t)gISPdev + arg1 * 0x4b4;
    v0 = *(int32_t *)((char *)v1 + 0x31c);
    a0 = (v0 < 2) ? 1 : 0;

    if (a0 != 0) {
        *(int32_t *)((char *)v1 + 0x31c) = a2;
        *(int32_t *)((char *)v1 + 0x320) = a2;
        log_opt = IMP_Log_Get_Option(a0);
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x94b, "IMP_ISP_StartNightMode", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_StartNightMode", 0x94b, 0);
        log_opt = IMP_Log_Get_Option();
        msg = "MSG: IMP_ISP_StartNightMode  night linear!\n";
        line = 0x94b;
        code = 0;
    } else {
        if ((v0 - 2) >= 2) {
            log_opt = IMP_Log_Get_Option(a0);
            imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x953, "IMP_ISP_StartNightMode", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_StartNightMode", 0x953, 0x1007);
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x953, "IMP_ISP_StartNightMode", "MSG: IMP_ISP_StartNightMode error!\n");
            return 0xfffff007;
        }
        *(int32_t *)((char *)v1 + 0x320) = a2;
        *(int32_t *)((char *)v1 + 0x31c) = 3;
        log_opt = IMP_Log_Get_Option(a0);
        imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x950, "IMP_ISP_StartNightMode", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_StartNightMode", 0x950, 0);
        log_opt = IMP_Log_Get_Option();
        msg = "MSG: IMP_ISP_StartNightMode night wdr!\n";
        line = 0x950;
        code = 0;
    }

    imp_log_fun(5, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", line, "IMP_ISP_StartNightMode", msg, "IMP_ISP_StartNightMode", line, code);

    api_list_max = *(int32_t *)((char *)gISPdev + 0x5398);
    if (api_list_max == 0) {
        return api_list_max;
    }

    api_list_t = *(int32_t *)((char *)gISPdev + 0x5394);
    if (api_list_t == 0) {
        return 0;
    }

    s1 = *(int32_t *)((char *)api_list_t + 4);
    strcmp_res = strcmp((char *)s1 - 0x44, "IMP_ISP_StartNightMode");
    if (strcmp_res != 0) {
        return 0;
    }

    gettimeofday_res = gettimeofday((void *)((char *)s1 - 0x4c), 0);
    return strcmp_res;
}
