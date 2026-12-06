extern unsigned char data_1e2588[];
extern unsigned char data_2028c0[];
extern unsigned char data_2258bc[];
int32_t IMP_AO_Enable(int32_t arg1)
{
    extern unsigned char data_1e2588[];
    extern unsigned char data_2258bc[];
    extern unsigned char data_2028c0[];

    int32_t s2 = arg1;
    int32_t log_opt = IMP_Log_Get_Option();
    
    imp_log_fun(4, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6c7, "IMP_AO_Enable", "AO Enable: %d\n", s2);

    if (s2 != 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6c9, "IMP_AO_Enable", "Invalid audio device ID.\n");
        return -1;
    }

    int32_t *state_ptr = (int32_t *)(data_2258bc + 22712);
    int32_t state_val = *state_ptr;

    if (state_val == 1) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6cd, "IMP_AO_Enable", "Audio Device is already enabled.\n");
        return 0;
    }

    *state_ptr = 1;
    *(uint8_t *)(*(uint32_t *)data_2028c0 + 1) = 1;

    int32_t result = __ao_dev_init(0);

    if (result == 0) {
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(6, log_opt, 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6d5, "IMP_AO_Enable", "__ao_dev_init failed.\n");

    return result;
}
