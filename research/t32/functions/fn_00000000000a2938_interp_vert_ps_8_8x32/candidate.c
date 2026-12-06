extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_8x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t out_stride = arg4 << 1;
    int32_t row_stride = arg2;
    int32_t filter_index = arg5 << 4;
    int32_t loop_count = 32;
    int32_t out_delta = arg2 << 1;
    int32_t out_adjust = out_delta - (arg2 << 3);
    int32_t out_base = arg1 - (out_delta + arg2);
    int32_t out_end = out_base + 8;
    int32_t out_next = out_base + row_stride;
    int32_t out_next2 = out_next + row_stride;
    int32_t out_next3 = out_next2 + row_stride;
    int32_t out_next4 = out_next3 + row_stride;
    int32_t out_next5 = out_next4 + row_stride;
    int32_t out_next6 = out_next5 + row_stride;
    int32_t out_next7 = out_next6 + row_stride;
    int32_t out_tail = out_next7;
    int32_t out_ptr = arg3;
    int32_t filter_ptr = (int32_t)g_lumaFilter + filter_index;
    int32_t filter0;
    int32_t filter1;
    int32_t filter2;
    int32_t filter3;
    int32_t filter4;
    int32_t filter5;
    int32_t filter6;
    int32_t filter7;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t sample4;
    int32_t sample5;
    int32_t sample6;
    int32_t sample7;
    int64_t acc;
    int32_t result;

    while (loop_count != 0) {
        out_ptr = arg3;
        out_end = out_base + 8;
        out_next = out_base + row_stride;
        out_next2 = out_next + row_stride;
        out_next3 = out_next2 + row_stride;
        out_next4 = out_next3 + row_stride;
        out_next5 = out_next4 + row_stride;
        out_next6 = out_next5 + row_stride;
        out_next7 = out_next6 + row_stride;
        out_tail = out_next7;

        while (out_base != out_end) {
            sample1 = *(uint8_t *)((char *)out_next + 0);
            filter1 = *(int16_t *)((char *)filter_ptr + 2);
            sample0 = *(uint8_t *)((char *)out_base + 0);
            filter0 = *(int16_t *)((char *)filter_ptr + 0);
            acc = (int64_t)sample1 * (int64_t)filter1;
            filter2 = *(int16_t *)((char *)filter_ptr + 4);
            sample2 = *(uint8_t *)((char *)out_next2 + 0);
            sample3 = *(uint8_t *)((char *)out_next3 + 0);
            filter3 = *(int16_t *)((char *)filter_ptr + 6);
            sample4 = *(uint8_t *)((char *)out_next4 + 0);
            filter4 = *(int16_t *)((char *)filter_ptr + 8);
            sample5 = *(uint8_t *)((char *)out_next5 + 0);
            filter5 = *(int16_t *)((char *)filter_ptr + 10);
            sample6 = *(uint8_t *)((char *)out_next6 + 0);
            filter6 = *(int16_t *)((char *)filter_ptr + 12);
            sample7 = *(uint8_t *)((char *)out_tail + 0);
            filter7 = *(int16_t *)((char *)filter_ptr + 14);

            out_ptr += 2;
            out_base += 1;
            out_next += 1;
            out_next2 += 1;
            acc += (int64_t)sample7
}
}
}
