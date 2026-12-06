int32_t JZ_ISP_LDC_online_Get_LUT(int32_t arg1, int32_t* arg2)
{
    extern int32_t* gISPdev;
    int32_t* gISPdev_1 = gISPdev;
    if (*gISPdev == 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c1f, "JZ_ISP_LDC_online_Get_LUT", "WARNING: [%s & %d]  CODE=%d", "JZ_ISP_LDC_online_Get_LUT", 0x1c1f, 0x1003);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c1f, "JZ_ISP_LDC_online_Get_LUT", "MSG: T32 not support!\n");
        return 0xfffff003;
    }
    if ((uint32_t)gISPdev_1[arg1 + 0xa] < 3) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c29, "JZ_ISP_LDC_online_Get_LUT", "MSG: isp state error!\n");
        return 0xfffff009;
    extern int32_t JZ_ISP_LdcModeRecord;
    if (JZ_ISP_LdcModeRecord != 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c2e, "JZ_ISP_LDC_online_Get_LUT", "WARNING: [%s & %d]  CODE=%d", "JZ_ISP_LDC_online_Get_LUT", 0x1c2e, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c2e, "JZ_ISP_LDC_online_Get_LUT", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }
    if (arg2 == 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c33, "JZ_ISP_LDC_online_Get_LUT", "WARNING: [%s & %d]  CODE=%d", "JZ_ISP_LDC_online_Get_LUT", 0x1c33, 0x1004);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c33, "JZ_ISP_LDC_online_Get_LUT", "MSG: addr param error!\n");
        return 0xfffff004;
    }
    char* base = (char*)gISPdev_1 + arg1 * 0x120;
    uint32_t decType = *(uint32_t*)(base + 0xc5c);
    if (((decType - 2) & 0xfffffffd) != 0) {
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c3a, "JZ_ISP_LDC_online_Get_LUT", "WARNING: [%s & %d]  CODE=%d", "JZ_ISP_LDC_online_Get_LUT", 0x1c3a, 0x1009);
        imp_log_fun(5, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1c3a, "JZ_ISP_LDC_online_Get_LUT", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }
    uint32_t* src = (uint32_t*)(base + 0x60);
    uint32_t* end = src + 0x18;
    int32_t* dst = arg2;
    do {
        uint32_t w0 = src[0];
        uint32_t w1 = src[1];
        uint32_t w2 = src[2];
        uint32_t w3 = src[3];
        ((void **)dst)[0] = w0;
        ((void **)dst)[1] = w1;
        ((void **)dst)[2] = w2;
        ((void **)dst)[3] = w3;
        src += 4;
        dst += 4;
    } while (src != end);
    return 0;
}
}
