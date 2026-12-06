int32_t interp_vert_sp_4_8x2(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *src4;
    int16_t *src_end;
    int16_t *coeff;
    char *dst;
    int32_t stride;
    int32_t row_count;
    int32_t row_step;
    int32_t filter_index;
    int32_t filter_offset;
    int32_t round_bias;
    int32_t clamp_max;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t prod_lo;
    int32_t prod_hi;
    int32_t term0;
    int32_t term1;
    int32_t term2;
    int32_t term3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t value;
    int32_t result;
    int32_t signed_value;
    int32_t unsigned_value;
    int32_t clamp_flag;
    int64_t acc64;
    int64_t prod64;

    filter_index = arg5;
    filter_offset = filter_index << 3;
    coeff = (int16_t *)__got_g_chromaFilter + (filter_offset >> 1);

    src = (int16_t *)arg1 - arg2;
    stride = arg2;
    row_count = 2;
    row_step = -arg2 << 2;
    round_bias = 0x80800;
    clamp_max = 0xff;
    result = 0;

    while (row_count != 0) {
        src1 = src + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src4 = src3;
        dst = arg3;
        src_end = src + 8;

        while (1) {
            sample0 = (int32_t)*src;
            sample1 = (int32_t)*src1;
            sample2 = (int32_t)*src2;
            sample3 = (int32_t)*src4;

            coeff0 = (int32_t)coeff[0];
            coeff1 = (int32_t)coeff[1];
            coeff2 = (int32_t)coeff[2];
            coeff3 = (int32_t)coeff[3];

            prod64 = (int64_t)sample1 * (int64_t)coeff1;
            prod_hi = (int32_t)(prod64 >> 32);
            prod_lo = (int32_t)prod64;

            acc64 = ((int64_t)prod_hi << 32) | (uint32_t)prod_lo;

            prod64 = (int64_t)sample0 * (int64_t)coeff0;
            acc64 += prod64;

            prod64 = (int64_t)sample2 * (int64_t)coeff2;
            acc64 += prod64;

            prod64 = (int64_t)sample3 * (int64_t)coeff3;
            acc64 += prod64;

            acc_lo = (int32_t)acc64;
            acc_hi = (int32_t)(acc64 >> 32);

            value = acc_lo + round_bias;
            value = value >> 12;
            signed_value = (int16_t)value;

            if (signed_value >= 0) {
                unsigned_value = (uint16_t)signed_value;
                clamp_flag = unsigned_value < 0x100;
                if (clamp_flag == 0) {
                    unsigned_value = clamp_max
}
}
}
}
}
