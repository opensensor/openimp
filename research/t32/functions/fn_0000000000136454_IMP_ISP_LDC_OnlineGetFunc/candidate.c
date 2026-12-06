int32_t IMP_ISP_LDC_OnlineGetFunc(int32_t arg1, int32_t* arg2)
{
    extern int32_t _gp;
    int32_t* gISPdev = *(int32_t**)(*(int32_t*)(-32636 + (uintptr_t)&_gp) + 21204);
    if (*gISPdev == 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b7d, "IMP_ISP_LDC_OnlineGetFunc", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetFunc", 0x1b7d, 0x1003);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b7d, "IMP_ISP_LDC_OnlineGetFunc", "MSG: T32 not support!\n");
        return 0xfffff003;
    }
    if ((uint32_t)gISPdev[arg1 + 0xa] < 2) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b87, "IMP_ISP_LDC_OnlineGetFunc", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetFunc", 0x1b87, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b87, "IMP_ISP_LDC_OnlineGetFunc", "MSG: isp state error!\n");
        return 0xfffff009;
    }
    extern int32_t *__got_JZ_ISP_LdcModeRecord;
    if (*__got_JZ_ISP_LdcModeRecord != 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b8c, "IMP_ISP_LDC_OnlineGetFunc", "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetFunc", 0x1b8c, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1b8c, "IMP_ISP_LDC_OnlineGetFunc", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }
    *arg2 = *(int32_t*)((char*)gISPdev + arg1 * 0x288 + 0x265e - 0x3a4);
    return 0;
}
