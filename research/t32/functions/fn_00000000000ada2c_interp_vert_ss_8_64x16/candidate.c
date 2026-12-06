int32_t interp_vert_ss_8_64x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t input_stride_bytes;
    int32_t output_stride_bytes;
    int32_t row_advance_bytes;
    int32_t row_count;
    int32_t filter_index_shifted;
    int32_t filter_offset;
    int32_t filter_base;
    int32_t filter_ptr;
    int32_t input_ptr;
    int32_t input_end;
    int32_t input_tap0;
    int32_t input_tap1;
    int32_t input_tap2;
    int32_t input_tap3;
    int32_t input_tap4;
    int32_t input_tap5;
    int32_t input_tap6;
    int32_t input_tap7;
    int32_t output_ptr;
    int32_t output_row_ptr;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t acc;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t sample4;
    int32_t sample5;
    int32_t sample6;
    int32_t sample7;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t coeff4;
    int32_t coeff5;
    int32_t coeff6;
    int32_t coeff7;
    int32_t result;
    int32_t loop_count;

    input_stride_bytes = arg2 << 1;
    row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    output_stride_bytes = arg4 << 1;
    row_count = 16;
    filter_index_shifted = arg5 << 4;

    filter_base = *(int32_t *)((char *)interp_vert_ss_8_64x16 + -31356);
    filter_ptr = filter_base + filter_index_shifted;

    input_ptr = arg1 - (arg2 * 6);
    output_ptr = arg3;

    for (loop_count = row_count; loop_count != 0; loop_count--) {
        input_end = input_ptr + 128;
        input_tap0 = input_ptr;
        input_tap1 = input_ptr + input_stride_bytes;
        input_tap2 = input_tap1 + input_stride_bytes;
        input_tap3 = input_tap2 + input_stride_bytes;
        input_tap4 = input_tap3 + input_stride_bytes;
        input_tap5 = input_tap4 + input_stride_bytes;
        input_tap6 = input_tap5 + input_stride_bytes;
        input_tap7 = input_tap6 + input_stride_bytes;
        output_row_ptr = output_ptr;

        do {
            sample0 = *(int16_t *)((char *)input_ptr + 0);
            sample1 = *(int16_t *)((char *)input_tap1 + 0);
            sample2 = *(int16_t *)((char *)input_tap2 + 0);
            sample3 = *(int16_t *)((char *)input_tap3 + 0);
            sample4 = *(int16_t *)((char *)input_tap4 + 0);
            sample5 = *(int16_t *)((char *)input_tap5 + 0);
            sample6 = *(int16_t *)((char *)input_tap6 + 0);
            sample7 = *(int16_t *)((char *)input_tap7 + 0);

            coeff0 = *(int16_t *)((char *)filter_ptr + 0);
            coeff1 = *(int16_t *)((char *)filter_ptr + 2);
            coeff2 = *(int16_t *)((char *)filter_ptr + 4);
            coeff3 = *(int16_t *)((char *)filter_ptr + 6);
            coeff4 = *(int16_t *)((char *)filter_ptr + 8);
}
}
}
