extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_32x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t row_count;
    int32_t stride_bytes;
    int32_t row_delta;
    int32_t filter_offset;
    char *filter;
    char *src;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *src_end;
    int16_t tap0;
    int16_t tap1;
    int16_t tap2;
    int16_t tap3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    int64_t acc;
    int32_t low;
    int32_t value;

    stride_bytes = arg2 << 1;
    row_delta = -arg2 << 2;
    filter_offset = arg5 << 3;
    filter = (char *)g_chromaFilter + filter_offset;
    src = (char *)arg1 - stride_bytes;
    row_count = 8;

    for (;;) {
        src1 = src + stride_bytes;
        src2 = src1 + stride_bytes;
        src3 = src2 + stride_bytes;
        dst = arg3;
        src_end = src + 64;

        for (;;) {
            tap1 = *(int16_t *)src1;
            coeff1 = *(int16_t *)(filter + 2);
            tap0 = *(int16_t *)src;
            coeff0 = *(int16_t *)filter;
            acc = (int64_t)tap1 * (int64_t)coeff1;

            tap2 = *(int16_t *)src2;
            coeff2 = *(int16_t *)(filter + 4);
            tap3 = *(int16_t *)src3;
            coeff3 = *(int16_t *)(filter + 6);

            src += 2;
            src1 += 2;
            src2 += 2;
            src3 += 2;

            acc += (int64_t)tap0 * (int64_t)coeff0;
            acc += (int64_t)tap2 * (int64_t)coeff2;
            acc += (int64_t)tap3 * (int64_t)coeff3;

            low = (int32_t)acc;
            low = (int32_t)((uint32_t)low + 0x80800u);
            low = low >> 12;
            value = (int16_t)low;

            if (value >= 0) {
                if (value >= 256) {
                    value = 255;
                }
                *dst = (char)value;
                dst++;
                if (src == src_end) {
                    break;
                }
            } else {
                value = 0;
                *dst = (char)value;
                dst++;
                if (src == src_end) {
                    break;
                }
            }
        }

        row_count--;
        src = src3 + row_delta;
        arg3 += arg4;
        if (row_count == 0) {
            break;
        }
    }

    return value;
}
