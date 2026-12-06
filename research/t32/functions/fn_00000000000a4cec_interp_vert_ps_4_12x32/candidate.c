extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_12x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - arg2;
    char *out = (char *)arg3;
    char *filter = (char *)g_chromaFilter + (arg5 * 8);
    int32_t stride2 = arg2 * 2;
    int32_t out_stride2 = arg4 * 2;
    int32_t outer = 32;
    int32_t result = 0;

    while (outer != 0) {
        char *p0 = src;
        char *p1 = src + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *end = src + 12;
        char *dst = out;

        while (src != end) {
            uint8_t b0 = *(uint8_t *)p0;
            uint8_t b1 = *(uint8_t *)p1;
            uint8_t b2 = *(uint8_t *)p2;
            uint8_t b3 = *(uint8_t *)p3;

            int16_t c0 = *(int16_t *)(filter + 0);
            int16_t c1 = *(int16_t *)(filter + 2);
            int16_t c2 = *(int16_t *)(filter + 4);
            int16_t c3 = *(int16_t *)(filter + 6);

            int64_t acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            result = (int32_t)acc - 8192;
            *(int16_t *)dst = (int16_t)result;

            src += 1;
            p0 += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;
            dst += 2;
        }

        out = dst;
        src = p3 - stride2;
        out += out_stride2;
        outer -= 1;
    }

    return result;
}
