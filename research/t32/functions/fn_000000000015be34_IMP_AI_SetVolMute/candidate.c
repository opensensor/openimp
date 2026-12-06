extern unsigned char data_1e0124[];
extern void *__got_aiDev;
int IMP_AI_SetVolMute(int aiDevId, int aiChnId, int mute)
{
    int log_opt;
    void *dev_base;
    char *dev_ptr;
    double vol_val;

    if (aiDevId >= 2) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3773, "IMP_AI_SetVolMute", "Invalid ai device ID.\n");
        return -1;
    }

    if (aiChnId > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3777, "IMP_AI_SetVolMute", "Invalid ai channel.\n");
        return -1;
    }

    dev_base = __got_aiDev;
    dev_ptr = (char *)dev_base + aiDevId * 0x310 + aiChnId * 0x280;

    if (mute == 1) {
        *(uint32_t *)(dev_ptr + 0x48) = 0;
        *(uint32_t *)(dev_ptr + 0x4c) = 0;
        *(uint32_t *)(dev_ptr + 0x50) = mute;
        return 0;
    }

    if (mute != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3788, "IMP_AI_SetVolMute", "Invalid AI Mute Value.\n");
        return -1;
    }

    vol_val = *(double *)(dev_ptr + 0x178);
    *(uint32_t *)(dev_ptr + 0x50) = 0;
    *(double *)(dev_ptr + 0x48) = vol_val;
    return 0;
}
