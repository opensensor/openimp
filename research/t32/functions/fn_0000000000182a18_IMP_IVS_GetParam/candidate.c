extern unsigned char data_1e7660[];
int32_t IMP_IVS_GetParam(int32_t arg1, int32_t arg2)
{
    uint32_t log_opt;
    uint32_t gIVS;
    uint32_t chn_ptr;
    uint32_t get_param_fn;
    uint32_t base;

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x355, "IMP_IVS_GetParam", "param is NULL!\n");
        return -1;
    }

    if (arg1 >= 0x41) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x35a, "IMP_IVS_GetParam", "ChnNum is error !\n");
        return -1;
    }

    gIVS = *(uint32_t *)((char *)&gIVS + 0);
    if (gIVS == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x360, "IMP_IVS_GetParam", "ivs_create_group error !\n");
        return -1;
    }

    base = gIVS + arg1 * 0x48;
    chn_ptr = *(uint32_t *)((char *)base + 0x38);
    if (chn_ptr == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x365, "IMP_IVS_GetParam", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_GetParam");
        return -1;
    }

    get_param_fn = *(uint32_t *)((char *)chn_ptr + 0x24);
    if (get_param_fn == 0) {
        return -1;
    }

    return ((int32_t (*)(uint32_t))get_param_fn)(chn_ptr);
}
