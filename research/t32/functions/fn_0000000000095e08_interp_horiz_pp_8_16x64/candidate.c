extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    char *src;
    char *dst;
    char *end;
    char *result;
    int16_t *filter;
    int64_t acc;
    int32_t val;
    int32_t out;

    filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    src = (char *)arg1 - 3;
    result = src;
    dst = arg3;

    for (i = 64; i != 0; i--) {
        result = src;
        dst = arg3;
        end = src + 16;

        while (1) {
            acc = (int64_t)(uint32_t)(uint8_t)result[1] * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)(uint8_t)result[0] * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)(uint8_t)result[2] * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)(uint8_t)result[3] * (int32_t)filter[3];
            acc += (int64_t)(uint32_t)(uint8_t)result[4] * (int32_t)filter[4];
            acc += (int64_t)(uint32_t)(uint8_t)result[5] * (int32_t)filter[5];
            acc += (int64_t)(uint32_t)(uint8_t)result[6] * (int32_t)filter[6];
            acc += (int64_t)(uint32_t)(uint8_t)result[7] * (int32_t)filter[7];

            val = (int32_t)(int16_t)((acc + 32) >> 6);

            if (val >= 0) {
                if (val >= 256) {
                    out = 255;
                } else {
                    out = val & 0xff;
                }
                result++;
                *dst = (char)out;
                dst++;
                if (end == result) {
                    break;
                }
            } else {
                result++;
                *dst = 0;
                dst++;
                if (end == result) {
                    break;
                }
            }
        }

        src += arg2;
        arg3 += arg4;
    }

    return result;
}
