extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_64x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t stride;
    int32_t out_stride;
    int32_t filter_index;
    int32_t row_advance;
    int32_t out_advance;
    int32_t acc;
    int32_t out;
    int32_t taps;
    int32_t taps2;
    int32_t taps3;
    int32_t taps4;
    int32_t taps5;
    int32_t taps6;
    int32_t taps7;
    int32_t taps8;
    int32_t end;
    int32_t out_ptr;
    int32_t src_ptr;
    int32_t src0;
    int32_t src1;
    int32_t src2;
    int32_t src3;
    int32_t src4;
    int32_t src5;
    int32_t src6;
    int32_t src7;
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
    int16_t *filter;
    int16_t *dst;
    uint8_t *src;

    stride = arg2;
    out_ptr = arg3;
    out_stride = arg4 << 1;
    filter_index = arg5 << 4;
    src_ptr = arg1 - ((stride << 1) + stride);
    row_advance = (stride << 1) - (stride << 3);
    filter = g_lumaFilter + filter_index;

    for (i = 32; i != 0; i--) {
        src = (uint8_t *)src_ptr;
        dst = (int16_t *)out_ptr;
        end = src_ptr + 64;

        src0 = src_ptr;
        src1 = src_ptr + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src4 = src3 + stride;
        src5 = src4 + stride;
        src6 = src5 + stride;
        src7 = src6 + stride;

        while (src_ptr != end) {
            sample1 = *(uint8_t *)src1;
            sample0 = *(uint8_t *)src0;
            sample2 = *(uint8_t *)src2;
            sample3 = *(uint8_t *)src3;
            sample4 = *(uint8_t *)src4;
            sample5 = *(uint8_t *)src5;
            sample6 = *(uint8_t *)src6;
            sample7 = *(uint8_t *)src7;

            filter1 = filter[1];
            filter0 = filter[0];
            filter2 = filter[2];
            filter3 = filter[3];
            filter4 = filter[4];
            filter5 = filter[5];
            filter6 = filter[6];
            filter7 = filter[7];

            acc = sample1 * filter1;
            acc += sample0 * filter0;
            acc += sample2 * filter2;
            acc += sample3 * filter3;
            acc += sample4 * filter4;
            acc += sample5 * filter5;
            acc += sample6 * filter6;
            acc += sample7 * filter7;

            out = acc - 8192;
            *dst = (int16_t)out;

            src_ptr++;
            src0++;
            src1++;
            src2++;
            src3++;
            src4++;
            src5++;
            src6++;
}
}
}
