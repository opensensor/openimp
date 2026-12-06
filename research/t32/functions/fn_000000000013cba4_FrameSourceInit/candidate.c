extern unsigned char g_mpcinfoparam[];
extern struct miscdevice misc_save_pic;
extern struct miscdevice misc_simple_cmd;
extern struct miscdevice misc_system_info;
extern struct platform_device alloc_device;
int32_t FrameSourceInit(void)
{
    void *framesource;
    void *mpcinfo;
    int32_t fd;
    int32_t result;
    int32_t option;
    int32_t max_stride;
    int32_t mem_line;
    int32_t alloc_size;
    int32_t rounded;
    int32_t rounded_low;
    int32_t line_count;
    int32_t errno_value;
    char *error_text;

    if (framesource != 0) {
        return 0;
    }

    framesource = (void *)alloc_device("Framesource", 0x39f8);

    if (framesource == 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x1b9, "alloc_framesource", "alloc_device() error\n");

        framesource = 0;

        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x5ae, "FrameSourceInit", "Failed to alloc framesource!\n");

        return 0x80010100;
    }

    *(uint32_t *)((char *)framesource + 0x24) = 0xc;
    *(uint32_t *)((char *)framesource + 0x70) = 1;
    *(uint32_t *)((char *)framesource + 0x5c) = 0x19;
    *(uint32_t *)((char *)framesource + 0x60) = 1;
    *(uint32_t *)((char *)framesource + 0x20) = 0;
    *(uint32_t *)((char *)framesource + 0x58) = (uint32_t)(uintptr_t)framesource;

    framesource = (void *)((char *)framesource + 0x58);

    if (access("/dev/mpsys_data", 6, (void *)((char *)framesource + 0x58)) != -1) {
        mpcinfo = g_mpcinfoparam;

        fd = open("/dev/mpsys_data", 2);
        *(int32_t *)((char *)mpcinfo + 4) = fd;

        if (fd < 0) {
            option = IMP_Log_Get_Option();
            errno_value = *__errno_location();
            error_text = strerror(errno_value);
            result = 0x80014000;

            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x583, "mpc_init", "[%s][%d]open error:%s\n", "mpc_init", 0x583, error_text);

            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5ba, "FrameSourceInit", "[%s][%d]sharemem_init error\n", "FrameSourceInit", 0x5ba);

            return result;
        }

        if (ioctl(fd, 0xc0044401, 0x30) < 0) {
            option = IMP_Log_Get_Option();
            errno_value = *__errno_location();
            error_text = strerror(errno_value);
            result = 0x80011000;

            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x588, "mpc_init", "[%s][%d]MPSYS_SET_PRODUCER error:%s\n", "mpc_init", 0x588, error_text);

            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5ba, "FrameSourceInit", "[%s][%d]sharemem_init error\n", "FrameSourceInit", 0x5ba);

            return result;
        }

        if (pthread_create((void *)((char *)mpcinfo + 8), 0, waitfrmrelease, mpcinfo) != 0) {
            result = 0x80010008;

            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x58e, "mpc_init", "[%s][%d]pthread_create error\n", "mpc_init", 0x58e);

            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5ba, "FrameSourceInit", "[%s][%d]sharemem_init error\n", "FrameSourceInit", 0x5ba);

            return result;
        }
    } else {
        option = IMP_Log_Get_Option();
        errno_value = *__errno_location();
        error_text = strerror(errno_value);

        imp_log_fun(6, option, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x57d, "mpc_init", "[%s][%d]not have the mpsys_data node:%s\n", "mpc_init", 0x57d, error_text);
    }

    fd = open("/dev/misc-ivdc", 0);
    *(int32_t *)((char *)framesource + 0x39b8) = fd;
    fd = *(int32_t *)((char *)framesource + 0x39b8);

    if (fd < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x5c0, "FrameSourceInit", "open misc-ivdc failed\n");

        return 0x80011000;
    }

    result = ioctl(fd, 0xc0045471, (void *)((char *)framesource + 0x39b4));

    if (result < 0) {
        option = IMP_Log_Get_Option();
        imp_log_fun(6, option, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0x5c5, "FrameSourceInit", "%s(%d): TISP_VIDIOC_GET_DIRECT failed\n", "FrameSourceInit", 0x5c5);

        return 0x80011000;
    }

    if (*(int32_t *)((char *)framesource + 0x39b4) >= 2) {
        max_stride = 0;
        mem_line = 0;

        if (ioctl(fd, 0xc0045475, &max_stride) < 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5d1, "FrameSourceInit", "%s(%d): TISP_VIDIOC_MAX_STRIDE failed\n", "FrameSourceInit", 0x5d1);

            return 0x80011000;
        }

        if (ioctl(fd, 0xc0045474, &mem_line) < 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5d6, "FrameSourceInit", "%s(%d): TISP_VIDIOC_MEM_LINE failed\n", "FrameSourceInit", 0x5d6);

            return 0x80011000;
        }

        rounded = max_stride + 126;
        rounded_low = max_stride + 63;

        if (rounded_low < 0) {
            rounded = rounded_low;
        }

        rounded = rounded >> 6;
        rounded_low = rounded << 6;

        if (mem_line == 0) {
            line_count = 1080;
        } else {
            line_count = mem_line;
        }

        rounded = rounded << 8;
        rounded = rounded - rounded_low;
        rounded = rounded * line_count;
        alloc_size = rounded >> 1;

        result = IMP_Alloc_direct((void *)((char *)framesource + 0x3920), alloc_size, "ivdc", 0, 1);

        if (result < 0) {
            option = IMP_Log_Get_Option();
            imp_log_fun(6, option, 2, "Framesource",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                0x5ec, "FrameSourceInit", "IMP_ALLOC failed size = %d \n", alloc_size);
        }
    }

    dsys_func_share_mem_register(1, 0, "fs_info", dbg_fs_info);
    dsys_func_user_mem_register(3, 0, "misc_save_pic", dbg_misc_save_pic, 0);
    dsys_func_share_mem_register(3, 2, "misc_system_info", dbg_misc_system_info);
    dsys_func_share_mem_register(3, 3, "misc_simple_cmd",
}
