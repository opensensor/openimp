int32_t interp_vert_pp_8_64x48(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride;
    int32_t row_advance;
    int32_t filter_index;
    int32_t counter;
    int32_t filter_offset;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t tap4;
    int32_t tap5;
    int32_t tap6;
    int32_t tap7;
    int16_t filter0;
    int16_t filter1;
    int16_t filter2;
    int16_t filter3;
    int16_t filter4;
    int16_t filter5;
    int16_t filter6;
    int16_t filter7;
    int64_t accumulator;
    int32_t shifted;
    int32_t clamped;
    char *src;
    char *dst;
    char *end;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src5;
    char *src6;
    char *src7;
    char *row_src;
    char *row_dst;
    char *filter;
    char *luma_filter;

    stride = arg2;
    row_advance = arg2 << 1;
    filter_index = arg5 << 4;
    counter = 48;
    filter_offset = row_advance - (arg2 << 3);

    luma_filter = (char *)0;
    filter = (char *)0;

    row_src = (char *)(arg1 - (stride * 3));
    row_dst = arg3;

    src0 = row_src;
    src1 = row_src + stride;
    src2 = src1 + stride;
    src3 = src2 + stride;
    src4 = src3 + stride;
    src5 = src4 + stride;
    src6 = src5 + stride;
    src7 = src6 + stride;

    while (counter != 0) {
        src0 = row_src;
        src1 = row_src + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src4 = src3 + stride;
        src5 = src4 + stride;
        src6 = src5 + stride;
        src7 = src6 + stride;

        end = row_src + 64;
        dst = row_dst;

        while (1) {
            tap1 = (uint8_t)*src1;
            filter1 = *(int16_t *)(filter + 2);
            tap0 = (uint8_t)*src0;
            filter0 = *(int16_t *)(filter + 0);
            accumulator = (int64_t)tap1 * (int64_t)filter1;

            filter2 = *(int16_t *)(filter + 4);
            tap2 = (uint8_t)*src2;
            tap3 = (uint8_t)*src3;
            filter3 = *(int16_t *)(filter + 6);
            tap4 = (uint8_t)*src4;
            filter4 = *(int16_t *)(filter + 8);
            tap5 = (uint8_t)*src5;
            filter5 = *(int16_t *)(filter + 10);
            tap6 = (uint8_t)*src6;
            filter6 = *(int16_t *)(filter + 12);
            tap7 = (uint8_t)*src7;
            filter7 = *(int16_t *)(filter + 14);

            src0 = src0 + 1;
            src1 = src1 + 1;
            src2 = src2 + 1;
            src3 = src3 + 1;

            accumulator += (int64_t)tap0 * (int64_t)filter0;

            src4 = src4 + 1;
            src5 = src5 + 1;
            src6 = src6 +
}
}
}
