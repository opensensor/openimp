extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_16x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chroma;
    int16_t *src;
    int16_t *out;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *out_end;
    int16_t *out_next;
    int32_t stride_bytes;
    int32_t out_stride_bytes;
    int32_t row_delta;
    int32_t rows;
    int32_t result;
    int64_t acc;

    stride_bytes = arg2 << 1;
    row_delta = (0 - arg2) << 2;
    out_stride_bytes = arg4 << 1;
    chroma = g_chromaFilter + (arg5 << 3);
    src = (int16_t *)(uintptr_t)arg1 - stride_bytes;
    out = (int16_t *)(uintptr_t)arg3;
    rows = 8;

    while (rows != 0) {
        tap0 = src;
        tap1 = tap0 + stride_bytes;
        tap2 = tap1 + stride_bytes;
        tap3 = tap2 + stride_bytes;
        out_next = out;
        out_end = src + 16;

        while (src != out_end) {
            acc = (int64_t)(int32_t)*tap1 * (int32_t)chroma[1];
            acc += (int64_t)(int32_t)*src * (int32_t)chroma[0];
            acc += (int64_t)(int32_t)*tap2 * (int32_t)chroma[2];
            acc += (int64_t)(int32_t)*tap3 * (int32_t)chroma[3];
            result = (int32_t)(acc >> 6);
            *out_next = (int16_t)result;

            src += 1;
            tap0 += 1;
            tap1 += 1;
            tap2 += 1;
            tap3 += 1;
            out_next += 1;
        }

        src = tap3 + row_delta;
        out = out_next;
        rows -= 1;
    }

    return (int16_t)result;
}
