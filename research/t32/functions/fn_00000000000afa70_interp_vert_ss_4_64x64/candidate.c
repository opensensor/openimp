extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_64x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)arg1;
    int16_t *dst = (int16_t *)arg3;
    int16_t *filter = (int16_t *)g_chromaFilter;
    int32_t stride = arg2;
    int32_t out_stride = arg4;
    int32_t filter_index = arg5;
    int32_t row_count = 64;
    int32_t stride_bytes = stride << 1;
    int32_t out_stride_bytes = out_stride << 1;
    int32_t neg_stride_shifted = (-(stride)) << 2;
    int16_t result = 0;

    filter += filter_index << 2;
    src = (int16_t *)((char *)src - stride_bytes);

    while (row_count != 0) {
        int16_t *p0 = src;
        int16_t *p1 = (int16_t *)((char *)p0 + stride_bytes);
        int16_t *p2 = (int16_t *)((char *)p1 + stride_bytes);
        int16_t *p3 = (int16_t *)((char *)p2 + stride_bytes);
        int16_t *out = dst;
        int16_t *end = (int16_t *)((char *)p0 + 128);

        do {
            int32_t in0 = (int32_t)*p0;
            int32_t in1 = (int32_t)*p1;
            int32_t in2 = (int32_t)*p2;
            int32_t in3 = (int32_t)*p3;

            int32_t c0 = (int32_t)filter[0];
            int32_t c1 = (int32_t)filter[1];
            int32_t c2 = (int32_t)filter[2];
            int32_t c3 = (int32_t)filter[3];

            int64_t acc = (int64_t)in1 * (int64_t)c1;
            acc += (int64_t)in0 * (int64_t)c0;
            acc += (int64_t)in2 * (int64_t)c2;
            acc += (int64_t)in3 * (int64_t)c3;

            int32_t low = (int32_t)acc;
            result = (int16_t)(low >> 6);

            *out = result;

            p0 = (int16_t *)((char *)p0 + 2);
            p1 = (int16_t *)((char *)p1 + 2);
            p2 = (int16_t *)((char *)p2 + 2);
            p3 = (int16_t *)((char *)p3 + 2);
            out = (int16_t *)((char *)out + 2);
        } while (p0 != end);

        row_count -= 1;
        src = (int16_t *)((char *)p3 + neg_stride_shifted);
        dst = (int16_t *)((char *)dst + out_stride_bytes);
    }

    return result;
}
