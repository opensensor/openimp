int32_t interp_vert_sp_4_16x24(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *tap0;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *coeff;
    char *dst;
    char *row;
    int16_t *end;
    int32_t stride_bytes;
    int32_t stride_neg_bytes;
    int32_t rows;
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
    int32_t value;
    int32_t clamp;

    stride_bytes = arg2 << 1;
    stride_neg_bytes = -arg2 << 2;
    coeff = (int16_t *)chromaFilter + (arg5 << 2);
    src = (int16_t *)arg1 - arg2;
    rows = 24;
    row = arg3;
    result = 0;

    while (rows != 0) {
        tap0 = src + arg2;
        tap1 = tap0 + arg2;
        tap2 = tap1 + arg2;
        tap3 = tap2;
        dst = row;
        end = src + 16;

        while (1) {
            sample0 = *tap0;
            coeff1 = coeff[1];
            sample1 = *src;
            coeff0 = coeff[0];
            acc = (int64_t)sample0 * (int64_t)coeff1;
            sample2 = *tap1;
            coeff2 = coeff[2];
            sample3 = *tap3;
            coeff3 = coeff[3];
            src = src + 1;
            tap0 = tap0 + 1;
            tap1 = tap1 + 1;
            tap3 = tap3 + 1;
            acc += (int64_t)sample1 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;
            value = (int32_t)acc;
            value += 0x80800;
            value >>= 12;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                clamp = result < 256;
                if (!clamp) {
                    result = 255;
                }
                *dst = (char)result;
                dst = dst + 1;
                if (src == end) {
                    break;
                }
            } else {
                result = 0;
                clamp = result < 256;
                if (!clamp) {
                    result = 255;
                }
                *dst = (char)result;
                dst = dst + 1;
                if (src != end) {
                    continue;
                }
                break;
            }
        }

        rows = rows - 1;
        src = tap2 + stride_neg_bytes;
        row = row + arg4;
    }

    return result;
}
