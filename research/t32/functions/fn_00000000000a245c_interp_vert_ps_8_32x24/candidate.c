int32_t interp_vert_ps_8_32x24(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_count = 24;
    int32_t out_ptr = arg3;
    int32_t in_ptr = arg1 - (stride + (stride << 1));
    int16_t *filter = (int16_t *)(*(int32_t *)((char *)_gp + -31356) + (arg5 << 4));
    int32_t row_advance = (stride << 1) - (stride << 3);
    int32_t i;

    for (i = row_count; i != 0; i--) {
        int32_t j = in_ptr;
        int32_t end = j + 32;
        int32_t tap0 = j;
        int32_t tap1 = j + stride;
        int32_t tap2 = tap1 + stride;
        int32_t tap3 = tap2 + stride;
        int32_t tap4 = tap3 + stride;
        int32_t tap5 = tap4 + stride;
        int32_t tap6 = tap5 + stride;
        int32_t tap7 = tap6 + stride;
        int32_t out = out_ptr;

        while (j != end) {
            int32_t b0 = *(uint8_t *)tap0;
            int32_t b1 = *(uint8_t *)tap1;
            int32_t b2 = *(uint8_t *)tap2;
            int32_t b3 = *(uint8_t *)tap3;
            int32_t b4 = *(uint8_t *)tap4;
            int32_t b5 = *(uint8_t *)tap5;
            int32_t b6 = *(uint8_t *)tap6;
            int32_t b7 = *(uint8_t *)tap7;

            int64_t acc = (int64_t)b1 * filter[1];
            acc += (int64_t)b0 * filter[0];
            acc += (int64_t)b2 * filter[2];
            acc += (int64_t)b3 * filter[3];
            acc += (int64_t)b4 * filter[4];
            acc += (int64_t)b5 * filter[5];
            acc += (int64_t)b6 * filter[6];
            acc += (int64_t)b7 * filter[7];

            *(int16_t *)out = (int32_t)acc - 8192;

            out += 2;
            j++;
            tap0++;
            tap1++;
            tap2++;
            tap3++;
            tap4++;
            tap5++;
            tap6++;
            tap7++;
        }

        in_ptr = tap7 + row_advance;
        out_ptr += out_stride;
    }

    return i;
}
