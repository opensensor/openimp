extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_4x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride;
    int32_t stride3;
    int32_t stride8;
    int32_t filter_offset;
    int32_t row_count;
    int32_t row_delta;
    int32_t inner_limit;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src5;
    char *src6;
    char *src7;
    char *dst;
    char *dst_end;
    char *row_end;
    int16_t *filter;
    int64_t acc;
    int32_t value;
    int32_t clamped;

    stride = arg2;
    stride3 = (arg2 << 1) + arg2;
    stride8 = arg2 << 3;
    filter_offset = arg5 << 4;
    row_count = 8;
    row_delta = (arg2 << 1) - stride8;
    src0 = (char *)arg1 - stride3;
    dst = arg3;
    filter = (int16_t *)((char *)g_lumaFilter + filter_offset);

    while (row_count != 0) {
        src1 = src0 + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src4 = src3 + stride;
        src5 = src4 + stride;
        src6 = src5 + stride;
        src7 = src6 + stride;
        dst_end = src7;
        inner_limit = src0 + 4;

        while (src0 != inner_limit) {
            acc = (int64_t)(int32_t)src1[0] * (int32_t)filter[1];
            acc += (int64_t)(int32_t)src0[0] * (int32_t)filter[0];
            acc += (int64_t)(int32_t)src2[0] * (int32_t)filter[2];
            acc += (int64_t)(int32_t)src3[0] * (int32_t)filter[3];
            acc += (int64_t)(int32_t)src4[0] * (int32_t)filter[4];
            acc += (int64_t)(int32_t)src5[0] * (int32_t)filter[5];
            acc += (int64_t)(int32_t)src6[0] * (int32_t)filter[6];
            acc += (int64_t)(int32_t)src7[0] * (int32_t)filter[7];

            value = (int32_t)(((int32_t)acc + 32) >> 6);
            value = (int16_t)value;

            if (value < 0) {
                value = 0;
            }

            clamped = value;
            if (clamped >= 256) {
                clamped = 255;
            }

            ((void **)dst)[0] = (char)clamped;

            src0++;
            src1++;
            src2++;
            src3++;
            src4++;
            src5++;
            src6++;
            src7++;
            dst++;
        }

        src0 = dst_end + row_delta;
        row_count--;
        dst += arg4;
    }

    return row_count;
}
