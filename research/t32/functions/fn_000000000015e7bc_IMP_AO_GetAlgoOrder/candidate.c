extern unsigned char data_1e2588[];
extern unsigned char data_225a54[];
int32_t IMP_AO_GetAlgoOrder(int32_t ao_dev_id, int32_t ao_chn_id, int32_t *algo_order)
{
    int32_t result;
    int32_t offset;
    int32_t base_addr;
    int32_t val0, val1, val2;
    int32_t log_opt;

    if (ao_dev_id > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x47e, "IMP_AO_GetAlgoOrder", "Invalid ao device ID.\n", 0);
        return -1;
    }

    if (ao_chn_id > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c",
            0x483, "IMP_AO_GetAlgoOrder", "Invalid ao channel.\n", 0);
        return -1;
    }

    offset = ao_dev_id * 0x1b0 + ao_chn_id * 0x180;
    base_addr = (int32_t)&data_225a54 + offset;
    result = *(int32_t *)(base_addr + 0x19c);

    if (result == 0) {
        *(int32_t *)((char *)algo_order + 0) = 0;
        *(int32_t *)((char *)algo_order + 4) = 1;
        *(int32_t *)((char *)algo_order + 8) = 2;
        return result;
    }

    val0 = *(int32_t *)(base_addr + 0x1a0);
    val1 = *(int32_t *)(base_addr + 0x1a4);
    val2 = *(int32_t *)(base_addr + 0x1a8);

    *(int32_t *)((char *)algo_order + 0) = val0;
    *(int32_t *)((char *)algo_order + 4) = val1;
    *(int32_t *)((char *)algo_order + 8) = val2;

    return 0;
}
