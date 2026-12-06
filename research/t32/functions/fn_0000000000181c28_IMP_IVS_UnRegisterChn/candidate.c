extern unsigned char data_1e7660[];
int IMP_IVS_UnRegisterChn(int arg1)
{
    int log_opt;
    void *gIVS;
    int offset;
    void *chn_ptr;
    int init_flag;
    int group_id;

    if ((unsigned int)arg1 >= 0x41) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x287, "IMP_IVS_UnRegisterChn", "ChnNum is error !\n");
        return -1;
    }

    gIVS = *(void **)((char *)gIVS + 0x6244);
    if (gIVS == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x28d, "IMP_IVS_UnRegisterChn", "ivs_create_group error !\n");
        return -1;
    }

    offset = (arg1 << 3) + (arg1 << 6);
    chn_ptr = (char *)gIVS + offset;

    init_flag = *(int *)((char *)chn_ptr + 0x38);
    if (init_flag == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x292, "IMP_IVS_UnRegisterChn", "%s:not init IMP_IVS_CreateChn!\n", "IMP_IVS_UnRegisterChn");
        return -1;
    }

    group_id = *(int *)((char *)chn_ptr + 0x40);
    if (group_id == -1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(2, log_opt, 2, &data_1e7660, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs.c", 0x297, "IMP_IVS_UnRegisterChn", "IMP_IVS_UnRegisterChn(%d) has been not used !\n", arg1);
    }

    *(int *)((char *)gIVS + offset + 0x40) = -1;
    return 0;
}
