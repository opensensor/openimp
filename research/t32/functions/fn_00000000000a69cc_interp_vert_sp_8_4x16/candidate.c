extern unsigned char g_lumaFilter[];
int32_t interp_vert_sp_8_4x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t stride_bytes;
    int32_t tap_span_bytes;
    int32_t row_reset_bytes;
    int32_t filter_offset_bytes;
    int32_t inner_end_offset_bytes;
    int32_t outer_reset_bytes;
    int32_t outer_reset_addend;
    int32_t filter_base;
    int32_t filter_ptr;
    int32_t input_ptr;
    int32_t input_ptr_next;
    int32_t input_ptr_end;
    int32_t input_ptr_outer_reset;
    int32_t input_ptr_outer_reset_addend;
    int32_t output_ptr;
    int32_t output_ptr_next;
    int32_t output_ptr_outer_reset;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t sample4;
    int32_t sample5;
    int32_t sample6;
    int32_t sample7;
    int32_t filter0;
    int32_t filter1;
    int32_t filter2;
    int32_t filter3;
    int32_t filter4;
    int32_t filter5;
    int32_t filter6;
    int32_t filter7;
    int64_t accumulator;
    int32_t accumulator_low;
    int32_t rounded;
    int32_t halfword;
    int32_t clamped;
    int32_t zero;

    stride_bytes = arg2 << 1;
    tap_span_bytes = (arg2 << 3) - stride_bytes;
    filter_offset_bytes = arg5 << 4;
    filter_base = g_lumaFilter;
    filter_ptr = filter_base + filter_offset_bytes;

    input_ptr = arg1 - tap_span_bytes;
    output_ptr = (int32_t)arg3;

    row_reset_bytes = (arg2 << 2) - (arg2 << 4);
    outer_reset_bytes = row_reset_bytes;

    for (i = 16; i != 0; i--) {
        tap0 = input_ptr;
        tap1 = tap0 + stride_bytes;
        tap2 = tap1 + stride_bytes;
        tap3 = tap2 + stride_bytes;
        tap4 = tap3 + stride_bytes;
        tap5 = tap4 + stride_bytes;
        tap6 = tap5 + stride_bytes;
        tap7 = tap6 + stride_bytes;

        input_ptr_end = input_ptr + 8;
        input_ptr_next = input_ptr;
        output_ptr_next = output_ptr;

        do {
            sample0 = *(int16_t *)input_ptr_next;
            sample1 = *(int16_t *)tap1;
            sample2 = *(int16_t *)tap2;
            sample3 = *(int16_t *)tap3;
            sample4 = *(int16_t *)tap4;
            sample5 = *(int16_t *)tap5;
            sample6 = *(int16_t *)tap6;
            sample7 = *(int16_t *)tap7;

            filter0 = *(int16_t *)filter_ptr;
            filter1 = *(int16_t *)(filter_ptr + 2);
            filter2 = *(int16_t *)(filter_ptr + 4);
            filter3 = *(int16_t *)(filter_ptr + 6);
            filter4 = *(int16_t *)(filter_ptr + 8);
            filter5 = *(int16_t *)(filter_ptr + 10);
            filter6 = *(int16_t *)(filter_ptr + 12);
            filter7 = *(int16_t *)(filter_ptr + 14);

            accumulator = (int
}
}
}
