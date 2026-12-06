int32_t IMP_DMIC_SetVol(int32_t arg1, int32_t arg2, int32_t arg3)
{
    int32_t s0 = arg1;
    int32_t s2 = arg2;
    int32_t s1 = arg3;
    double vol_db;
    double pow_result;
    char *dev_ptr;

    if (arg1 > 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "dmic",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c",
            0x7fe, "IMP_DMIC_SetVol",
            "fun:%s, Invalid dmic device ID.\n", "IMP_DMIC_SetVol");
        return -1;
    }

    if (arg2 > 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "dmic",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c",
            0x803, "IMP_DMIC_SetVol",
            "fun:%s, Invalid dmic channel.\n", "IMP_DMIC_SetVol");
        return -1;
    }

    imp_log_fun(4, IMP_Log_Get_Option(), 2, "dmic",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c",
        0x806, "IMP_DMIC_SetVol",
        "DMIC Set Vol:%d.\n", s1);

    if (s1 < -30) {
        s1 = -30;
        pow_result = 0.0;
    } else if (s1 < 121) {
        if (s1 != -30) {
            vol_db = (double)s1 * 0.5 - 30.0;
            vol_db = vol_db / 20.0;
            pow_result = pow(10.0, vol_db);
        } else {
            pow_result = 0.0;
        }
    } else {
        s1 = 120;
        pow_result = pow(10.0, 1.5);
    }

    extern void *__got_dmicDev;
    dev_ptr = (char *)__got_dmicDev + s2 * 0x1b8 + s0 * 0x240;

    *(int32_t *)(dev_ptr + 0x98) = -30;
    *(int32_t *)(dev_ptr + 0x9c) = 120;
    *(double *)(dev_ptr + 0x90) = pow_result;
    *(double *)(dev_ptr + 0xa0) = pow_result;
    *(int32_t *)(dev_ptr + 0xa8) = s1;

    return 0;
}
