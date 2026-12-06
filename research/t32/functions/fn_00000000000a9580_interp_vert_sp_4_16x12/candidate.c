extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_16x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2 << 1;
    int32_t back = (arg2 << 2) * -1;
    int32_t outer = 12;
    int32_t result = 0;
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int16_t *src = (int16_t *)arg1 - arg2;
    char *dst = arg3;

    while (outer != 0) {
        int16_t *src0 = src;
        int16_t *src1 = src0 + arg2;
        int16_t *src2 = src1 + arg2;
        int16_t *src3 = src2 + arg2;
        int16_t *src4 = src3;
        int16_t *end = src0 + 16;
        char *out = dst;

        while (1) {
            int32_t a0 = *src0;
            int32_t a1 = *src1;
            int32_t a2 = *src2;
            int32_t a3 = *src3;
            int32_t f0 = filter[0];
            int32_t f1 = filter[1];
            int32_t f2 = filter[2];
            int32_t f3 = filter[3];

            src0 = src0 + 1;
            src1 = src1 + 1;
            src2 = src2 + 1;
            src3 = src3 + 1;

            int64_t acc = (int64_t)a1 * (int64_t)f1;
            acc += (int64_t)a0 * (int64_t)f0;
            acc += (int64_t)a2 * (int64_t)f2;
            acc += (int64_t)a3 * (int64_t)f3;

            int32_t value = (int32_t)((acc + 0x80800) >> 12);
            result = (int16_t)value;

            if (result < 0) {
                result = 0;
            } else if (result >= 256) {
                result = 255;
            }

            *out = (char)result;
            out = out + 1;

            if (src0 == end) {
                break;
            }
        }

        outer = outer - 1;
        src = src3 + back;
        dst = dst + arg4;
    }

    return result;
}
