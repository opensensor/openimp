extern void *dmicDev;

int32_t IMP_DMIC_GetPubAttr(int32_t arg1, int32_t* arg2)
{
    if (arg1 > 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "dmic", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/dmic.c", 0x440, "IMP_DMIC_GetPubAttr", "fun:%s, Invalid dmic device ID.\n", "IMP_DMIC_GetPubAttr");
        return -1;
    }
    int32_t* src = (int32_t *)((char *)dmicDev + arg1 * 0x240 + 0x18);
    ((void **)arg2)[0] = src[0];
    ((void **)arg2)[1] = src[1];
    ((void **)arg2)[2] = src[2];
    ((void **)arg2)[3] = src[3];
    ((void **)arg2)[4] = src[4];
    ((void **)arg2)[5] = src[5];
    return 0;
}
