int32_t interp_vert_ss_8_16x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride_bytes;
    int32_t out_stride_bytes;
    int32_t row_advance_bytes;
    int32_t row_count;
    int32_t out_row_advance_bytes;
    int32_t filter_offset;
    int32_t *out_ptr_slot;
    int32_t *filter_ptr_slot;
    int32_t *end_ptr_slot;
    int32_t *row_count_slot;
    int32_t *out_stride_slot;
    int32_t *row_advance_slot;
    int32_t *stride_slot;
    int32_t *filter_slot;
    int32_t *end_slot;
    int32_t *out_ptr;
    int32_t *filter;
    int32_t *row_end;
    int32_t *row_ptr;
    int32_t *tap1;
    int32_t *tap2;
    int32_t *tap3;
    int32_t *tap4;
    int32_t *tap5;
    int32_t *tap6;
    int32_t *tap7;
    int32_t *out;
    int32_t i;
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
    int64_t acc;
    int32_t low32;
    int32_t result;

    stride_bytes = arg2 << 1;
    out_stride_bytes = arg4 << 1;
    row_advance_bytes = (arg2 << 2) - (arg2 << 4);
    row_count = 32;
    out_row_advance_bytes = out_stride_bytes;
    filter_offset = arg5 << 4;

    stride_slot = &stride_bytes;
    out_stride_slot = &out_stride_bytes;
    row_advance_slot = &row_advance_bytes;
    row_count_slot = &row_count;
    out_ptr_slot = &arg3;
    filter_ptr_slot = &filter_offset;
    end_ptr_slot = &arg1;
    filter_slot = &filter_offset;
    end_slot = &arg1;

    filter = (int32_t *)((char *)filter_ptr_slot + filter_offset);
    row_ptr = (int32_t *)((char *)arg1 - (arg2 * 6));
    out = (int32_t *)arg3;

    while (row_count != 0) {
        row_end = (int32_t *)((char *)row_ptr + 32);
        tap1 = (int32_t *)((char *)row_ptr + stride_bytes);
        tap2 = (int32_t *)((char *)tap1 + stride_bytes);
        tap3 = (int32_t *)((char *)tap2 + stride_bytes);
        tap4 = (int32_t *)((char *)tap3 + stride_bytes);
        tap5 = (int32_t *)((char *)tap4 + stride_bytes);
        tap6 = (int32_t *)((char *)tap5 + stride_bytes);
        tap7 = (int32_t *)((char *)tap6 + stride_bytes);

        while ((char *)row_ptr != (char *)row_end) {
            tap1_val = *(int16_t *)tap1;
            filter1_val = *(int16_t *)((char *)filter + 2);
            tap0_val = *(int16_t *)row_ptr;
            filter0_val = *(int16_t *)filter;
            filter2_val = *(int16_t *)((char *)filter + 4);
            tap2_val = *(
}
}
}
