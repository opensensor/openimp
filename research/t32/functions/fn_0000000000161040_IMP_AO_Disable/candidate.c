extern unsigned char data_1e2588[];
extern unsigned char g_audio_dev_info[];
int32_t IMP_AO_Disable(int32_t arg1)
{
    int32_t result;
    int32_t log_opt;
    int32_t line;
    char *msg;
    void *dev_info;
    void *g_audio_dev_info;

    imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1e2588,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6df,
        "IMP_AO_Disable", "AO Disable: %d\n", arg1);

    if (arg1 != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e2588,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x6e1,
            "IMP_AO_Disable", "Invalid ao device ID.\n");
        return -1;
    }

    result = *(int32_t *)(*(uint32_t *)0x2258bc + 22716);

    if (result == 0) {
        log_opt = IMP_Log_Get_Option();
        line = 0x6e6;
        msg = "ao Device is already Disabled.\n";
    } else {
        result = __ao_dev_deinit(0);
        if (result == 0) {
            g_audio_dev_info = *(void **)0x2028c0;
            if (*(uint8_t *)g_audio_dev_info != 0 || *(uint8_t *)((char *)g_audio_dev_info + 2) != 0) {
                *(uint8_t *)((char *)g_audio_dev_info + 1) = 0;
            } else {
                deinit_audioProcess_library();
                *(uint8_t *)((char *)g_audio_dev_info + 1) = 0;
            }
            return 0;
        }
        log_opt = IMP_Log_Get_Option();
        line = 0x6eb;
        msg = "__ao_dev_deinit failed.\n";
    }

    imp_log_fun(6, log_opt, 2, &data_1e2588,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", line,
        "IMP_AO_Disable", msg);

    return result;
}
