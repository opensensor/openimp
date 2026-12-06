int32_t interp_vert_sp_4_8x6(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *coeff;
    char *dst;
    char *dst_end;
    int32_t stride;
    int32_t row_count;
    int32_t row_stride;
    int32_t result;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t rounded;
    int32_t clamped;
    int64_t acc;

    src0 = (int16_t *)(intptr_t)arg1 - arg2;
    coeff = (int16_t *)((char *)__got_g_chromaFilter + (arg5 << 3));
    stride = arg2 << 1;
    row_count = 6;
    row_stride = (-arg2) << 2;
    result = 0;

outer_loop:
    src1 = (int16_t *)((char *)src0 + stride);
    src2 = (int16_t *)((char *)src1 + stride);
    src3 = (int16_t *)((char *)src2 + stride);
    dst = arg3;
    dst_end = (char *)src0 + 16;

inner_loop:
    coeff1 = (int32_t)src1[0];
    coeff0 = (int32_t)coeff[0];
    sample0 = (int32_t)src0[0];
    coeff1 = (int32_t)coeff[1];
    sample1 = (int32_t)src2[0];
    coeff2 = (int32_t)coeff[2];
    sample2 = (int32_t)src3[0];
    coeff3 = (int32_t)coeff[3];

    acc = (int64_t)coeff1 * (int64_t)src1[0];
    acc += (int64_t)sample0 * (int64_t)coeff0;
    acc += (int64_t)sample1 * (int64_t)coeff2;
    acc += (int64_t)sample2 * (int64_t)coeff3;

    src0 = (int16_t *)((char *)src0 + 2);
    src1 = (int16_t *)((char *)src1 + 2);
    src2 = (int16_t *)((char *)src2 + 2);
    src3 = (int16_t *)((char *)src3 + 2);

    acc_lo = (int32_t)acc;
    acc_hi = (int32_t)(acc >> 32);
    rounded = (int32_t)((int16_t)((acc_lo + 0x80800) >> 12));

    if (rounded >= 0) {
        clamped = rounded;
        if (clamped >= 0x100) {
            clamped = 0xff;
        }
        result = clamped;
        *dst = (char)result;
        dst = dst + 1;
        if ((char *)src0 == dst_end) {
            goto row_done;
        }
        goto inner_loop;
    }

    result = 0;
    *dst = (char)result;
    dst = dst + 1;
    if ((char *)src0 != dst_end) {
        goto inner_loop;
    }

row_done:
    row_count = row_count - 1;
    src0 = (int16_t *)((char *)src3 + row_stride);
    arg3 = arg3 + arg4;
    if (row_count != 0) {
        goto outer_loop;
    }

    return result;
}
