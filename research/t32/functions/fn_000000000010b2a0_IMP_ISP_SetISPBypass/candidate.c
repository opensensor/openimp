int32_t IMP_ISP_SetISPBypass(int32_t arg1, int32_t* arg2)
{
    int32_t result;
    int32_t log_opt;
    int32_t ioctl_val;
    int32_t fd;
    int32_t api_list_max;
    void* api_list_t;
    void* gISPdev;
    void* s4_ptr;
    void* s5_ptr;
    void* s3_ptr;
    void* s0_ptr;
    void* s1_ptr;
    void* v1_ptr;
    void* v0_ptr;
    int32_t bypass_val;
    int32_t offset;
    int32_t idx;
    int32_t cmp_res;

    gISPdev = *(void **)(0x2252d4);

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x926, "IMP_ISP_SetISPBypass", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetISPBypass", 0x926, 0x1009);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x926, "IMP_ISP_SetISPBypass", "MSG: The data pointer is null!\n");
        result = 0xfffff009;
        goto cleanup;
    }

    if (arg1 >= 4) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x926, "IMP_ISP_SetISPBypass", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetISPBypass", 0x926, 0x100c);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x926, "IMP_ISP_SetISPBypass", "MSG: Number of sensors overflow!\n");
        result = 0xfffff00c;
        goto cleanup;
    }

    api_list_max = *(int32_t *)(0x225398);
    if (api_list_max != 0) {
        IMPISP_API_Strat();
        api_list_t = *(void **)(0x225394);
        s4_ptr = *(void **)((char *)api_list_t + 4);
        strncpy((char *)s4_ptr - 0x44, "IMP_ISP_SetISPBypass", 0x40);
        api_list_max = *(int32_t *)(0x225398);
        if (api_list_max == 0) {
            goto check_gISPdev;
        }
        s4_ptr = *(void **)((char *)api_list_t + 4);
        cmp_res = strcmp((char *)s4_ptr - 0x44, "IMP_ISP_SetISPBypass");
        if (cmp_res != 0) {
            goto check_gISPdev;
        }
        v0_ptr = malloc(4);
        *(void **)((char *)s4_ptr - 4) = v0_ptr;
        *(int32_t *)v0_ptr = *arg2;
        if (gISPdev == 0) {
            goto check_gISPdev;
        }
        goto do_ioctl;
    }

check_gISPdev:
    if (gISPdev == 0) {
        goto check_array;
    }

do_ioctl:
    bypass_val = *arg2;
    fd = *(int32_t *)((char *)gISPdev + 0x24);
    ioctl_val = ioctl(fd, 0x80085418, &bypass_val);
    if (ioctl_val != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x933, "IMP_ISP_SetISPBypass", "ERR: [%s & %d]  CODE=%d", "IMP_ISP_SetISPBypass", 0x933, 0x1001);
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x933, "IMP_ISP_SetISPBypass", "MSG: TISP_VIDIOC_BYPASS_SENSOR error!\n");
        result = 0xfffff001;
        goto cleanup;
    }

    offset = (arg1 + 0x9a) << 2;
    *(int32_t *)((char *)gISPdev + offset) = *arg2;

    api_list_max = *(int32_t *)(0x225398);
    if (api_list_max == 0) {
        result = 0;
        goto cleanup;
    }

    api_list_t = *(void **)(0x225394);
    if (api_list_t == 0) {
        result = 0;
        goto cleanup;
    }

    s4_ptr = *(void **)((char *)api_list_t + 4);
    cmp_res = strcmp((char *)s4_ptr - 0x44, "IMP_ISP_SetISPBypass");
    if (cmp_res != 0) {
        result = 0;
        goto cleanup;
    }

    gettimeofday((void *)((char *)s4_ptr - 0x4c), 0);
    result = cmp_res;
    goto cleanup;

check_array:
    idx = (arg1 << 3) + (arg1 << 5);
    v1_ptr = (void *)(idx + 0x2252f0);
    if (*(int32_t *)v1_ptr != 0) {
        result = 0;
        goto cleanup;
    }

    offset = (arg1 + 0x9a) << 2;
    *(int32_t *)v1_ptr = offset;
    if (offset == 0) {
        __builtin_trap();
    }
    result = 0;

cleanup:
    return result;
}
