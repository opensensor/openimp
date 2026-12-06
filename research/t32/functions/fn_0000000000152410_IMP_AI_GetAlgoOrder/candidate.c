extern unsigned char data_1e0124[];
extern void *aiDev[];

int32_t IMP_AI_GetAlgoOrder(int32_t arg1, int32_t arg2, int32_t* arg3)
{
    int32_t result;
    int32_t offset;
    int32_t *base;
    int32_t val0;
    int32_t val1;
    int32_t val2;

    if (arg1 >= 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x6c8, "IMP_AI_GetAlgoOrder", "Invalid ai device ID.\n", 0);
        return -1;
    }

    if (arg2 > 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1e0124,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ai.c",
            0x6cd, "IMP_AI_GetAlgoOrder", "Invalid ai channel.\n", 0);
        return -1;
    }

    offset = arg2 * 0x280 + arg1 * 0x310;
    base = (int32_t *)((char *)aiDev + offset);
    result = *(int32_t *)((char *)base + 0x2a4);

    if (result == 0) {
        ((void **)arg3)[0] = 0;
        ((void **)arg3)[1] = 1;
        ((void **)arg3)[2] = 2;
        return result;
    }

    val0 = *(int32_t *)((char *)base + 0x2a8);
    val1 = *(int32_t *)((char *)base + 0x2ac);
    val2 = *(int32_t *)((char *)base + 0x2b0);

    ((void **)arg3)[0] = val0;
    ((void **)arg3)[1] = val1;
    ((void **)arg3)[2] = val2;

    return 0;
}
