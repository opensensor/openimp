extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_64x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    uint8_t *j;
    uint8_t *p0;
    uint8_t *p1;
    uint8_t *p2;
    uint8_t *p3;
    uint8_t *out;
    uint8_t *end;
    int16_t *coef;
    int32_t row;
    int32_t stride_in;
    int32_t stride_out;
    int32_t neg_stride_in2;
    int32_t i;
    int32_t acc_lo;
    int64_t acc;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int32_t result;

    coef = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    stride_in = arg2;
    stride_out = arg4 << 1;
    neg_stride_in2 = -(arg2 << 1);
    j = (uint8_t *)arg1 - arg2;
    out = (uint8_t *)arg3;
    row = 64;
    result = 0;

    while (row != 0) {
        p0 = j;
        p1 = j + stride_in;
        p2 = p1 + stride_in;
        p3 = p2 + stride_in;
        end = j + 64;

        while (j != end) {
            b0 = *j;
            b1 = *p1;
            b2 = *p2;
            b3 = *p3;

            c0 = coef[0];
            c1 = coef[1];
            c2 = coef[2];
            c3 = coef[3];

            acc = (int64_t)b1 * (int64_t)c1;
            acc += (int64_t)b0 * (int64_t)c0;
            acc += (int64_t)b2 * (int64_t)c2;
            acc += (int64_t)b3 * (int64_t)c3;

            acc_lo = (int32_t)acc - 0x2000;
            *(int16_t *)out = (int16_t)acc_lo;

            j += 1;
            p0 += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;
            out += 2;
        }

        row -= 1;
        j = p2 + neg_stride_in2;
        out += stride_out;
        result = acc_lo;
    }

    return result;
}
