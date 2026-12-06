extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_8x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *dst;
    int16_t *dst_end;
    int16_t *filter;
    int16_t *row_end;
    int32_t stride_bytes;
    int32_t neg_stride_bytes;
    int32_t dst_stride_bytes;
    int32_t filter_offset;
    int32_t rows;
    int32_t a;
    int32_t b;
    int32_t c;
    int32_t d;
    int32_t f0;
    int32_t f1;
    int32_t f2;
    int32_t f3;
    int64_t acc;
    int16_t result;

    stride_bytes = arg2 << 1;
    neg_stride_bytes = -arg2;
    filter_offset = arg5 << 3;
    dst_stride_bytes = arg4 << 1;
    filter = (int16_t *)g_chromaFilter + (filter_offset >> 1);
    src = (int16_t *)arg1 - (stride_bytes >> 1);
    rows = 64;
    neg_stride_bytes <<= 2;

    while (rows != 0) {
        tap1 = src + (stride_bytes >> 1);
        tap2 = tap1 + (stride_bytes >> 1);
        tap3 = tap2 + (stride_bytes >> 1);
        tap4 = tap3;
        dst = (int16_t *)arg3;
        row_end = src + 8;

        do {
            a = *src;
            b = *tap1;
            c = *tap2;
            d = *tap4;
            f0 = filter[0];
            f1 = filter[1];
            f2 = filter[2];
            f3 = filter[3];

            acc = (int64_t)b * (int64_t)f1;
            acc += (int64_t)a * (int64_t)f0;
            acc += (int64_t)c * (int64_t)f2;
            acc += (int64_t)d * (int64_t)f3;

            result = (int16_t)(acc >> 6);
            *dst = result;

            src++;
            tap1++;
            tap2++;
            tap4++;
            dst++;
        } while (src != row_end);

        rows--;
        src = tap3 + (neg_stride_bytes >> 1);
        arg3 += dst_stride_bytes;
    }

    return result;
}
