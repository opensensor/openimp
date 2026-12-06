extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_24x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t count;
    int32_t stride;
    int32_t row_advance;
    int32_t filter_offset;
    int32_t next_offset;
    int32_t out_stride;
    char *out;
    char *src;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src5;
    char *src6;
    char *src7;
    char *src8;
    char *end;
    int16_t *filter;
    int64_t acc;
    int32_t val;
    int32_t out_val;

    stride = arg2;
    row_advance = stride << 1;
    next_offset = row_advance - (stride << 3);
    filter_offset = arg5 << 4;
    out_stride = arg4;
    out = arg3;
    src = (char *)(arg1 - (row_advance + stride));
    filter = (int16_t *)((char *)g_lumaFilter + filter_offset);
    count = 32;

    while (count != 0) {
        src5 = src + stride;
        src4 = src5 + stride;
        src3 = src4 + stride;
        src2 = src3 + stride;
        src1 = src2 + stride;
        src0 = src1 + stride;
        src8 = src0 + stride;
        src7 = src8;
        end = src + 24;

        while (1) {
            acc = (int64_t)(int32_t)(uint8_t)*src5 * (int32_t)filter[1];
            acc += (int64_t)(int32_t)(uint8_t)*src * (int32_t)filter[0];
            acc += (int64_t)(int32_t)(uint8_t)*src4 * (int32_t)filter[2];
            acc += (int64_t)(int32_t)(uint8_t)*src3 * (int32_t)filter[3];
            acc += (int64_t)(int32_t)(uint8_t)*src2 * (int32_t)filter[4];
            acc += (int64_t)(int32_t)(uint8_t)*src1 * (int32_t)filter[5];
            acc += (int64_t)(int32_t)(uint8_t)*src0 * (int32_t)filter[6];
            acc += (int64_t)(int32_t)(uint8_t)*src7 * (int32_t)filter[7];

            src++;
            src5++;
            src4++;
            src3++;
            src2++;
            src1++;
            src0++;
            src7++;

            val = (int32_t)(int16_t)(int32_t)((int32_t)(acc & 0xffffffffu) + 32) >> 6;
            val = (int32_t)(int16_t)val;

            if (val >= 0) {
                if (val >= 256) {
                    out_val = 255;
                } else {
                    out_val = val;
                }
                *out = (char)out_val;
                out++;
                if (end == src) {
                    break;
                }
            } else {
                *out = 0;
                out++;
                if (end == src) {
                    break;
                }
            }
        }

        src = src8 + next_offset;
        out += out_stride;
        count--;
    }

    return 0;
}
