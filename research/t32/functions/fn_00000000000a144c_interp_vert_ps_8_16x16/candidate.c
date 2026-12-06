extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_16x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t out;
    int32_t out_stride;
    int32_t row_advance;
    int32_t filter_index;
    int16_t *filter;
    char *j;
    char *s5;
    char *s4;
    char *s3;
    char *s2;
    char *s1;
    char *s0;
    char *s7;
    char *end;
    int64_t acc;
    int32_t result;

    out_stride = arg4 << 1;
    row_advance = (arg2 << 1) - (arg2 << 3);
    filter_index = arg5 << 4;
    filter = g_lumaFilter + filter_index;
    i = 16;
    out = arg3;
    j = (char *)arg1 - ((arg2 << 1) + arg2);

    while (i != 0) {
        out = arg3;
        s5 = j + arg2;
        s4 = s5 + arg2;
        s3 = s4 + arg2;
        s2 = s3 + arg2;
        s1 = s2 + arg2;
        s0 = s1 + arg2;
        s7 = s0 + arg2;
        end = j + 16;

        do {
            acc = (int64_t)(uint32_t)(uint8_t)*s5 * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)(uint8_t)*j * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)(uint8_t)*s4 * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)(uint8_t)*s3 * (int32_t)filter[3];
            acc += (int64_t)(uint32_t)(uint8_t)*s2 * (int32_t)filter[4];
            acc += (int64_t)(uint32_t)(uint8_t)*s1 * (int32_t)filter[5];
            acc += (int64_t)(uint32_t)(uint8_t)*s0 * (int32_t)filter[6];
            acc += (int64_t)(uint32_t)(uint8_t)*s7 * (int32_t)filter[7];

            result = (int32_t)acc - 8192;
            *(int16_t *)((char *)out + 0) = (int16_t)result;

            out += 2;
            j += 1;
            s5 += 1;
            s4 += 1;
            s3 += 1;
            s2 += 1;
            s1 += 1;
            s0 += 1;
            s7 += 1;
        } while (j != end);

        j = s7 + row_advance;
        arg3 += out_stride;
        i -= 1;
    }

    return 0;
}
