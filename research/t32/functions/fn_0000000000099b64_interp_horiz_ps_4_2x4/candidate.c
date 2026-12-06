extern unsigned char g_chromaFilter[];
int16_t *interp_horiz_ps_4_2x4(void *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *src = (char *)arg1 - 1;
    int16_t *out = arg3;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t out_stride = arg4 << 1;
    int32_t count;
    int32_t i;

    if (arg6 != 0) {
        src -= arg2;
        count = 7;
    } else {
        count = 4;
    }

    for (i = 0; i != count; ++i) {
        int64_t acc0;
        int64_t acc1;

        acc0 = (int64_t)filter[1] * (uint8_t)src[1];
        acc0 += (int64_t)filter[0] * (uint8_t)src[0];
        acc0 += (int64_t)filter[2] * (uint8_t)src[2];
        acc0 += (int64_t)filter[3] * (uint8_t)src[3];
        ((void **)out)[0] = (int16_t)((int32_t)acc0 - 8192);

        acc1 = (int64_t)filter[1] * (uint8_t)src[2];
        acc1 += (int64_t)filter[0] * (uint8_t)src[1];
        acc1 += (int64_t)filter[2] * (uint8_t)src[3];
        acc1 += (int64_t)filter[3] * (uint8_t)src[4];
        ((void **)out)[1] = (int16_t)((int32_t)acc1 - 8192);

        src += arg2;
        out = (int16_t *)((char *)out + out_stride);
    }

    return filter;
}
