int32_t interp_vert_ss_8_32x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2;
    int32_t stride6;
    int32_t stride4;
    int32_t stride16;
    int32_t stride_adj;
    int32_t out_stride2;
    int32_t filter_shift;
    int32_t i;
    int32_t out_ptr;
    int32_t j_ptr;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int32_t tap8;
    int32_t end_ptr;
    int32_t filter_ptr;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t acc;
    int32_t v0;
    int32_t v1;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t t8;
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int32_t ((char *)entry_gp);
    int32_t got_luma_filter;

    ((char *)entry_gp) = 0;
    got_luma_filter = 0;

    stride2 = arg2 << 1;
    stride6 = (arg2 << 3) - stride2;
    stride4 = arg2 << 2;
    stride16 = arg2 << 4;
    stride_adj = stride4 - stride16;
    out_stride2 = arg4 << 1;
    filter_shift = arg5 << 4;
    i = 8;

    j_ptr = arg1 - stride6;
    out_ptr = arg3;

    filter_ptr = got_luma_filter + filter_shift;

    while (i != 0) {
        s6 = out_ptr;
        s8 = j_ptr + 64;
        s5 = j_ptr + stride2;
        s4 = s5 + stride2;
        s3 = s4 + stride2;
        s2 = s3 + stride2;
        s1 = s2 + stride2;
        s0 = s1 + stride2;
        tap8 = s0 + stride2;
        s7 = tap8;

        while (j_ptr != s8) {
            v0 = *(int16_t *)s5;
            t1 = *(int16_t *)(filter_ptr + 2);
            t2 = *(int16_t *)j_ptr;
            t8 = *(int16_t *)filter_ptr;

            acc_lo = v0 * t1;
            acc_hi = 0;

            t7 = *(int16_t *)(filter_ptr + 4);
            t1 = *(int16_t *)s4;
            t0 = *(int16_t *)s3;
            t6 = *(int16_t *)(filter_ptr + 6);
            a3 = *(int16_t *)s2;
            t5 = *(int16_t *)(filter_ptr + 8);
            a2 = *(int16_t *)s1;
            t4 = *(int16_t *)(filter_ptr + 10);
            a1 = *(int16_t *)s0;
            t3 = *(int16_t *)(filter_ptr + 12);
            v1 = *(int16_t *)
}
}
}
