int zrt_open_constprop_3(char *arg1, void *arg2, int arg3, void *arg4)
{
    int fd;
    int ret;
    int log_opt;

    if (arg1 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0x9d, "zrt_open", "[%s %d ] file name is null. \n", "zrt_open", 0x9d);
        return -1;
    }

    fd = open(arg1, 2);
    if (fd < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0xa2, "zrt_open", "[%s %d] open %s failed. \n", "zrt_open", 0xa2, arg1);
        return -1;
    }

    if (arg3 != 0) {
        if (arg4 != 0) {
            ret = write(fd, arg4, 4);
            if (ret < 0) {
                log_opt = IMP_Log_Get_Option();
                imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0xad, "zrt_open", "[%s %d] write %s failed(%d). \n", "zrt_open", 0xad, arg1, ret);
                close(fd);
                return -2;
            }
        } else {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0xa7, "zrt_open", "[%s %d ] w_size is null. \n", "zrt_open", 0xa7);
            close(fd);
            return -1;
        }
    }

    if (arg2 != 0) {
        ret = read(fd, arg2, 4);
        if (ret < 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0xb9, "zrt_open", "[%s %d] read %s size failed(%d). \n", "zrt_open", 0xb9, arg1, ret);
            close(fd);
            return -2;
        }
    } else {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "IMP Alloc APIs", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_alloc_api.c", 0xb3, "zrt_open", "[%s %d ] w_size is null. \n", "zrt_open", 0xb3);
        close(fd);
        return -1;
    }

    close(fd);
    return 0;
}
