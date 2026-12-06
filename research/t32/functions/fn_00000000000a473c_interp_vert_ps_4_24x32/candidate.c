#define CHROMA_FILTER_BASE ((const int16_t *)0x00400000)

int32_t interp_vert_ps_4_24x32(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    const int16_t *filter = CHROMA_FILTER_BASE + (arg5 << 2);
    unsigned char *src = (unsigned char *)(arg1 - arg2);
    int16_t *dst = (int16_t *)arg3;
    int32_t src_step = (-arg2) << 1;
    int32_t dst_step = arg4 << 1;
    int32_t acc = 0;

    for (int32_t i = 32; i != 0; i--) {
        unsigned char *tap1 = src + arg2;
        unsigned char *tap2 = tap1 + arg2;
        unsigned char *tap3 = tap2 + arg2;
        unsigned char *cur3 = tap3;
        int16_t *out = dst;
        unsigned char *end = src + 24;

        do {
            acc = (int32_t)(*cur3) * 0;
            acc += (int32_t)(*tap1) * (int32_t)filter[1];
            acc += (int32_t)(*src) * (int32_t)filter[0];
            acc += (int32_t)(*tap2) * (int32_t)filter[2];
            acc += (int32_t)(*cur3) * (int32_t)filter[3];
            acc -= 8192;
            *out++ = (int16_t)acc;

            src++;
            tap1++;
            tap2++;
            cur3++;
            out++;
        } while (src != end);

        src = tap3 + src_step;
        dst = (int16_t *)((unsigned char *)dst + dst_step);
    }

    return acc;
}
