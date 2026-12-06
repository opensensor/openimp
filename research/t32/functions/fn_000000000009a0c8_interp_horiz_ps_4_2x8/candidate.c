extern unsigned char g_chromaFilter[];
int16_t *interp_horiz_ps_4_2x8(void *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *result;
    char *src;
    int32_t stride;
    int32_t out_stride;
    int32_t limit;
    int32_t count;
    int64_t acc;
    int32_t out;

    result = g_chromaFilter + (arg5 << 2);
    src = (char *)arg1 - 1;
    stride = arg2;
    out_stride = arg4 << 1;

    if (arg6 != 0) {
        src -= stride;
        limit = 11;
    } else {
        limit = 8;
    }

    count = 0;

    do {
        acc = (int64_t)(int16_t)*(uint16_t *)((char *)result + 2) * (uint8_t)src[1];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 0) * (uint8_t)src[0];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 4) * (uint8_t)src[2];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 6) * (uint8_t)src[3];
        out = (int32_t)acc - 8192;
        *(uint16_t *)((char *)arg3 + 0) = (uint16_t)out;

        acc = (int64_t)(int16_t)*(uint16_t *)((char *)result + 2) * (uint8_t)src[2];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 0) * (uint8_t)src[1];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 4) * (uint8_t)src[3];
        acc += (int64_t)(int16_t)*(uint16_t *)((char *)result + 6) * (uint8_t)src[4];
        out = (int32_t)acc - 8192;
        *(uint16_t *)((char *)arg3 + 2) = (uint16_t)out;

        src += stride;
        arg3 = (int16_t *)((char *)arg3 + out_stride);
        count += 1;
    } while (count != limit);

    return result;
}
