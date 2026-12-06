extern unsigned char data_1e0124[];
extern unsigned char data_209aa0[];
int IMP_AI_GetChnParam(int aiDevId, int aiChn, int *param)
{
    int log_opt;
    int dev_base;
    int chn_base;
    int dev_stride;
    int chn_stride;
    int dev_idx;
    int chn_idx;
    int enabled;
    int val;

    if (aiDevId >= 2) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3451, "IMP_AI_GetChnParam", "Invalid ai device ID.\n");
        return -1;
    }

    if (aiChn <= 0) {
        dev_stride = (aiDevId << 7) - (aiDevId << 4);
        dev_idx = (dev_stride << 3) - dev_stride;
        dev_base = *(int *)((char *)aiDevId + dev_idx);
        enabled = *(int *)((char *)dev_base + 4);
        if (enabled == 0) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3460, "IMP_AI_GetChnParam", "[%s] [%d] ai device is no enabled.\n", "IMP_AI_GetChnParam", 3460, &data_209aa0);
            return -1;
        }
        chn_stride = (aiChn << 9) + (aiChn << 7);
        chn_idx = chn_stride + dev_idx;
        chn_base = *(int *)((char *)aiDevId + chn_idx);
        val = *(int *)((char *)chn_base + 88);
        *param = val;
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1e0124, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c", 3455, "IMP_AI_GetChnParam", "Invalid ai channel.\n");
    return -1;
}
