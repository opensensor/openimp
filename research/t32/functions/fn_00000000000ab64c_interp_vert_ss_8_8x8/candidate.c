int32_t interp_vert_ss_8_8x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride_bytes;
    int32_t filter_offset;
    int32_t output_stride_bytes;
    int32_t row_advance_bytes;
    int32_t outer_count;
    int32_t output_ptr;
    int32_t input_ptr;
    int32_t input_end;
    int32_t tap0_ptr;
    int32_t tap1_ptr;
    int32_t tap2_ptr;
    int32_t tap3_ptr;
    int32_t tap4_ptr;
    int32_t tap5_ptr;
    int32_t tap6_ptr;
    int32_t tap7_ptr;
    int32_t filter_ptr;
    int32_t filter_base;
    int32_t tap0_val;
    int32_t tap1_val;
    int32_t tap2_val;
    int32_t tap3_val;
    int32_t tap4_val;
    int32_t tap5_val;
    int32_t tap6_val;
    int32_t tap7_val;
    int32_t filter0_val;
    int32_t filter1_val;
    int32_t filter2_val;
    int32_t filter3_val;
    int32_t filter4_val;
    int32_t filter5_val;
    int32_t filter6_val;
    int32_t filter7_val;
    int32_t acc_low;
    int64_t acc;
    int32_t result;

    stride_bytes = arg2 << 1;
    filter_offset = arg5 << 4;
    output_stride_bytes = arg4 << 1;
    row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    outer_count = 8;
    output_ptr = arg3;
    input_ptr = arg1 - ((arg2 << 3) - stride_bytes);
    filter_base = lumaFilter;
    filter_ptr = filter_base + filter_offset;

outer_loop:
    input_end = input_ptr + 16;
    tap0_ptr = input_ptr + stride_bytes;
    tap1_ptr = tap0_ptr + stride_bytes;
    tap2_ptr = tap1_ptr + stride_bytes;
    tap3_ptr = tap2_ptr + stride_bytes;
    tap4_ptr = tap3_ptr + stride_bytes;
    tap5_ptr = tap4_ptr + stride_bytes;
    tap6_ptr = tap5_ptr + stride_bytes;
    tap7_ptr = tap6_ptr + stride_bytes;

inner_loop:
    tap0_val = *(int16_t *)((char *)tap0_ptr + 0);
    filter1_val = *(int16_t *)((char *)filter_ptr + 2);
    tap1_val = *(int16_t *)((char *)input_ptr + 0);
    filter0_val = *(int16_t *)((char *)filter_ptr + 0);
    filter2_val = *(int16_t *)((char *)filter_ptr + 4);
    tap2_val = *(int16_t *)((char *)tap1_ptr + 0);
    tap3_val = *(int16_t *)((char *)tap2_ptr + 0);
    filter3_val = *(int16_t *)((char *)filter_ptr + 6);
    tap4_val = *(int16_t *)((char *)tap3_ptr + 0);
    filter4_val = *(int16_t *)((char *)filter_ptr + 8);
    tap5_val = *(int16_t *)((char *)tap4_ptr + 0);
    filter5_val = *(int16_t *)((char *)filter_ptr + 10);
    tap6_val = *(int16_t *)((char *)tap5_ptr + 0);
    filter6_val = *(int16_t *)((char *)filter_ptr + 12);
    tap7_val = *(int16_t *)((char *)tap7_ptr + 0);
    filter7_val = *(int16_t *)((char *)filter_ptr + 14);

    output_ptr += 2;
    input_ptr += 2;
    tap0_ptr += 2;
    tap1_ptr += 2;
}
