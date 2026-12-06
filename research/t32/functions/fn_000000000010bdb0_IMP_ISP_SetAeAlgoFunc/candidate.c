typedef int32_t (*imp_log_fun_t)(int32_t level, int32_t opt, int32_t mod, const char *tag,
                                 const char *file, int32_t line, const char *func,
                                 const char *fmt, ...);
typedef int32_t (*imp_log_get_option_t)();

int32_t IMP_ISP_SetAeAlgoFunc(int32_t vinum, uint32_t *func)
{
    uint32_t *dev;
    imp_log_fun_t log_fun;
    imp_log_get_option_t get_option;

    __asm__ volatile(
        "lui   %[dev], %%hi(gISPdev)\n\t"
        "lw    %[dev], %%lo(gISPdev)(%[dev])\n\t"
        "lui   %[lf],  %%hi(imp_log_fun)\n\t"
        "addiu %[lf],  %[lf], %%lo(imp_log_fun)\n\t"
        "lui   %[go],  %%hi(IMP_Log_Get_Option)\n\t"
        "addiu %[go],  %[go], %%lo(IMP_Log_Get_Option)\n\t"
        : [dev] "=&r" (dev), [lf] "=&r" (log_fun), [go] "=&r" (get_option)
        :
        : "memory");

    if (dev == 0) {
        log_fun(6, get_option(), 2, "IMP-ISP",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
                0xa82, "IMP_ISP_SetAeAlgoFunc",
                "ERR: IMPISP_Open hasn't been called\n");
        return -4087;
    }

    if ((uint32_t)vinum >= 4) {
        log_fun(6, get_option(), 2, "IMP-ISP",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
                0xa86, "IMP_ISP_SetAeAlgoFunc",
                "ERR: The vinum is invalid!\n");
        return -4087;
    }

    if (dev[(vinum + 0xa) * 4] < 3) {
        if (func == 0) {
            ((void **)dev)[vinum * 0x3974 / 4 + 0x4718 / 4] = 0;
            return 0;
        }

        ((void **)dev)[vinum * 0x3974 / 4 + 0x4738 / 4 + 2] = func[0];
        ((void **)dev)[vinum * 0x3974 / 4 + 0x4738 / 4 + 3] = func[1];
        ((void **)dev)[vinum * 0x3974 / 4 + 0x4738 / 4 + 4] = func[2];
        ((void **)dev)[vinum * 0x3974 / 4 + 0x4738 / 4 + 5] = func[3];
        ((void **)dev)[vinum * 0x3974 / 4 + 0x4738 / 4 + 6] = func[4];
        ((void **)dev)[vinum * 0x3974 / 4 + 0x4718 / 4] = 1;
        return 0;
    }

    log_fun(5, get_option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0xa8a, "IMP_ISP_SetAeAlgoFunc",
            "WARNING: [%s & %d]  CODE=%d", "IMP_ISP_SetAeAlgoFunc", 0xa8a, 0x1009);
    log_fun(5, get_option(), 2, "IMP-ISP",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c",
            0xa8a, "IMP_ISP_SetAeAlgoFunc",
            "MSG: Sensor%d is running, Can't set AE algo func!\n");

    return -4087;
}
