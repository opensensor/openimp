int32_t IMP_ISP_LDC_OnlineGetStrength(int32_t arg1, int64_t *arg2)
{
    int32_t ret_val;
    void *gISPdev = *(void **)((char *)gISPdev + 21204);
    int32_t ldc_mode = 0;

    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18d7, "IMP_ISP_LDC_OnlineGetStrength", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetStrength", 0x18d7, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18d7, "IMP_ISP_LDC_OnlineGetStrength", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    if (ldc_mode != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18db, "IMP_ISP_LDC_OnlineGetStrength", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetStrength", 0x18db, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18db, "IMP_ISP_LDC_OnlineGetStrength", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }

    char *dev_ptr = (char *)gISPdev + arg1 * 0x120 + 0x10000 - 0x390;
    uint16_t dec_type = *(uint16_t *)dev_ptr;

    if (dec_type == 2) {
        *arg2 = *(int64_t *)(dev_ptr + 0x18);
    }

    uint32_t api_list_max = *(uint32_t *)((char *)gISPdev + 21400);
    if (api_list_max == 0) {
        return api_list_max;
    }

    void *api_list_t = *(void **)((char *)gISPdev + 21396);
    if (api_list_t == 0) {
        return 0;
    }

    uint32_t s1_val = *(uint32_t *)((char *)api_list_t + 4);
    int cmp_res = strcmp((char *)s1_val - 0x44, "IMP_ISP_LDC_OnlineGetStrength");
    
    if (cmp_res != 0) {
        return 0;
    }

    gettimeofday((void *)((char *)s1_val - 0x4c), 0);
    return cmp_res;
}
