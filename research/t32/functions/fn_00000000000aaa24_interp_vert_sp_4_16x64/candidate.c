extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_16x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t count;
    int32_t stride2;
    int32_t stride4neg;
    int32_t filter_index;
    int32_t round_bias;
    int32_t clamp_max;
    int32_t filter0;
    int32_t filter1;
    int32_t filter2;
    int32_t filter3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t shifted;
    int32_t clamped;
    int32_t compare;
    int16_t *src;
    int16_t *tap0_ptr;
    int16_t *tap1_ptr;
    int16_t *tap2_ptr;
    int16_t *tap3_ptr;
    int16_t *src_end;
    int16_t *filter;
    char *dst;
    char *dst_row;

    stride2 = arg2 << 1;
    stride4neg = -arg2;
    filter_index = arg5 << 3;
    round_bias = 0x80800;
    clamp_max = 0xff;

    filter = g_chromaFilter + filter_index;
    src = (int16_t *)((char *)arg1 - stride2);
    dst_row = arg3;
    count = 64;
    stride4neg <<= 2;

    while (count != 0) {
        tap0_ptr = (int16_t *)((char *)src + stride2);
        tap1_ptr = (int16_t *)((char *)tap0_ptr + stride2);
        tap2_ptr = (int16_t *)((char *)tap1_ptr + stride2);
        tap3_ptr = tap2_ptr;
        dst = dst_row;
        src_end = (int16_t *)((char *)src + 32);

        while (1) {
            tap0 = *tap0_ptr;
            filter1 = filter[1];
            sample0 = *src;
            filter0 = filter[0];

            acc_hi = (int32_t)(((int64_t)tap0 * (int64_t)filter1) >> 32);
            acc_lo = (int32_t)((int64_t)tap0 * (int64_t)filter1);

            sample1 = *tap1_ptr;
            filter2 = filter[2];
            sample2 = *tap3_ptr;
            filter3 = filter[3];

            src = (int16_t *)((char *)src + 2);
            tap0_ptr = (int16_t *)((char *)tap0_ptr + 2);
            tap1_ptr = (int16_t *)((char *)tap1_ptr + 2);
            tap3_ptr = (int16_t *)((char *)tap3_ptr + 2);

            acc_lo = (int32_t)(((int64_t)acc_hi << 32) + ((uint64_t)(uint32_t)acc_lo + (uint64_t)(int64_t)sample0 * (int64_t)filter0));
            acc_hi = (int32_t)(((int64_t)acc_hi << 32) + ((uint64_t)(uint32_t)acc_lo + (uint64_t)(int64_t)sample0 * (int64_t)filter0) >> 32);

            acc_lo = (int32_t)(((int64_t)acc_hi << 32) + ((uint64_t)(uint32_t)acc_lo + (uint64_t)(int64_t)sample1 * (int64_t)filter2));
            acc_hi = (int32_t)(((int64_t)acc_hi << 32) + ((uint64_t)(int
}
}
}
