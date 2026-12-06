int32_t IMP_ISP_Tuning_SwitchBin(int32_t arg1, int32_t *arg2)
{
    void *gISPdev_1;
    void *api_list_t_1;
    void *api_list_t_2;
    void *api_entry;
    void *malloced;
    void *dst;
    void *src;
    void *src_end;
    void *dev_base;
    void *dev_slot;
    int32_t enable;
    int32_t mode;
    int32_t log_opt;
    int32_t cmp;
    int32_t ret;
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
    uint32_t w3;
    uint32_t r0;
    uint32_t r1;
    uint32_t r2;
    uint32_t r3;
    uint32_t slot_off;
    uint32_t tmp_off;

    gISPdev_1 = *(void **)((char *)gISPdev_1 + 0x52d4);
    if (gISPdev_1 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_SwitchBin", 0x13c2, 0x1008);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "MSG: ISPDEV cannot open!\n");
        return 0xfffff008;
    }

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_SwitchBin", 0x13c2, 0x1009);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "MSG: The data pointer is null!\n");
        return 0xfffff009;
    }

    if ((uint32_t)arg1 >= 4) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_SwitchBin", 0x13c2, 0x100c);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c2, "IMP_ISP_Tuning_SwitchBin",
            "MSG: Number of sensors overflow!\n");
        return 0xfffff00c;
    }

    if (*(uint32_t *)((char *)gISPdev_1 + 0x5398) != 0) {
        IMPISP_API_Strat();
        api_list_t_2 = *(void **)((char *)gISPdev_1 + 0x5394);
        strncpy((char *)(*(uint32_t *)((char *)api_list_t_2 + 4)) - 0x44,
                "IMP_ISP_Tuning_SwitchBin", 0x40);
        if (*(uint32_t *)((char *)gISPdev_1 + 0x5398) != 0) {
            api_entry = (void *)(uintptr_t)*(uint32_t *)((char *)api_list_t_2 + 4);
            if (strcmp((char *)api_entry - 0x44, "IMP_ISP_Tuning_SwitchBin") == 0) {
                malloced = malloc(0x88);
                *(uint32_t *)((char *)api_entry - 4) = (uint32_t)(uintptr_t)malloced;
                src = (void *)arg2;
                src_end = (char *)arg2 + 0x80;
                dst = malloced;
                while (src != src_end) {
                    w0 = *(uint32_t *)((char *)src + 0);
                    w1 = *(uint32_t *)((char *)src + 4);
                    w2 = *(uint32_t *)((char *)src + 8);
                    w3 = *(uint32_t *)((char *)src + 12);
                    *(uint32_t *)((char *)dst + 0) = w0;
                    *(uint32_t *)((char *)dst + 4) = w1;
                    *(uint32_t *)((char *)dst + 8) = w2;
                    *(uint32_t *)((char *)dst + 12) = w3;
                    src = (char *)src + 16;
                    dst = (char *)dst + 16;
                }
                w0 = *(uint32_t *)((char *)src + 0);
                w1 = *(uint32_t *)((char *)src + 4);
                *(uint32_t *)((char *)dst + 0) = w0;
                *(uint32_t *)((char *)dst + 4) = w1;
            }
        }
    }

    if (*(uint32_t *)((char *)gISPdev_1 + 0x2a4) != 3) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c5, "IMP_ISP_Tuning_SwitchBin",
            "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_SwitchBin", 0x13c5, 0x1005);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0x13c5, "IMP_ISP_Tuning_SwitchBin",
            "MSG: isp tuning not running!\n");
        return 0xfffff005;
    }

    enable = *arg2;
    mode = arg2[1];
    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, "IMP-ISP",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
        0x13c8, "IMP_ISP_Tuning_SwitchBin",
        "enable =%d mode =%d bname=%s\n", enable, mode, (char *)arg2 + 8);

    if (enable == 1) {
        if (JZ_ISP_BinCheck_isra_0((uint32_t)(uintptr_t)((char *)arg2 + 8)) != 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP-ISP",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
                0x13cb, "IMP_ISP_Tuning_SwitchBin",
                "ERR: [%s & %d]  CODE=%d", "IMP_ISP_Tuning_SwitchBin", 0x13cb, 0x1007);
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP-ISP",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
                0x13cb, "IMP_ISP_Tuning_SwitchBin",
                "MSG: __JZ_IMP_ISP_BinCheckBin error!\n");
            return 0xfffff007;
        }

        tmp_off = (uint32_t)arg1 * 0x4b4;
        dev_slot = (char *)gISPdev_1 + tmp_off + ((uint32_t)mode << 7) + 0x5b8;
        src = (char *)arg2 + 8;
        src_end = (char *)arg2 + 0x88;
        dst = dev_slot;
        while (src != src_end) {
            w0 = *(uint32_t *)((char *)src + 0);
            w1 = *(uint32_t *)((char *)src + 4);
            w2 = *(uint32_t *)((char *)src + 8);
            w3 = *(uint32_t *)((char *)src + 12);
            *(uint32_t *)((char *)dst + 0) = w0;
            *(uint32_t *)((char *)dst + 4) = w1;
            *(uint32_t *)((char *)dst + 8) = w2;
            *(uint32_t *)((char *)dst + 12) = w3;
            src = (char *)src + 16;
            dst = (char *)dst + 16;
        }
        mode = arg2[1];
    } else {
        tmp_off = (uint32_t)arg1 * 0x4b4;
        memset((char *)gISPdev_1 + tmp_off + ((uint32_t)mode << 7) + 0x5b8, 0, 0x80);
}
}
