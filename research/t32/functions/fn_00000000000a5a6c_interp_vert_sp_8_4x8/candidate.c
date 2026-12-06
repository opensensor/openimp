int32_t interp_vert_sp_8_4x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t filter_index_shift = arg5 << 4;
    int32_t stride_bytes = arg2 << 1;
    int32_t tap_stride_bytes = arg2 << 3;
    int32_t tap_offset_bytes = tap_stride_bytes - stride_bytes;
    int32_t filter_base = *(int32_t *)((char *)arg3 + -31356);
    int16_t *filter = (int16_t *)(filter_base + filter_index_shift);
    int16_t *j = (int16_t *)(arg1 - tap_offset_bytes);
    int16_t *s5 = j + arg2;
    int16_t *s4 = s5 + arg2;
    int16_t *s3 = s4 + arg2;
    int16_t *s2 = s3 + arg2;
    int16_t *s1 = s2 + arg2;
    int16_t *s0 = s1 + arg2;
    int16_t *s7 = s0 + arg2;
    char *out = arg3;
    int32_t outer_count = 8;
    int32_t round_bias = 0x80800;
    int32_t row_delta = (arg2 << 2) - (arg2 << 4);
    int16_t *j_end = (int16_t *)((char *)j + 8);
    int16_t *j_next_base = s7;

    while (outer_count != 0) {
        int16_t *p0 = j;
        int16_t *p1 = s5;
        int16_t *p2 = s4;
        int16_t *p3 = s3;
        int16_t *p4 = s2;
        int16_t *p5 = s1;
        int16_t *p6 = s0;
        int16_t *p7 = s7;
        char *dst = out;

        while (p0 != j_end) {
            int32_t tap0 = *p0;
            int32_t tap1 = *p1;
            int32_t tap2 = *p2;
            int32_t tap3 = *p3;
            int32_t tap4 = *p4;
            int32_t tap5 = *p5;
            int32_t tap6 = *p6;
            int32_t tap7 = *p7;

            int32_t coeff0 = filter[0];
            int32_t coeff1 = filter[1];
            int32_t coeff2 = filter[2];
            int32_t coeff3 = filter[3];
            int32_t coeff4 = filter[4];
            int32_t coeff5 = filter[5];
            int32_t coeff6 = filter[6];
            int32_t coeff7 = filter[7];

            int64_t acc = (int64_t)tap1 * coeff1;
            acc += (int64_t)tap0 * coeff0;
            acc += (int64_t)tap2 * coeff2;
            acc += (int64_t)tap3 * coeff3;
            acc += (int64_t)tap4 * coeff4;
            acc += (int64_t)tap5 * coeff5;
            acc += (int64_t)tap6 * coeff6;
            acc += (int64_t)tap7 * coeff7;

            uint32_t low = (uint32_t)acc;
            low += (uint32_t)round_bias;
            int32_t val = (int32_t)low >> 12;
            val = (int16_t)val;

            if (val < 0) {
                val = 0;
            } else if (val >= 0x100) {
                val = 0xff;
            }

            *dst = (char)val;

            p0 = (int16_t *)((char *)p0 + 2);
            p1 =
}
}
}
