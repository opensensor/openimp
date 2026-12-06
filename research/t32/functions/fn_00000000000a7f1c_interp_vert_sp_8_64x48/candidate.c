int32_t interp_vert_sp_8_64x48(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t row_count;
    int32_t stride_bytes;
    int32_t row_advance;
    int32_t rounding;
    int32_t filter_index;
    int32_t source_adjust;
    int32_t output_stride;
    int32_t source_end;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int32_t filter0;
    int32_t filter1;
    int32_t filter2;
    int32_t filter3;
    int32_t filter4;
    int32_t filter5;
    int32_t filter6;
    int32_t filter7;
    int32_t value;
    int32_t clamp;
    int64_t accumulator;
    int16_t *source;
    int16_t *source0;
    int16_t *source1;
    int16_t *source2;
    int16_t *source3;
    int16_t *source4;
    int16_t *source5;
    int16_t *source6;
    int16_t *source7;
    int16_t *filter;
    char *output;
    char *output_row;

    row_count = 48;
    stride_bytes = arg2 << 1;
    source_adjust = (arg2 << 3) - (arg2 << 1);
    source = (int16_t *)((char *)arg1 - source_adjust);
    filter_index = arg5 << 4;
    rounding = 0x80800;
    row_advance = (arg2 << 2) - (arg2 << 4);
    output_stride = arg4;
    output_row = arg3;

    filter = (int16_t *)((char *)__got_g_lumaFilter + filter_index);

    while (row_count != 0) {
        output = output_row;
        source0 = source;
        source1 = (int16_t *)((char *)source0 + stride_bytes);
        source2 = (int16_t *)((char *)source1 + stride_bytes);
        source3 = (int16_t *)((char *)source2 + stride_bytes);
        source4 = (int16_t *)((char *)source3 + stride_bytes);
        source5 = (int16_t *)((char *)source4 + stride_bytes);
        source6 = (int16_t *)((char *)source5 + stride_bytes);
        source7 = (int16_t *)((char *)source6 + stride_bytes);
        source_end = (int32_t)((char *)source0 + 128);

        while (1) {
            tap1 = *source1;
            filter1 = filter[1];
            tap0 = *source0;
            filter0 = filter[0];
            accumulator = (int64_t)tap1 * (int64_t)filter1;

            filter2 = filter[2];
            tap2 = *source2;
            tap3 = *source3;
            filter3 = filter[3];
            tap4 = *source4;
            filter4 = filter[4];
            tap5 = *source5;
            filter5 = filter[5];
            tap6 = *source6;
            filter6 = filter[6];
            tap7 = *source7;
            filter7 = filter[7];

            source0 = (int16_t *)((char *)source0 + 2);
            source1 = (int16_t *)((char *)source1 + 2);
            source2 = (int16_t *)((char *)source2 + 2);
            source3 = (int16_t *)((char *)source3 + 2);
            source4 = (int16_t *)((char *)source4 + 2);
            source5 = (int16_t *)((char *)source5 + 2);
}
}
}
