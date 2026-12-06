extern unsigned char data_1e2588[];
extern unsigned char data_2258c0[];
int32_t __ao_dev_init(int32_t arg1)
{
    int32_t s2 = arg1 * 0x1b0;
    char *s0 = (char *)data_2258c0 + s2;
    *(int32_t *)s0 = arg1;
    int32_t fd = open("/dev/dsp", 0x80001);
    *(int32_t *)(s0 + 8) = fd;
    if (fd < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x90, "__ao_dev_init", "open %s error\n", "/dev/dsp");
        return -1;
    }
    int32_t var_20 = *(int32_t *)(s0 + 0x10);
    int16_t var_1c = *(int16_t *)(s0 + 0x14);
    int16_t var_1a = *(int16_t *)(s0 + 0x18);
    if (ioctl(fd, 0x4008506f, &var_20) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x99, "__ao_dev_init", "Ao Device AMIC_AO_SET_PARAM error.\n");
        return -1;
    }
    if (ioctl(*(int32_t *)(s0 + 8), 0x4004505e, 1) != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0x9e, "__ao_dev_init", "Ao Device set AMIC_AO_ENABLE_STREAM error.\n");
        return -1;
    }
    int32_t result = pthread_create((void *)(s0 + 0xc), NULL, _ao_play_thread, s0);
    if (result != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e2588, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", 0xa3, "__ao_dev_init", "start audio device thread error\n");
        return -1;
    }
    return result;
}
