int32_t IMP_ISP_LDC_OnlineGetLut(int32_t arg1, int32_t* arg2)
{
    void *gISPdev = *(void **)((char *)0 + 21204);
    if (gISPdev == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x190b, "IMP_ISP_LDC_OnlineGetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetLut", 0x190b, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x190b, "IMP_ISP_LDC_OnlineGetLut", "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    if (*(int32_t *)((char *)0 + 21204 + 0x100) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x190f, "IMP_ISP_LDC_OnlineGetLut", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_LDC_OnlineGetLut", 0x190f, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x190f, "IMP_ISP_LDC_OnlineGetLut", "MSG: LDC mode config error!\n");
        return 0xfffff009;
    }

    int32_t mode = *(int32_t *)gISPdev;
    char *src = 0;
    char *dst = (char *)arg2;

    if (mode == 0) {
        int32_t idx = arg1 * 20;
        uint16_t dec_type = *(uint16_t *)((char *)gISPdev + idx + 0x3a0);
        uint16_t rd_type = *(uint16_t *)((char *)gISPdev + idx + 0x3a2);
        if (dec_type == 1 && rd_type == dec_type) {
            src = (char *)gISPdev + idx + 0x370;
            char *end = src + 0x80;
            do {
                *(uint32_t *)(dst + 0) = *(uint32_t *)(src + 0);
                *(uint32_t *)(dst + 4) = *(uint32_t *)(src + 4);
                *(uint32_t *)(dst + 8) = *(uint32_t *)(src + 8);
                *(uint32_t *)(dst + 12) = *(uint32_t *)(src + 12);
                src += 16;
                dst += 16;
            } while (src != end);
        }
    } else if (mode == 1) {
        int32_t idx = arg1 * 256;
        uint16_t check = *(uint16_t *)((char *)gISPdev + idx + 0x390);
        if (check == mode) {
            src = (char *)gISPdev + idx + 0x390;
            char *end = src + 0x80;
            do {
                *(uint32_t *)(dst + 0) = *(uint32_t *)(src + 0);
                *(uint32_t *)(dst + 4) = *(uint32_t *)(src + 4);
                *(uint32_t *)(dst + 8) = *(uint32_t *)(src + 8);
                *(uint32_t *)(dst + 12) = *(uint32_t *)(src + 12);
                src += 16;
                dst += 16;
            } while (src != end);
        }
    }

    int32_t api_list_max = *(int32_t *)((char *)0 + 21400);
    void *api_list_t = *(void **)((char *)0 + 21396);
    if (api_list_t == 0) {
        return 0;
    }

    int32_t s1 = *(int32_t *)((char *)api_list_t + 4);
    int32_t v0 = strcmp((char *)s1 - 68, "IMP_ISP_LDC_OnlineGetLut");
    if (v0 != 0) {
        return 0;
    }

    gettimeofday((void *)((char *)s1 - 76), 0);
    return v0;
}
