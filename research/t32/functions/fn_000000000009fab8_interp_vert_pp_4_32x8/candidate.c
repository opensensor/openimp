extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_32x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_stride2;
    int32_t stride2;
    int32_t chroma_index;
    int16_t *chroma_filter;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    char *out_row;
    char *out_ptr;
    char *row0_end;
    char *row0_next;
    char *row1_next;
    char *row2_next;
    char *row3_next;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    int64_t acc;
    int32_t acc_low;
    int32_t v0;
    int32_t v1;
    int32_t clamp_limit;

    chroma_index = arg5 << 3;
    chroma_filter = (int16_t *)((char *)g_chromaFilter + chroma_index);
    row0 = (char *)arg1 - arg2;
    neg_stride2 = -arg2;
    stride2 = neg_stride2 << 1;
    i = 8;
    clamp_limit = 255;

    while (i != 0) {
        row1 = row0 + arg2;
        row2 = row1 + arg2;
        row3 = row2 + arg2;
        row3_next = row3;
        out_ptr = arg3;
        row0_end = row0 + 32;

        while (1) {
            sample0 = (uint8_t)*row0;
            coeff1 = chroma_filter[1];
            sample1 = (uint8_t)*row1;
            coeff0 = chroma_filter[0];
            acc = (int64_t)(int32_t)sample0 * (int32_t)coeff1;
            sample2 = (uint8_t)*row2;
            coeff2 = chroma_filter[2];
            sample3 = (uint8_t)*row3_next;
            coeff3 = chroma_filter[3];

            row0_next = row0 + 1;
            row1_next = row1 + 1;
            row2_next = row2 + 1;
            row3_next = row3_next + 1;

            acc += (int64_t)(int32_t)sample1 * (int32_t)coeff0;
            acc += (int64_t)(int32_t)sample2 * (int32_t)coeff2;
            acc += (int64_t)(int32_t)sample3 * (int32_t)coeff3;

            acc_low = (int32_t)acc;
            acc_low += 32;
            acc_low >>= 6;
            v0 = (int32_t)(int16_t)(uint16_t)acc_low;

            if (v0 >= 0) {
                v1 = v0;
                v0 = (int32_t)(int16_t)(uint16_t)v1;
                if (v0 >= 256) {
                    v0 = clamp_limit;
                }
                *out_ptr = (char)v0;
                out_ptr = out_ptr + 1;
                if (row0_end == row0_next) {
                    break;
                }
                row0 = row0_next;
                row1 = row1_next;
                row2 = row2_next;
                row3_next = row3_next;
                continue;
            }

            v1 = 0;
            v0 = (int32_t)(int16_t)(uint16_t)v1;
            if (v0 >= 256) {
                v0 = clamp_limit;
            }
            *out_ptr = (char)v0;
            out_ptr = out_ptr + 1;
}
}
}
