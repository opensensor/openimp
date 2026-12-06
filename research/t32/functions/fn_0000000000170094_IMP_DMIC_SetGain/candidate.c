int32_t IMP_DMIC_SetGain(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t gain = arg3;
    int32_t log_opt;
    int32_t dev_offset;
    int32_t chan_offset;
    int32_t ioctl_ret;
    void *dmic_dev;
    void *dmic_base;

    if (arg1 <= 0) {
        if (arg2 <= 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(4, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x846, "IMP_DMIC_SetGain", "DMIC Set Gain:%d.\n", gain);

            if (gain < 0) {
                gain = 0;
            } else if (gain >= 0x20) {
                gain = 0x1f;
            }

            extern void *dmicDev;
            dmic_base = dmicDev;
            dev_offset = arg1 * 0x240;
            ioctl_ret = ioctl(*(int32_t *)((char *)dmic_base + dev_offset + 8), 0x40045057, &gain);
            if (ioctl_ret >= 0) {
                chan_offset = arg2 * 0x1b8;
                return 0;
            }

            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x84f, "IMP_DMIC_SetGain", "fun:%s, set dmic gain error.\n", "IMP_DMIC_SetGain");
            return -1;
        } else {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x842, "IMP_DMIC_SetGain", "fun:%s, Invalid dmic channel.\n", "IMP_DMIC_SetGain");
            return -1;
        }
    } else {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x83d, "IMP_DMIC_SetGain", "fun:%s, Invalid dmic device ID.\n", "IMP_DMIC_SetGain");
        return -1;
    }
}
