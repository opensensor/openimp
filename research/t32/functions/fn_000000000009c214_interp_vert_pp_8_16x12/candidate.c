int32_t interp_vert_pp_8_16x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t stride;
    int32_t row_delta;
    int32_t filter_index;
    int32_t acc_lo;
    int32_t acc_hi;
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
    int32_t value;
    int32_t clamp;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src5;
    char *src6;
    char *src7;
    char *dst;
    char *dst_end;
    char *row_end;
    char *row_base;
    char *out;
    int16_t *filter;

    stride = arg2;
    row_delta = (arg2 << 1) - (arg2 << 3);
    filter_index = arg5 << 4;
    i = 12;
    out = arg3;
    filter = lumaFilter + filter_index;
    row_base = (char *)arg1 - ((arg2 << 1) + arg2);

    while (i != 0) {
        src0 = row_base;
        src1 = row_base + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        src4 = src3 + stride;
        src5 = src4 + stride;
        src6 = src5 + stride;
        src7 = src6 + stride;
        dst = out;
        row_end = row_base + 16;

        while (1) {
            sample1 = (uint8_t)*src1;
            filter1 = filter[1];
            sample0 = (uint8_t)*src0;
            filter0 = filter[0];
            acc_hi = (int64_t)sample1 * (int64_t)filter1 >> 32;
            acc_lo = (int64_t)sample1 * (int64_t)filter1;

            filter2 = filter[2];
            sample2 = (uint8_t)*src2;
            sample3 = (uint8_t)*src3;
            filter3 = filter[3];
            sample4 = (uint8_t)*src4;
            filter4 = filter[4];
            sample5 = (uint8_t)*src5;
            filter5 = filter[5];
            sample6 = (uint8_t)*src6;
            filter6 = filter[6];
            sample7 = (uint8_t)*src7;
            filter7 = filter[7];

            src0++;
            src1++;
            src2++;
            src3++;
            src4++;
            src5++;
            src6++;
            src7++;

            acc_hi = (int64_t)acc_hi * 0x100000000LL + (int64_t)acc_lo;
            acc_hi = (int64_t)acc_hi * 0x100000000LL + (int64_t)acc_lo;
            acc_hi = (int64_t)acc_hi * 0x100000000LL + (int64_t)acc_lo;
            acc_hi = (int64_t)acc_hi * 0x100000000LL + (int64_t)acc_lo;
            acc_hi = (int64_t)acc_hi * 0x100000000LL + (int64_t
}
}
}
