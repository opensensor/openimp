int32_t sse_pp_chroma_2x4(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
    uint32_t i = 4;
    int32_t result = 0;

    do {
        int32_t d1 = (int32_t)(uint8_t)arg1[1] - (int32_t)(uint8_t)arg3[1];
        int32_t d0 = (int32_t)(uint8_t)arg1[0] - (int32_t)(uint8_t)arg3[0];

        result += (int32_t)((int64_t)d1 * d1 + (int64_t)d0 * d0);

        arg1 += arg2;
        arg3 += arg4;
    } while (--i != 0);

    return result;
}
