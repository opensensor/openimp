extern unsigned char data_1e2588[];
extern unsigned char data_2258b8[];
int32_t IMP_AO_SetAlgoOrder(int32_t ao_dev_id, int32_t ao_chn_id, uint32_t *algo_order)
{
    int32_t log_opt;
    uint32_t *base_ptr;
    uint32_t *flag_ptr;
    uint32_t val0;
    uint32_t val1;
    uint32_t val2;
    uint32_t offset;

    if (ao_dev_id > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x469, "IMP_AO_SetAlgoOrder", "Invalid ao device ID.\n");
        return -1;
    }

    if (ao_chn_id > 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x46d, "IMP_AO_SetAlgoOrder", "Invalid ao channel.\n");
        return -1;
    }

    offset = ao_dev_id * 0x1b0 + ao_chn_id * 0x180;
    
    val0 = *(uint32_t *)((char *)algo_order + 0);
    val1 = *(uint32_t *)((char *)algo_order + 4);
    val2 = *(uint32_t *)((char *)algo_order + 8);

    base_ptr = (uint32_t *)((char *)&data_2258b8 + offset + 0x1a0);
    flag_ptr = (uint32_t *)((char *)&data_2258b8 + offset);

    *(uint32_t *)((char *)base_ptr + 0) = val0;
    *(uint32_t *)((char *)base_ptr + 4) = val1;
    *(uint32_t *)((char *)base_ptr + 8) = val2;
    *(uint32_t *)((char *)flag_ptr + 0x19c) = 1;

    return 0;
}
