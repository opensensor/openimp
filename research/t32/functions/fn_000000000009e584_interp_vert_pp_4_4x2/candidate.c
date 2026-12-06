extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_4x2(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t j;
    int32_t row_step;
    int32_t neg_step;
    int32_t result;
    int32_t clamp_max;
    int32_t coeff_base;
    int32_t coeff_offset;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t out_ptr;
    int32_t end_ptr;
    int32_t row0;
    int32_t row1;
    int32_t row2;
    int32_t row3;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t acc;
    int32_t shifted;
    int32_t half;
    int32_t cmp;
    int32_t out;

    coeff_offset = arg5 << 3;
    coeff_base = (int32_t)g_chromaFilter;
    coeff_base = coeff_base + coeff_offset;

    j = arg1 - arg2;
    i = 2;
    clamp_max = 255;
    neg_step = -arg2;
    neg_step = neg_step << 1;

    while (i != 0) {
        row0 = j;
        row1 = row0 + arg2;
        row2 = row1 + arg2;
        row3 = row2 + arg2;

        out_ptr = (int32_t)arg3;
        end_ptr = row0 + 4;

        while (1) {
            sample1 = *(uint8_t *)row1;
            coeff1 = *(int16_t *)(coeff_base + 2);
            sample0 = *(uint8_t *)row0;
            coeff0 = *(int16_t *)coeff_base;

            acc_lo = sample1 * coeff1;
            acc_hi = 0;

            sample2 = *(uint8_t *)row2;
            coeff2 = *(int16_t *)(coeff_base + 4);
            sample3 = *(uint8_t *)row3;
            coeff3 = *(int16_t *)(coeff_base + 6);

            row0 = row0 + 1;
            row1 = row1 + 1;
            row2 = row2 + 1;
            row3 = row3 + 1;

            acc_lo = acc_lo + sample0 * coeff0;
            acc_hi = acc_hi + ((sample0 * coeff0) >> 31);

            acc_lo = acc_lo + sample2 * coeff2;
            acc_hi = acc_hi + ((sample2 * coeff2) >> 31);

            acc_lo = acc_lo + sample3 * coeff3;
            acc_hi = acc_hi + ((sample3 * coeff3) >> 31);

            acc = acc_lo;
            acc = acc + 32;
            shifted = acc >> 6;
            half = (int16_t)shifted;
            shifted = half;

            if (shifted < 0) {
                result = 0;
            } else {
                result = (int16_t)shifted;
            }

            cmp = result < 256;
            if (cmp == 0) {
                result = clamp_max;
            }

            out = result;
            *(uint8_t *)out_ptr = (uint8_t)out;
            out_ptr = out_ptr + 1;

            if (end_ptr == row0) {
                break;
            }
        }

        i = i - 1;
        j = row3 + neg_step;
        arg3 = (char *)((int32_t)arg3 + arg4);
    }

    return result;
}
