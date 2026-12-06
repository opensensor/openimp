extern unsigned char g_chromaFilter[];
int16_t *interp_horiz_ps_4_2x16(void *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *result;
    unsigned char *src;
    int32_t stride;
    int32_t count;
    int32_t i;
    int64_t acc0;
    int64_t acc1;
    int32_t out0;
    int32_t out1;

    result = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = (unsigned char *)arg1 - 1;

    if (arg6 != 0) {
        src -= arg2;
        count = 19;
    } else {
        count = 16;
    }

    stride = arg4 << 1;
    i = 0;

    do {
        acc0 = (int64_t)result[1] * (int64_t)src[1];
        acc0 += (int64_t)result[0] * (int64_t)src[0];
        acc0 += (int64_t)result[2] * (int64_t)src[2];
        acc0 += (int64_t)result[3] * (int64_t)src[3];

        out0 = (int32_t)acc0 - 8192;
        ((void **)arg3)[0] = (int16_t)out0;

        acc1 = (int64_t)result[1] * (int64_t)src[2];
        acc1 += (int64_t)result[0] * (int64_t)src[1];
        acc1 += (int64_t)result[2] * (int64_t)src[3];
        acc1 += (int64_t)result[3] * (int64_t)src[4];

        out1 = (int32_t)acc1 - 8192;
        ((void **)arg3)[1] = (int16_t)out1;

        src += arg2;
        arg3 = (int16_t *)((char *)arg3 + stride);
        i += 1;
    } while (i != count);

    return result;
}
