int32_t interp_vert_pp_8_32x24(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t row_count;
    int32_t row_advance;
    int32_t filter_index;
    int32_t column_count;
    int32_t column_index;
    int32_t signed_value;
    int32_t clamped_value;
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
    int64_t accumulator;
    char *src;
    char *dst;
    char *src_end;
    char *tap0;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    int16_t *filter;

    row_count = 24;
    row_advance = (arg2 << 1) - (arg2 << 3);
    filter_index = arg5 << 4;
    src = (char *)(arg1 - ((arg2 << 1) + arg2));
    dst = arg3;
    filter = (int16_t *)((char *)lumaFilter + filter_index);

    while (row_count != 0) {
        src_end = src + 32;
        tap0 = src;
        tap1 = src + arg2;
        tap2 = tap1 + arg2;
        tap3 = tap2 + arg2;
        tap4 = tap3 + arg2;
        tap5 = tap4 + arg2;
        tap6 = tap5 + arg2;
        tap7 = tap6 + arg2;

        column_index = 0;
        while (1) {
            sample0 = (uint8_t)*tap0;
            sample1 = (uint8_t)*tap1;
            sample2 = (uint8_t)*tap2;
            sample3 = (uint8_t)*tap3;
            sample4 = (uint8_t)*tap4;
            sample5 = (uint8_t)*tap5;
            sample6 = (uint8_t)*tap6;
            sample7 = (uint8_t)*tap7;

            filter0 = filter[0];
            filter1 = filter[1];
            filter2 = filter[2];
            filter3 = filter[3];
            filter4 = filter[4];
            filter5 = filter[5];
            filter6 = filter[6];
            filter7 = filter[7];

            accumulator = (int64_t)sample1 * (int64_t)filter1;
            accumulator += (int64_t)sample0 * (int64_t)filter0;
            accumulator += (int64_t)sample2 * (int64_t)filter2;
            accumulator += (int64_t)sample3 * (int64_t)filter3;
            accumulator += (int64_t)sample4 * (int64_t)filter4;
            accumulator += (int64_t)sample5 * (int64_t)filter5;
            accumulator += (int64_t)sample6 * (int64_t)filter6;
            accumulator += (int64_t)sample7 * (int64_t)filter7;

            signed_value = (int32_t)accumulator;
            signed_value += 32;
            signed_value >>= 6;
            signed_value = (int32_t)(int16_t)(uint16_t)signed_value;

            if (signed_value >= 0) {
                if (signed_value < 256) {
                    clamped_value = signed_value;
                } else {
                    clamped_value
}
}
}
}
}
