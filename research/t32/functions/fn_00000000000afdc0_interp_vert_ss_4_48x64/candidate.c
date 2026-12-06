extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_48x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)(uintptr_t)arg1;
    int16_t *dst = (int16_t *)(uintptr_t)arg3;
    int16_t *filter = g_chromaFilter + arg5 * 4;
    int stride = arg2;
    int out_stride = arg4;
    int neg_stride = -arg2;
    int i;
    int16_t result = 0;

    for (i = 64; i != 0; --i) {
        int16_t *p0 = src;
        int16_t *p1 = src + stride;
        int16_t *p2 = src + stride * 2;
        int16_t *p3 = src + stride * 3;
        int16_t *out = dst;
        int16_t *end = src + 48;

        while (src != end) {
            int32_t a0 = (int32_t)*src;
            int32_t a1 = (int32_t)*p1;
            int32_t a2 = (int32_t)*p2;
            int32_t a3 = (int32_t)*p3;

            int32_t c0 = (int32_t)filter[0];
            int32_t c1 = (int32_t)filter[1];
            int32_t c2 = (int32_t)filter[2];
            int32_t c3 = (int32_t)filter[3];

            int64_t acc = (int64_t)a1 * c1;
            acc += (int64_t)a0 * c0;
            acc += (int64_t)a2 * c2;
            acc += (int64_t)a3 * c3;

            int32_t lo = (int32_t)acc;
            result = (int16_t)(lo >> 6);
            *out = result;

            ++src;
            ++p1;
            ++p2;
            ++p3;
            ++out;
        }

        src = p3 + neg_stride * 2;
        dst += out_stride;
    }

    return result;
}
