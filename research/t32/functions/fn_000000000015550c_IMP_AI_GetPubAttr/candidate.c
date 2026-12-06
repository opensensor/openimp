extern unsigned char data_1e0124[];
extern void *__got_aiDev;
int32_t IMP_AI_GetPubAttr(int32_t aiDevId, int32_t *attr)
{
    int32_t idx;
    int32_t offset;
    int32_t *devPtr;
    int32_t val0;
    int32_t val1;
    int32_t val2;
    int32_t val3;
    int32_t val4;
    int32_t val5;
    int32_t val6;

    if (aiDevId >= 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x9b9, "IMP_AI_GetPubAttr", "Invalid ai device ID.\n", 0);
        return -1;
    }

    idx = aiDevId * 0x310;
    devPtr = (int32_t *)((char *)__got_aiDev + idx + 0x10);

    val0 = devPtr[0];
    val1 = devPtr[1];
    val2 = devPtr[2];
    val3 = devPtr[3];
    val4 = devPtr[4];
    val5 = devPtr[5];

    ((void **)attr)[0] = val0;
    ((void **)attr)[1] = val1;
    ((void **)attr)[2] = val2;
    ((void **)attr)[3] = val3;
    ((void **)attr)[4] = val4;
    ((void **)attr)[5] = val5;

    val6 = *(int32_t *)((char *)__got_aiDev + idx + 0x28);
    ((void **)attr)[4] = val6;

    return 0;
}
