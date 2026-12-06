extern uint32_t gISPdev[];
int32_t ISP_GetBinActiveAlloc(int32_t arg1)
{
    uint32_t idx = (uint32_t)arg1;
    uint32_t offset = idx * 0x4b4;
    void *base = *(void **)((char *)gISPdev + 0x52d4);
    void *dev = (char *)base + offset;
    uint32_t active_flag = *(uint32_t *)((char *)dev + 0x3a4);

    if (active_flag != 0) {
        pthread_mutex_lock((void *)((char *)dev + 0x7b8));
        return (int32_t)((char *)dev + 0x324);
    }

    int32_t log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1828, "ISP_GetBinActiveAlloc", "ERR: [%s & %d]  CODE=%d", "ISP_GetBinActiveAlloc", 0x1828, 0x1002);

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, "IMP-ISP", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/isp/isp_tseries.c", 0x1828, "ISP_GetBinActiveAlloc", "The address of the active bin is empty.\n");

    return 0;
}
