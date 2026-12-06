extern unsigned char data_1e7660[];
int32_t IMP_IVS_ReleaseResult(int32_t arg1)
{
    void *gIVS;
    void *handler;
    int32_t (*releaseResult)(void *);
    int32_t log_opt;
    int32_t ret;

    if ((uint32_t)arg1 >= 0x41) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x332, "IMP_IVS_ReleaseResult", "ChnNum is error !\n");
        return -1;
    }

    gIVS = *(void **)((char *)&gIVS + 0);
    if (gIVS == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x338, "IMP_IVS_ReleaseResult", "ivs_create_group error !\n");
        return -1;
    }

    handler = *(void **)((char *)gIVS + arg1 * 0x48 + 0x38);
    if (handler == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x33d, "IMP_IVS_ReleaseResult", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_ReleaseResult");
        return -1;
    }

    releaseResult = *(void (**)(void *))((char *)handler + 0x20);
    if (releaseResult != 0) {
        ret = releaseResult(handler);
        if (ret >= 0) {
            return 0;
        }
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x344, "IMP_IVS_ReleaseResult", "handler->releaseResult(%p) failed!\n", releaseResult);
    return -1;
}
