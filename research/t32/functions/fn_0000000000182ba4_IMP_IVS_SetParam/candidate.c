extern unsigned char data_1e7660[];
extern uint32_t gIVS[];
int32_t IMP_IVS_SetParam(int32_t arg1, void *arg2)
{
    int32_t log_opt;
    char *msg;
    int32_t line;
    char *func_name;
    void *gIVS_ptr;
    char *chn_ptr;
    void *param_ptr;
    int32_t param_size;

    if (arg2 == 0) {
        log_opt = IMP_Log_Get_Option();
        msg = "param is NULL!\n";
        func_name = "IMP_IVS_SetParam";
        line = 883;
        goto log_and_return;
    }

    if (arg1 >= 0x41) {
        log_opt = IMP_Log_Get_Option();
        msg = "ChnNum is error !\n";
        func_name = "IMP_IVS_SetParam";
        line = 888;
        goto log_and_return;
    }

    gIVS_ptr = *(void **)((char *)gIVS + 0x6244);
    if (gIVS_ptr == 0) {
        log_opt = IMP_Log_Get_Option();
        msg = "ivs_create_group error !\n";
        func_name = "IMP_IVS_SetParam";
        line = 894;
        goto log_and_return;
    }

    chn_ptr = (char *)gIVS_ptr + arg1 * 0x48;
    param_ptr = *(void **)(chn_ptr + 0x38);

    if (param_ptr == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 899, "IMP_IVS_SetParam", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_SetParam");
        return -1;
    }

    if (*(int32_t *)param_ptr == 0) {
        return 0;
    }

    param_size = *(int32_t *)((char *)param_ptr + 4);
    if (param_size == 0) {
        return 0;
    }

    memcpy(*(void **)param_ptr, arg2, param_size);
    *(uint8_t *)(chn_ptr + 0x3c) = 1;
    return 0;

log_and_return:
    imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", line, func_name, msg);
    return -1;
}
