extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_8x6(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src;
    char *out;
    char *end;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    int32_t i;
    int32_t result;
    int32_t neg_stride;
    int32_t v0;
    int32_t v1;
    int64_t acc;
    uint8_t s2;
    uint8_t t2;
    uint8_t t1b;
    uint8_t v1b;
    int16_t t1;
    int16_t s3;
    int16_t s2b;
    int16_t v0b;

    filter = g_chromaFilter + (arg5 << 3);
    src = (char *)arg1 - arg2;
    neg_stride = -arg2;
    neg_stride <<= 1;
    result = 0;

    for (i = 6; i != 0; i--) {
        row0 = src;
        row1 = src + arg2;
        row2 = row1 + arg2;
        row3 = row2 + arg2;
        out = arg3;
        end = src + 8;

        while (1) {
            s2 = (uint8_t)*row1;
            t1 = filter[1];
            t2 = (uint8_t)*row0;
            s3 = filter[0];

            acc = (int64_t)s2 * (int64_t)t1;

            t1b = (uint8_t)*row2;
            s2b = filter[2];
            v1b = (uint8_t)*row3;
            v0b = filter[3];

            row0++;
            row1++;
            row2++;
            row3++;

            acc += (int64_t)t2 * (int64_t)s3;
            acc += (int64_t)t1b * (int64_t)s2b;
            acc += (int64_t)v1b * (int64_t)v0b;

            v0 = (int32_t)acc;
            v0 += 32;
            v0 >>= 6;
            v0 = (int16_t)v0;

            if (v0 >= 0) {
                v1 = v0;
                v0 = (int16_t)v1;

                if (v0 >= 0x100) {
                    v0 = 0xff;
                }

                result = v0;
                *out = (char)result;
                out++;

                if (end == row0) {
                    break;
                }
            } else {
                v1 = 0;
                v0 = (int16_t)v1;

                if (v0 >= 0x100) {
                    v0 = 0xff;
                }

                result = v0;
                *out = (char)result;
                out++;

                if (end == row0) {
                    break;
                }
            }
        }

        src = row3 + neg_stride;
        arg3 += arg4;
    }

    return result;
}
