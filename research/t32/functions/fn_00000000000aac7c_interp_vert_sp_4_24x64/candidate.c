extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_24x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    int16_t *src;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    char *dst;
    char *dst_end;
    int32_t stride_bytes;
    int32_t row_step;
    int32_t outer_count;
    int32_t result;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;
    int32_t rounded;
    int32_t clamped;

    stride_bytes = arg2 << 1;
    row_step = (-arg2) << 2;
    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = (int16_t *)((char *)(uintptr_t)arg1 - stride_bytes);
    dst = arg3;
    outer_count = 64;
    result = 0;

    while (outer_count != 0) {
        tap1 = (int16_t *)((char *)src + stride_bytes);
        tap2 = (int16_t *)((char *)tap1 + stride_bytes);
        tap3 = (int16_t *)((char *)tap2 + stride_bytes);
        tap4 = tap3;
        dst_end = (char *)src + 48;

        while (1) {
            sample0 = (int32_t)*src;
            coeff0 = (int32_t)coeff[0];
            sample1 = (int32_t)*tap1;
            coeff1 = (int32_t)coeff[1];
            sample2 = (int32_t)*tap2;
            coeff2 = (int32_t)coeff[2];
            sample3 = (int32_t)*tap4;
            coeff3 = (int32_t)coeff[3];

            src = (int16_t *)((char *)src + 2);
            tap1 = (int16_t *)((char *)tap1 + 2);
            tap2 = (int16_t *)((char *)tap2 + 2);
            tap4 = (int16_t *)((char *)tap4 + 2);

            acc = (int64_t)sample1 * (int64_t)coeff1;
            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            rounded = (int32_t)((acc + 0x80800) >> 12);
            rounded = (int16_t)rounded;

            if (rounded >= 0) {
                clamped = rounded;
                if (clamped >= 256) {
                    clamped = 255;
                }
                *dst = (char)clamped;
                dst = dst + 1;
                result = clamped;
            } else {
                clamped = 0;
                if (clamped >= 256) {
                    clamped = 255;
                }
                *dst = (char)clamped;
                dst = dst + 1;
                result = clamped;
            }

            if ((char *)src == dst_end) {
                break;
            }
        }

        outer_count = outer_count - 1;
        src = (int16_t *)((char *)tap3 + row_step);
        dst = arg3 + (outer_count == 0 ? 0 : arg4);
    }

    return result;
}
