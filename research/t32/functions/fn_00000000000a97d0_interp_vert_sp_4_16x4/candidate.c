extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_16x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int16_t *src = (int16_t *)arg1 - arg2;
    int16_t *tap1 = src + arg2;
    int16_t *tap2 = tap1 + arg2;
    int16_t *tap3 = tap2 + arg2;
    int16_t *end = src + 16;
    char *dst = arg3;
    int32_t rows = 4;
    int32_t result = 0;
    int32_t row_step = arg4;
    int32_t neg_row_step = -(arg2 << 2);

    while (rows != 0) {
        tap1 = src + arg2;
        tap2 = tap1 + arg2;
        tap3 = tap2 + arg2;
        end = src + 16;
        dst = arg3;

        while (1) {
            int32_t s0 = (int32_t)*src;
            int32_t s1 = (int32_t)*tap1;
            int32_t s2 = (int32_t)*tap2;
            int32_t s3 = (int32_t)*tap3;
            int32_t c0 = (int32_t)coeff[0];
            int32_t c1 = (int32_t)coeff[1];
            int32_t c2 = (int32_t)coeff[2];
            int32_t c3 = (int32_t)coeff[3];

            int64_t acc = (int64_t)s1 * (int64_t)c1;
            acc += (int64_t)s0 * (int64_t)c0;
            acc += (int64_t)s2 * (int64_t)c2;
            acc += (int64_t)s3 * (int64_t)c3;

            int32_t lo = (int32_t)acc;
            lo += 0x80800;
            lo >>= 12;
            lo = (int16_t)lo;

            if (lo >= 0) {
                result = lo;
                if (result >= 0x100) {
                    result = 0xff;
                }
                *dst = (char)result;
                dst++;
                src++;
                tap1++;
                tap2++;
                tap3++;
                if (src == end) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;
                src++;
                tap1++;
                tap2++;
                tap3++;
                if (src == end) {
                    break;
                }
            }
        }

        rows--;
        src = tap3 + (neg_row_step >> 1);
        arg3 += row_step;
    }

    return result;
}
