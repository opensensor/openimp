extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_2x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeffs;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *src_end;
    int16_t *row_src0;
    int16_t *row_src1;
    int16_t *row_src2;
    int16_t *row_src3;
    char *dst;
    char *row_dst;
    int32_t stride;
    int32_t row_stride;
    int32_t row_count;
    int32_t result;
    int32_t acc_lo;
    int32_t shifted;
    int16_t half;
    int64_t acc;

    coeffs = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    stride = arg2;
    row_stride = arg4;
    row_count = 16;
    row_src0 = (int16_t *)((char *)arg1 - (arg2 << 1));
    row_dst = arg3;

    while (row_count != 0) {
        src0 = row_src0;
        src1 = (int16_t *)((char *)src0 + (arg2 << 1));
        src2 = (int16_t *)((char *)src1 + (arg2 << 1));
        src3 = (int16_t *)((char *)src2 + (arg2 << 1));
        src_end = (int16_t *)((char *)src0 + 4);
        dst = row_dst;

        do {
            acc = (int64_t)src1[0] * coeffs[1];
            acc += (int64_t)src0[0] * coeffs[0];
            acc += (int64_t)src2[0] * coeffs[2];
            acc += (int64_t)src3[0] * coeffs[3];

            acc_lo = (int32_t)acc;
            acc_lo += 0x80800;
            shifted = acc_lo >> 12;
            half = (int16_t)shifted;

            if (half < 0) {
                result = 0;
            } else {
                result = half;
            }

            if (result >= 0x100) {
                result = 0xff;
            }

            *dst = (char)result;

            src0 = (int16_t *)((char *)src0 + 2);
            src1 = (int16_t *)((char *)src1 + 2);
            src2 = (int16_t *)((char *)src2 + 2);
            src3 = (int16_t *)((char *)src3 + 2);
            dst = dst + 1;
        } while (src0 != src_end);

        row_count = row_count - 1;
        row_src0 = (int16_t *)((char *)src2 - (arg2 << 1));
        row_dst = row_dst + row_stride;
    }

    return result;
}
