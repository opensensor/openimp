extern unsigned char data_2258bc[];
extern unsigned char data_22597c[];
extern unsigned char data_1e2588[];
extern unsigned char data_209aa0[];
int32_t IMP_AO_GetDigitalGain(int32_t arg1, int32_t arg2, int32_t* arg3)
{
    int32_t log_opt;
    int32_t enabled;
    int32_t gain;
    int32_t ret;

    if (arg1 != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0xa0b, "IMP_AO_GetDigitalGain", "Invalid ao device ID.\n");
        return -1;
    }

    enabled = data_2258bc;
    if (enabled == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0xa10, "IMP_AO_GetDigitalGain", "[%s] [%d] Ao device is no enabled.\n", "IMP_AO_GetDigitalGain", 0xa10, &data_209aa0);
        return -1;
    }

    if (arg2 == 0) {
        gain = data_22597c;
        *arg3 = gain;
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(4, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0xa19, "IMP_AO_GetDigitalGain", "AO Get Gain: %d\n", *arg3);
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0xa15, "IMP_AO_GetDigitalGain", "Invalid ao channel.\n");
    return -1;
}
