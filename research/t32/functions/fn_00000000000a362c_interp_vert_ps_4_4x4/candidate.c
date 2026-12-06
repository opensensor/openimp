extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_4x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t outer_count;
    int32_t row_stride;
    int32_t out_stride;
    int32_t out_limit;
    int32_t out_ptr;
    int32_t result;
    int32_t src0;
    int32_t src1;
    int32_t src2;
    int32_t src3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t val0;
    int32_t val1;
    int32_t val2;
    int32_t val3;
    int64_t acc;
    int16_t *coeff;
    int16_t *out;
    uint8_t *p0;
    uint8_t *p1;
    uint8_t *p2;
    uint8_t *p3;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src0 = arg1 - arg2;
    out_stride = arg4 << 1;
    row_stride = -arg2 << 1;
    outer_count = 4;

    while (outer_count != 0) {
        p0 = (uint8_t *)src0;
        p1 = (uint8_t *)(src0 + arg2);
        p2 = (uint8_t *)(src0 + arg2 + arg2);
        p3 = (uint8_t *)(src0 + arg2 + arg2 + arg2);
        out_ptr = arg3;
        out_limit = arg3 + 8;

        while (1) {
            val1 = *p1;
            coeff1 = coeff[1];
            val0 = *p0;
            coeff0 = coeff[0];
            acc = (int64_t)val1 * (int64_t)coeff1;
            val2 = *p2;
            coeff2 = coeff[2];
            val3 = *p3;
            coeff3 = coeff[3];
            out_ptr += 2;
            p0 += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;
            acc += (int64_t)val0 * (int64_t)coeff0;
            acc += (int64_t)val2 * (int64_t)coeff2;
            acc += (int64_t)val3 * (int64_t)coeff3;
            result = (int32_t)acc - 8192;
            out = (int16_t *)(uintptr_t)(out_ptr - 2);
            *out = (int16_t)result;
            if (out_ptr == out_limit) {
                break;
            }
        }

        outer_count -= 1;
        src0 = (int32_t)(uintptr_t)p3 + row_stride;
        arg3 += out_stride;
    }

    return result;
}
