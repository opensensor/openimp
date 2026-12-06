extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_8x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *src_end;
    int16_t *filter;
    char *dst;
    int32_t stride_bytes;
    int32_t row_delta;
    int32_t filter_offset;
    int32_t rows;
    int32_t result;
    int32_t value;
    int32_t clamp_flag;
    int64_t acc;
    int32_t lo;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;

    stride_bytes = arg2 << 1;
    row_delta = (int32_t)(-arg2) << 2;
    filter_offset = arg5 << 3;
    src = (int16_t *)(uintptr_t)arg1;
    src = (int16_t *)((char *)src - stride_bytes);
    filter = (int16_t *)((char *)g_chromaFilter + filter_offset);
    rows = 8;
    result = 0;

outer_loop:
    tap0 = src;
    tap1 = (int16_t *)((char *)tap0 + stride_bytes);
    tap2 = (int16_t *)((char *)tap1 + stride_bytes);
    tap3 = (int16_t *)((char *)tap2 + stride_bytes);
    src_end = (int16_t *)((char *)src + 16);
    dst = arg3;

inner_loop:
    s0 = (int32_t)*tap0;
    s1 = (int32_t)*tap1;
    s2 = (int32_t)*tap2;
    s3 = (int32_t)*tap3;

    c0 = (int32_t)filter[0];
    c1 = (int32_t)filter[1];
    c2 = (int32_t)filter[2];
    c3 = (int32_t)filter[3];

    acc = (int64_t)s1 * (int64_t)c1;
    acc += (int64_t)s0 * (int64_t)c0;
    acc += (int64_t)s2 * (int64_t)c2;
    acc += (int64_t)s3 * (int64_t)c3;

    lo = (int32_t)acc;
    lo = (int32_t)(lo + 0x80800);
    lo = (int32_t)(lo >> 12);
    value = (int16_t)lo;

    if (value >= 0) {
        clamp_flag = value < 256;
        if (!clamp_flag) {
            value = 255;
        }
        *dst = (char)value;
        dst = dst + 1;
        if ((char *)src == (char *)src_end) {
            goto row_done;
        }
        src = (int16_t *)((char *)src + 2);
        tap0 = (int16_t *)((char *)tap0 + 2);
        tap1 = (int16_t *)((char *)tap1 + 2);
        tap2 = (int16_t *)((char *)tap2 + 2);
        tap3 = (int16_t *)((char *)tap3 + 2);
        goto inner_loop;
    }

    value = 0;
    clamp_flag = value < 256;
    if (!clamp_flag) {
        value = 255;
    }
    *dst = (char)value;
    dst = dst + 1;
    if ((char *)src == (char *)src_end) {
        goto row_done;
    }
    src = (int
}
