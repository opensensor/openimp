extern unsigned char data_1e0124[];
int32_t __ai_dev_read(void *arg1, void *arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t var_20 = arg3;
    int32_t var_18 = 0;
    int32_t var_14 = 0;
    int32_t var_10 = arg6;
    int32_t v0 = *(int32_t *)((char *)arg2 + 0x128);

    if (v0 != 0 || *(int32_t *)((char *)arg2 + 0x138) != 0) {
        if (arg4 == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
                0x15c, "__ai_dev_read",
                "ai ref enabled but ref buf is NULL\n");
            return -1;
        }
        int32_t v0_2 = *(int32_t *)((char *)arg1 + 0x24);
        var_18 = arg4;
        var_14 = arg5 / v0_2;
    }

    if (ioctl(*(int32_t *)((char *)arg1 + 8), 0x40145062, &var_20) == 0) {
        return arg5;
    }

    imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
        0x16e, "__ai_dev_read",
        "ai AMIC_AI_GET_STREAM error %s\n", strerror(__errno_location()));
    return -1;
}
