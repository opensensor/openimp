int32_t IMP_ISP_Tuning_SetISPCSCAttr(int32_t arg1, int32_t* arg2, int32_t arg3, int32_t arg4)
{
    extern void *gISPdev;
    extern int32_t api_list_max;
    extern void *api_list_t;
    extern float f65536;
    extern double d0_5;
    extern char str_IMP_ISP[];
    extern char str_file[];
    extern char str_func[];
    extern char str_err_fmt[];
    extern char str_msg_open[];
    extern char str_msg_null[];
    extern char str_msg_sensors[];
    extern char str_msg_csc[];
    extern char str_msg_ioctl[];

    void *dev = gISPdev;
    if (dev == 0 || *(uint32_t *)((char *)dev + 0x29c) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_err_fmt, str_func, 0xe2a, 0x1008);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_msg_open);
        return 0xfffff008;
    }

    if (arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_err_fmt, str_func, 0xe2a, 0x1009);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_msg_null);
        return 0xfffff009;
    }

    if ((uint32_t)arg1 >= 4) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_err_fmt, str_func, 0xe2a, 0x100c);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2a, str_func, str_msg_sensors);
        return 0xfffff00c;
    }

    if (api_list_max != 0) {
        IMPISP_API_Strat();
        void *list = api_list_t;
        uint32_t *node = *(uint32_t **)((char *)list + 4);
        strncpy((char *)node - 0x44, str_func, 0x40);
        if (api_list_max != 0) {
            node = *(uint32_t **)((char *)list + 4);
            if (strcmp((char *)node - 0x44, str_func) == 0) {
                int32_t *dst = (int32_t *)malloc(0x5c);
                *(uint32_t *)((char *)node - 4) = (uint32_t)dst;
                int32_t *src = arg2;
                int32_t *end = arg2 + 0x14;
                while (src != end) {
                    ((void **)dst)[0] = src[0];
                    ((void **)dst)[1] = src[1];
                    ((void **)dst)[2] = src[2];
                    ((void **)dst)[3] = src[3];
                    src += 4;
                    dst += 4;
                }
                ((void **)dst)[0] = src[0];
                ((void **)dst)[1] = src[1];
                ((void **)dst)[2] = src[2];
            }
        }
    }

    int32_t attr_type = arg2[0];
    if ((uint32_t)attr_type >= 7) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2d, str_func, str_err_fmt, str_func, 0xe2d, 0x1004);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe2d, str_func, str_msg_csc, attr_type);
        return 0xfffff004;
    }

    int32_t var_90[0x17];
    ((void **)var_90)[0] = attr_type;

    if (attr_type == 6) {
        int32_t *src = arg2 + 1;
        int32_t *dst = var_90 + 1;
        int32_t *end = arg2 + 0xa;
        while (src != end) {
            ((void **)dst)[0] = (int32_t)(src[0] * f65536 + d0_5);
            ((void **)dst)[0xb] = (int32_t)(src[0xb] * f65536 + d0_5);
            src++;
            dst++;
        }
        
        ((void **)var_90)[0x15] = *(uint8_t *)((char *)arg2 + 0x55);
        ((void **)var_90)[0xa] = *(uint8_t *)((char *)arg2 + 0x28);
        ((void **)var_90)[0x14] = *(uint8_t *)((char *)arg2 + 0x54);
        ((void **)var_90)[0xb] = *(uint8_t *)((char *)arg2 + 0x29);

        uint8_t *src_b = (uint8_t *)arg2 + 0x2a;
        uint8_t *dst_b = (uint8_t *)var_90 + 0x2a;
        uint8_t *end_b = (uint8_t *)arg2 + 0x2e;
        while (src_b != end_b) {
            ((void **)dst_b)[0] = src_b[0];
            ((void **)dst_b)[0x2c] = src_b[0x2c];
            src_b++;
            dst_b++;
        }
    }

    int32_t fd = *(uint32_t *)((char *)dev + 0x298);
    int32_t var_34 = arg1;
    int32_t var_30 = 0;
    int32_t var_2c = 0x8000096;
    int32_t *var_28 = var_90;
    
    int32_t result = ioctl(fd, 0xc0105467, &var_34);

    if (result < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe47, str_func, str_err_fmt, str_func, 0xe47, 0x1006);
        imp_log_fun(6, IMP_Log_Get_Option(), 2, str_IMP_ISP, str_file, 0xe47, str_func, str_msg_ioctl);
        return 0xfffff006;
    }

    if (api_list_max == 0) {
        return result;
    }

    void *list = api_list_t;
    if (list == 0) {
        return result;
    }

    uint32_t *node = *(uint32_t **)((char *)list + 4);
    if (strcmp((char *)node - 0x44, str_func) == 0) {
        gettimeofday((void *)((char *)node - 0x4c), 0);
    }

    return result;
}
