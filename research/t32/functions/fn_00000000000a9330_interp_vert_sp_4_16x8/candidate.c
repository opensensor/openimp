extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_16x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *end;
    int16_t *filter;
    char *dst;
    int32_t stride;
    int32_t row;
    int32_t result;
    int32_t value;
    int32_t limit;
    int32_t bias;
    int64_t acc;

    stride = arg2;
    src = (int16_t *)arg1 - stride;
    filter = g_chromaFilter + (arg5 << 2);
    bias = 0x80800;
    limit = 255;
    result = 0;
    row = 8;

    while (row != 0) {
        tap0 = src;
        tap1 = tap0 + stride;
        tap2 = tap1 + stride;
        tap3 = tap2 + stride;
        end = tap0 + 16;
        dst = arg3;

        for (;;) {
            acc = (int64_t)(int32_t)tap1[0] * (int32_t)filter[1];
            acc += (int64_t)(int32_t)tap0[0] * (int32_t)filter[0];
            acc += (int64_t)(int32_t)tap2[0] * (int32_t)filter[2];
            acc += (int64_t)(int32_t)tap3[0] * (int32_t)filter[3];

            tap0++;
            tap1++;
            tap2++;
            tap3++;

            acc += bias;
            acc >>= 12;
            value = (int32_t)(int16_t)(int32_t)acc;

            if (value >= 0) {
                result = value;
                if (result >= 0x100) {
                    result = limit;
                }
                *dst = (char)result;
                dst++;
                if (tap0 == end) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;
                if (tap0 == end) {
                    break;
                }
            }
        }

        row--;
        src = tap3 - (stride << 1);
        arg3 += arg4;
    }

    return result;
}
