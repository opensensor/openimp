extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_16x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *tap1;
    char *tap2;
    char *tap3;
    char *tap4;
    char *tap5;
    char *tap6;
    char *tap7;
    char *tap8;
    char *out;
    char *out_end;
    char *filter;
    int32_t stride;
    int32_t out_stride;
    int32_t filter_stride;
    int32_t outer_count;
    int32_t inner_end_delta;
    int32_t outer_delta;
    int32_t acc;
    int32_t i;

    stride = arg2;
    out = (char *)arg3;
    filter = (char *)g_lumaFilter + (arg5 << 4);
    j = (char *)arg1 - (stride + (stride << 1));
    out_stride = arg4 << 1;
    outer_count = 4;
    inner_end_delta = 16;
    outer_delta = (stride << 1) - (stride << 3);

    for (i = 0; i < outer_count; i++) {
        tap1 = j;
        tap2 = j + stride;
        tap3 = tap2 + stride;
        tap4 = tap3 + stride;
        tap5 = tap4 + stride;
        tap6 = tap5 + stride;
        tap7 = tap6 + stride;
        tap8 = tap7 + stride;
        out_end = j + inner_end_delta;

        while (j != out_end) {
            acc = (int32_t)(uint8_t)tap2[0] * (int32_t)(int16_t)filter[2];
            acc += (int32_t)(uint8_t)tap1[0] * (int32_t)(int16_t)filter[0];
            acc += (int32_t)(uint8_t)tap3[0] * (int32_t)(int16_t)filter[4];
            acc += (int32_t)(uint8_t)tap4[0] * (int32_t)(int16_t)filter[6];
            acc += (int32_t)(uint8_t)tap5[0] * (int32_t)(int16_t)filter[8];
            acc += (int32_t)(uint8_t)tap6[0] * (int32_t)(int16_t)filter[10];
            acc += (int32_t)(uint8_t)tap7[0] * (int32_t)(int16_t)filter[12];
            acc += (int32_t)(uint8_t)tap8[0] * (int32_t)(int16_t)filter[14];
            acc -= 0x2000;

            *(int16_t *)out = (int16_t)acc;

            j++;
            tap1++;
            tap2++;
            tap3++;
            tap4++;
            tap5++;
            tap6++;
            tap7++;
            tap8++;
            out += 2;
        }

        j = tap8 + outer_delta;
        out += out_stride;
    }

    return 0;
}
