extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_16x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_arg2;
    int32_t stride2;
    int32_t row_stride;
    int32_t filter_index;
    int32_t clamp_limit;
    int32_t v0;
    int32_t v1;
    int32_t s2;
    int32_t s3;
    int32_t t1;
    int32_t t2;
    char *a0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *s1;
    char *t7;
    char *dst_row;
    char *filter;
    int64_t acc;

    filter_index = arg5 << 3;
    neg_arg2 = -arg2;
    stride2 = neg_arg2 << 1;
    filter = (char *)g_chromaFilter + filter_index;
    a0 = (char *)arg1 - arg2;
    i = 16;
    clamp_limit = 255;

    while (i != 0) {
        t4 = a0 + arg2;
        t3 = t4 + arg2;
        s1 = t3 + arg2;
        t6 = s1;
        t5 = arg3;
        t7 = a0 + 16;

        while (1) {
            s2 = (uint8_t)*t4;
            t1 = (int16_t)*(uint16_t *)(filter + 2);
            t2 = (uint8_t)*a0;
            s3 = (int16_t)*(uint16_t *)filter;

            acc = (int64_t)s2 * (int32_t)t1;

            t1 = (uint8_t)*t3;
            s2 = (int16_t)*(uint16_t *)(filter + 4);
            v1 = (uint8_t)*t6;
            v0 = (int16_t)*(uint16_t *)(filter + 6);

            a0 = a0 + 1;
            t4 = t4 + 1;
            t3 = t3 + 1;
            t6 = t6 + 1;

            acc += (int64_t)t2 * (int32_t)s3;
            acc += (int64_t)t1 * (int32_t)s2;
            acc += (int64_t)v1 * (int32_t)v0;

            v0 = (int32_t)acc;
            v0 = (int32_t)((uint32_t)v0 + 32u);
            v0 >>= 6;
            v0 = (int16_t)v0;

            if (v0 >= 0) {
                v1 = v0;
                v0 = (int16_t)v1;
                if (v0 >= 256) {
                    v0 = clamp_limit;
                }
                result = v0;
                *t5 = (char)result;
                t5 = t5 + 1;
                if (t7 == a0) {
                    break;
                }
            } else {
                v1 = 0;
                v0 = (int16_t)v1;
                if (v0 >= 256) {
                    v0 = clamp_limit;
                }
                result = v0;
                *t5 = (char)result;
                t5 = t5 + 1;
                if (t7 != a0) {
                    continue;
                }
                break;
            }
        }

        i = i - 1;
        a0 = s1 + stride2;
        arg3 = arg3 + arg4;
    }

    return result;
}
