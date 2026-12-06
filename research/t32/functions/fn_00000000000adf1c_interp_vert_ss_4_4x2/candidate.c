extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_4x2(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride_bytes = arg2 << 1;
    int32_t stride_back = (-(int32_t)arg2) << 2;
    int32_t out_stride_bytes = arg4 << 1;
    int32_t outer_count = 2;
    int32_t result = 0;

    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int16_t *j = (int16_t *)((char *)arg1 - stride_bytes);
    int16_t *out = (int16_t *)arg3;

    while (outer_count != 0) {
        int16_t *t5 = (int16_t *)((char *)j + stride_bytes);
        int16_t *t4 = (int16_t *)((char *)t5 + stride_bytes);
        int16_t *s2 = (int16_t *)((char *)t4 + stride_bytes);
        int16_t *t7 = s2;
        int16_t *out_cur = out;
        int16_t *end = (int16_t *)((char *)j + 8);

        do {
            int32_t t3 = (int32_t)*t5;
            int32_t t1 = (int32_t)filter[1];
            int32_t t2 = (int32_t)*j;
            int32_t t8 = (int32_t)filter[0];

            int64_t acc = (int64_t)t3 * (int64_t)t1;

            t1 = (int32_t)*t4;
            t3 = (int32_t)filter[2];
            int32_t v1 = (int32_t)*t7;
            int32_t v0 = (int32_t)filter[3];

            out_cur = (int16_t *)((char *)out_cur + 2);
            j = (int16_t *)((char *)j + 2);
            t5 = (int16_t *)((char *)t5 + 2);
            t4 = (int16_t *)((char *)t4 + 2);
            t7 = (int16_t *)((char *)t7 + 2);

            acc += (int64_t)t2 * (int64_t)t8;
            acc += (int64_t)t1 * (int64_t)t3;
            acc += (int64_t)v1 * (int64_t)v0;

            result = (int32_t)acc >> 6;
            *(int16_t *)((char *)out_cur - 2) = (int16_t)result;
        } while (j != end);

        outer_count -= 1;
        j = (int16_t *)((char *)s2 + stride_back);
        out = (int16_t *)((char *)out + out_stride_bytes);
    }

    return (int16_t)result;
}
