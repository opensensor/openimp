extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_4x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    int16_t *filter;
    int16_t *dst;
    int16_t *dst_end;
    int32_t outer;
    int32_t stride;
    int32_t out_stride;
    int32_t neg_stride2;
    int32_t out_stride2;
    int32_t sum;
    int32_t result;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = (char *)(uintptr_t)arg1 - arg2;
    stride = arg2;
    out_stride2 = arg4 << 1;
    neg_stride2 = -(arg2 << 1);
    outer = 32;

    while (outer != 0) {
        row0 = src;
        row1 = row0 + stride;
        row2 = row1 + stride;
        row3 = row2 + stride;
        dst = (int16_t *)(uintptr_t)arg3;
        dst_end = dst + 4;

        while (dst != dst_end) {
            sample0 = (uint8_t)*row0;
            sample1 = (uint8_t)*row1;
            sample2 = (uint8_t)*row2;
            sample3 = (uint8_t)*row3;

            coeff0 = filter[0];
            coeff1 = filter[1];
            coeff2 = filter[2];
            coeff3 = filter[3];

            sum = (int32_t)sample1 * (int32_t)coeff1;
            sum += (int32_t)sample0 * (int32_t)coeff0;
            sum += (int32_t)sample2 * (int32_t)coeff2;
            sum += (int32_t)sample3 * (int32_t)coeff3;

            result = sum - 0x2000;
            *dst = (int16_t)result;

            row0++;
            row1++;
            row2++;
            row3++;
            dst++;
        }

        src = row2 + neg_stride2;
        arg3 += out_stride2;
        outer--;
    }

    return result;
}
