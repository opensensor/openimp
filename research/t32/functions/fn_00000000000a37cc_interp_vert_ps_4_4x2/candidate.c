extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_4x2(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    uint8_t *src;
    uint8_t *src1;
    uint8_t *src2;
    uint8_t *src3;
    uint8_t *src4;
    uint8_t *dst;
    uint8_t *dst_end;
    uint8_t *coeff;
    int32_t stride;
    int32_t row_count;
    int32_t row_step;
    int32_t result;
    int64_t acc;
    uint8_t in0;
    uint8_t in1;
    uint8_t in2;
    uint8_t in3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;

    src = (uint8_t *)(uintptr_t)arg1 - arg2;
    coeff = (uint8_t *)(uintptr_t)g_chromaFilter + (arg5 << 3);
    stride = arg4 << 1;
    row_count = 2;
    row_step = -arg2 << 1;
    result = 0;

    while (row_count != 0) {
        src1 = src + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        src4 = src3;
        dst = (uint8_t *)(uintptr_t)arg3;
        dst_end = dst + 8;

        while (dst != dst_end) {
            in0 = *src;
            in1 = *src1;
            in2 = *src2;
            in3 = *src4;

            c0 = *(int16_t *)(coeff + 0);
            c1 = *(int16_t *)(coeff + 2);
            c2 = *(int16_t *)(coeff + 4);
            c3 = *(int16_t *)(coeff + 6);

            acc = (int64_t)(int32_t)in1 * (int64_t)c1;
            acc += (int64_t)(int32_t)in0 * (int64_t)c0;
            acc += (int64_t)(int32_t)in2 * (int64_t)c2;
            acc += (int64_t)(int32_t)in3 * (int64_t)c3;

            result = (int32_t)acc - 8192;
            *(int16_t *)dst = (int16_t)result;

            src += 1;
            src1 += 1;
            src2 += 1;
            src4 += 1;
            dst += 2;
        }

        row_count -= 1;
        src = src3 + row_step;
        arg3 += stride;
    }

    return result;
}
