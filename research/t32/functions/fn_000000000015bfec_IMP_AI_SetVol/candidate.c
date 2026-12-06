extern unsigned char data_1e0124[];
int32_t IMP_AI_SetVol(int32_t aiDevId, int32_t aiChn, int32_t vol)
{
    int32_t log_opt;
    double db_vol;
    double db_min;
    double db_max;
    double db_step;
    double db_ratio;
    double db_result;
    void *dev_ptr;
    char *base_ptr;

    if (aiDevId >= 2) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3800, "IMP_AI_SetVol", "Invalid ai device ID.\n");
        return -1;
    }

    if (aiChn > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            3804, "IMP_AI_SetVol", "Invalid ai channel.\n");
        return -1;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(4, log_opt, 2, &data_1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
        3807, "IMP_AI_SetVol", "AI Set Vol: %d\n", vol);

    if (vol < -30) {
        db_result = 0.0;
        vol = -30;
    } else if (vol < 121) {
        db_result = 0.0;
        if (vol != -30) {
            db_vol = (double)vol;
            db_min = *(double *)((char *)data_1e0124 + 9360);
            db_max = *(double *)((char *)data_1e0124 + 9368);
            db_step = *(double *)((char *)data_1e0124 + 32328);
            db_ratio = (db_vol * db_step - db_min) / db_max;
            db_result = pow(1.5, db_ratio);
        }
    } else {
        vol = 120;
        db_result = pow(1.5, 1.0);
    }

    extern void *aiDev;
    base_ptr = (char *)aiDev;
    dev_ptr = base_ptr + (aiChn * 0x280) + (aiDevId * 0x310);

    *(int32_t *)((char *)dev_ptr + 0x40) = -30;
    *(int32_t *)((char *)dev_ptr + 0x44) = 120;
    *(double *)((char *)dev_ptr + 0x48) = db_result;
    *(int32_t *)((char *)dev_ptr + 0x50) = 0;
    *(double *)((char *)dev_ptr + 0x178) = db_result;
    *(int32_t *)((char *)dev_ptr + 0x180) = vol;

    return 0;
}
