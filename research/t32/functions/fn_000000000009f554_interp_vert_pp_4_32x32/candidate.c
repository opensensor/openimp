extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_32x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result = 0;
    int32_t outer = 32;
    int32_t neg_stride2 = -arg2;
    char *src = arg1 - arg2;
    char *dst = arg3;
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));

    neg_stride2 <<= 1;

    while (outer != 0) {
        char *p0 = src;
        char *p1 = src + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *out = dst;
        char *end = src + 32;

        while (1) {
            int32_t a = *(uint8_t *)p0;
            int32_t b = *(uint8_t *)p1;
            int32_t c = *(uint8_t *)p2;
            int32_t d = *(uint8_t *)p3;

            int64_t acc = (int64_t)b * (int64_t)coeff[1];
            acc += (int64_t)a * (int64_t)coeff[0];
            acc += (int64_t)c * (int64_t)coeff[2];
            acc += (int64_t)d * (int64_t)coeff[3];

            int32_t v = (int32_t)acc;
            v += 32;
            v >>= 6;
            v = (int16_t)v;

            if (v >= 0) {
                result = v;
                if (result >= 0x100)
                    result = 0xff;
            } else {
                result = 0;
            }

            *out = (char)result;
            out++;

            p0++;
            p1++;
            p2++;
            p3++;
            src++;

            if (src == end)
                break;
        }

        src = p3 + neg_stride2;
        dst += arg4;
        outer--;
    }

    return result;
}
