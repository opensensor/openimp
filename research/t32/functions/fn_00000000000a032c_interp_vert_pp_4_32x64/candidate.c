extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_32x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row_src;
    char *row_dst;
    int32_t neg_stride2;
    int32_t rows;
    int32_t result;
    int32_t acc_low;
    int32_t shifted;
    int32_t clamp;
    int64_t acc;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src0 = (char *)arg1 - arg2;
    neg_stride2 = (-arg2) << 1;
    rows = 64;
    result = 0;
    row_src = src0;
    row_dst = arg3;

    while (rows != 0) {
        src1 = row_src + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = row_dst;
        end = row_src + 32;

        while (1) {
            p0 = (uint8_t)*src0;
            c1 = coeff[1];
            p1 = (uint8_t)*row_src;
            c0 = coeff[0];
            p2 = (uint8_t)*src1;
            c2 = coeff[2];
            p3 = (uint8_t)*src3;
            c3 = coeff[3];

            row_src = row_src + 1;
            src0 = src0 + 1;
            src1 = src1 + 1;
            src3 = src3 + 1;

            acc = (int64_t)p0 * (int64_t)c1;
            acc += (int64_t)p1 * (int64_t)c0;
            acc += (int64_t)p2 * (int64_t)c2;
            acc += (int64_t)p3 * (int64_t)c3;

            acc_low = (int32_t)acc;
            acc_low = acc_low + 32;
            shifted = acc_low >> 6;
            shifted = (int16_t)(uint16_t)shifted;

            if (shifted >= 0) {
                result = shifted;
                if (result >= 256) {
                    result = 255;
                }
                *dst = (char)result;
                dst = dst + 1;
                if (row_src == end) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst = dst + 1;
                if (row_src == end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        row_src = src3 + neg_stride2;
        row_dst = row_dst + arg4;
    }

    return result;
}
