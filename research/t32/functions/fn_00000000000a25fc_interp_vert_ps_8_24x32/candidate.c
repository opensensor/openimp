int32_t interp_vert_ps_8_24x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *s5;
    char *s4;
    char *s3;
    char *s2;
    char *s1;
    char *s0;
    char *s7;
    char *s8;
    int16_t *out;
    int16_t *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t row_delta;
    int32_t row_count;
    int32_t i;
    int32_t acc_low;
    int64_t acc;

    stride = arg2;
    out_stride = arg4 << 1;
    row_delta = (arg2 << 1) - (arg2 << 3);
    row_count = 32;
    j = (char *)arg1 - (arg2 + (arg2 << 1));
    out = (int16_t *)arg3;
    filter = (int16_t *)((char *)lumaFilter + (arg5 << 4));

    for (i = 0; i < row_count; i++) {
        s8 = j + 24;
        s5 = j + stride;
        s4 = s5 + stride;
        s3 = s4 + stride;
        s2 = s3 + stride;
        s1 = s2 + stride;
        s0 = s1 + stride;
        s7 = s0 + stride;

        while (j != s8) {
            acc = (int64_t)(int32_t)(uint8_t)*s5 * (int32_t)filter[1];
            acc += (int64_t)(int32_t)(uint8_t)*j * (int32_t)filter[0];
            acc += (int64_t)(int32_t)(uint8_t)*s4 * (int32_t)filter[2];
            acc += (int64_t)(int32_t)(uint8_t)*s3 * (int32_t)filter[3];
            acc += (int64_t)(int32_t)(uint8_t)*s2 * (int32_t)filter[4];
            acc += (int64_t)(int32_t)(uint8_t)*s1 * (int32_t)filter[5];
            acc += (int64_t)(int32_t)(uint8_t)*s0 * (int32_t)filter[6];
            acc += (int64_t)(int32_t)(uint8_t)*s7 * (int32_t)filter[7];

            acc_low = (int32_t)acc - 8192;
            *out = (int16_t)acc_low;
            out++;

            j++;
            s5++;
            s4++;
            s3++;
            s2++;
            s1++;
            s0++;
            s7++;
        }

        j = (char *)arg1 - (arg2 + (arg2 << 1)) + (i + 1) * stride;
        out = (int16_t *)((char *)arg3 + (i + 1) * out_stride);
    }

    return 0;
}
