extern unsigned char g_lumaFilter[];
int32_t interp_vert_pp_8_16x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t filter_index = arg5;
    int32_t out_stride = arg4;
    int32_t row_count = 32;
    int32_t row_advance = (stride << 1) - (stride << 3);
    int32_t row_start = arg1 - (stride + (stride << 1));
    char *out = arg3;
    int16_t *filter = (int16_t *)((char *)g_lumaFilter + (filter_index << 4));

    while (row_count != 0) {
        char *src0 = (char *)row_start;
        char *src1 = src0 + stride;
        char *src2 = src1 + stride;
        char *src3 = src2 + stride;
        char *src4 = src3 + stride;
        char *src5 = src4 + stride;
        char *src6 = src5 + stride;
        char *src7 = src6 + stride;
        char *src_end = src0 + 16;
        char *dst = out;

        while (1) {
            int64_t acc;
            int32_t low;
            int32_t shifted;
            int32_t value;

            acc = (int64_t)(uint32_t)(uint8_t)src1[0] * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)(uint8_t)src0[0] * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)(uint8_t)src2[0] * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)(uint8_t)src3[0] * (int32_t)filter[3];
            acc += (int64_t)(uint32_t)(uint8_t)src4[0] * (int32_t)filter[4];
            acc += (int64_t)(uint32_t)(uint8_t)src5[0] * (int32_t)filter[5];
            acc += (int64_t)(uint32_t)(uint8_t)src6[0] * (int32_t)filter[6];
            acc += (int64_t)(uint32_t)(uint8_t)src7[0] * (int32_t)filter[7];

            low = (int32_t)acc;
            low += 32;
            shifted = low >> 6;
            value = (int16_t)shifted;

            if (value < 0) {
                value = 0;
            } else if (value >= 256) {
                value = 255;
            }

            ((void **)dst)[0] = (char)value;
            dst++;

            src0++;
            src1++;
            src2++;
            src3++;
            src4++;
            src5++;
            src6++;
            src7++;

            if (src0 == src_end) {
                break;
            }
        }

        row_start = (int32_t)((char *)src7 + row_advance);
        out += out_stride;
        row_count--;
    }

    return 0;
}
