int32_t get_zrt_fast_variable(int32_t arg1, int32_t arg2)
{
    int32_t result = 0;
    int32_t result_1 = 0;
    int32_t __fd = open("/proc/jz/zeratul/variable", 2);

    if (__fd < 0) {
        perror("%d open VARIABLE_FILE failed");
        return -1;
    }

    if (arg1 == 0x40045a03) {
        result_1 = arg2;
        if (ioctl(__fd, arg1, &result_1) >= 0) {
            result = result_1;
            imp_log_fun(4, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
                0x1c3, "get_zrt_fast_variable", "joint_vb_chn[%d]:%d\n", arg2, result);
            close(__fd);
            return result;
        }
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x1be, "get_zrt_fast_variable", "%d ioctl read joint_vb_chn[%d] failed", 0x1be, arg2);
    } else if (arg1 < 0x40045a04) {
        if (arg1 == 0x40045a02) {
            result_1 = arg2;
            if (ioctl(__fd, arg1, &result_1) >= 0) {
                result = result_1;
                imp_log_fun(4, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
                    0x1b7, "get_zrt_fast_variable", "joint_sizeimage[%d]:%d\n", arg2, result);
                close(__fd);
                return result;
            }
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
                0x1b2, "get_zrt_fast_variable", "%d ioctl read joint_sizeimage[%d] failed", 0x1b2, arg2);
        } else {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
                0x1d5, "get_zrt_fast_variable", "There is no such variable_cmd..\n");
        }
    } else if (arg1 == 0x40045a04) {
        if (ioctl(__fd, arg1, &result) >= 0) {
            close(__fd);
            return result;
        }
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x1c8, "get_zrt_fast_variable", "%d ioctl read zeratul variable failed", 0x1c8);
    } else if (arg1 == 0x40045a05) {
        if (ioctl(__fd, arg1, &result) >= 0) {
            close(__fd);
            return result;
        }
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x1cf, "get_zrt_fast_variable", "%d ioctl read joint_group_num failed", 0x1cf);
    } else {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Alloc APIs",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c",
            0x1d5, "get_zrt_fast_variable", "There is no such variable_cmd..\n");
    }

    close(__fd);
    return -1;
}
