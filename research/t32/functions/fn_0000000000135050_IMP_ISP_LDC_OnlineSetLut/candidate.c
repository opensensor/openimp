int32_t IMP_ISP_LDC_OnlineSetLut(int32_t arg1, uint32_t* arg2)
{
    int32_t* gISPdev = *(int32_t **)((char *)&gISPdev + 0);
    int32_t ret = 0;
    int32_t ldc_mode = 0;
    int32_t isp_state = 0;
    int32_t api_list_max = 0;
    int32_t* api_list_t = 0;
    int32_t s1_val = 0;
    int32_t strcmp_res = 0;
    int32_t i = 0;
    uint32_t* src_ptr = arg2;
    int32_t* dst_ptr = 0;
    uint32_t tmp0, tmp1, tmp2, tmp3;

    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18eb, "IMP_ISP_LDC_OnlineSetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineSetLut", 0x18eb, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18eb, "IMP_ISP_LDC_OnlineSetLut", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    isp_state = *(int32_t *)((char *)gISPdev + (arg1 + 10) * 4);
    if (isp_state >= 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18ef, "IMP_ISP_LDC_OnlineSetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineSetLut", 0x18ef, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18ef, "IMP_ISP_LDC_OnlineSetLut", "MSG: isp state error!\n");
        return 0xfffff009;
    }

    ldc_mode = 0;
    if (ldc_mode != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18f3, "IMP_ISP_LDC_OnlineSetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineSetLut", 0x18f3, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18f3, "IMP_ISP_LDC_OnlineSetLut", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }

    int32_t mode = *(int32_t *)gISPdev;
    if (mode == 0) {
        int32_t offset = ((arg1 << 4) + (arg1 << 2) - arg1) << 3;
        *(uint16_t *)((char *)gISPdev + offset + 0x10000 - 926) = 1;
        dst_ptr = (int32_t *)((char *)gISPdev + offset + 0xfc70);
        for (i = 0; i < 8; i++) {
            tmp0 = src_ptr[0];
            tmp1 = src_ptr[1];
            tmp2 = src_ptr[2];
            tmp3 = src_ptr[3];
            ((void **)dst_ptr)[0] = tmp0;
            ((void **)dst_ptr)[1] = tmp1;
            ((void **)dst_ptr)[2] = tmp2;
            ((void **)dst_ptr)[3] = tmp3;
            src_ptr += 4;
            dst_ptr += 4;
        }
    } else if (mode == 1) {
        int32_t offset = (arg1 << 5) + (arg1 << 8);
        uint16_t dec_type = *(uint16_t *)((char *)gISPdev + offset + 0x10000 - 912);
        if (dec_type == 2) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18fe, "IMP_ISP_LDC_OnlineSetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineSetLut", 0x18fe, 0x1004);
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x18fe, "IMP_ISP_LDC_OnlineSetLut", "MSG: Parameter error!\n");
            return 0xfffff004;
        }
        dst_ptr = (int32_t *)((char *)gISPdev + offset + 0xfc90);
        for (i = 0; i < 8; i++) {
            tmp0 = src_ptr[0];
            tmp1 = src_ptr[1];
            tmp2 = src_ptr[2];
            tmp3 = src_ptr[3];
            ((void **)dst_ptr)[0] = tmp0;
            ((void **)dst_ptr)[1] = tmp1;
            ((void **)dst_ptr)[2] = tmp2;
            ((void **)dst_ptr)[3] = tmp3;
            src_ptr += 4;
            dst_ptr += 4;
        }
        *(uint16_t *)((char *)gISPdev + offset + 0x10000 - 912) = 1;
    }

    api_list_max = *(int32_t *)((char *)gISPdev + 21400);
    if (api_list_max == 0) {
        return api_list_max;
    }

    api_list_t = *(int32_t **)((char *)gISPdev + 21396);
    if (api_list_t == 0) {
        return 0;
    }

    s1_val = *(int32_t *)((char *)api_list_t + 4);
    strcmp_res = strcmp((char *)s1_val - 68, "IMP_ISP_LDC_OnlineSetLut");
    if (strcmp_res != 0) {
        return 0;
    }

    gettimeofday((void *)((char *)s1_val - 76), 0);
    return strcmp_res;
}
