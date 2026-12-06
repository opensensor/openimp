extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_6x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *srcEnd;
    int16_t *rowEnd;
    char *dst;
    char *rowDst;
    int32_t stride2;
    int32_t negStride2;
    int32_t stride4;
    int32_t round;
    int32_t maxVal;
    int32_t i;
    int32_t result;
    int32_t filter0;
    int32_t filter1;
    int32_t filter2;
    int32_t filter3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int64_t acc;
    int32_t low;
    int32_t shifted;
    int32_t clamped;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    stride2 = arg2 << 1;
    negStride2 = -arg2;
    stride4 = negStride2 << 2;
    round = 0x80800;
    maxVal = 0xff;
    i = 8;
    result = 0;

    src0 = (int16_t *)((char *)arg1 - stride2);
    rowDst = arg3;

outer_loop:
    src1 = (int16_t *)((char *)src0 + stride2);
    src2 = (int16_t *)((char *)src1 + stride2);
    src3 = src2;
    dst = rowDst;
    srcEnd = (int16_t *)((char *)src0 + 12);

inner_loop:
    sample1 = (int32_t)src1[0];
    filter1 = (int32_t)filter[1];
    sample0 = (int32_t)src0[0];
    filter0 = (int32_t)filter[0];
    acc = (int64_t)sample1 * (int64_t)filter1;

    sample2 = (int32_t)src2[0];
    filter2 = (int32_t)filter[2];
    sample3 = (int32_t)src3[0];
    filter3 = (int32_t)filter[3];

    src0 = (int16_t *)((char *)src0 + 2);
    src1 = (int16_t *)((char *)src1 + 2);
    src2 = (int16_t *)((char *)src2 + 2);
    src3 = (int16_t *)((char *)src3 + 2);

    acc += (int64_t)sample0 * (int64_t)filter0;
    acc += (int64_t)sample2 * (int64_t)filter2;
    acc += (int64_t)sample3 * (int64_t)filter3;

    low = (int32_t)acc;
    low += round;
    shifted = low >> 12;
    clamped = (int32_t)(int16_t)shifted;

    if (clamped >= 0) {
        result = clamped;
        if (result >= 0x100) {
            result = maxVal;
        }
        *dst = (char)result;
        dst = (char *)((char *)dst + 1);
        if (src0 == srcEnd) {
            goto row_done;
        }
        goto inner_loop;
    }

    result = 0;
    *dst = (char)result;
    dst = (char *)((char *)dst + 1);
    if (src0 != srcEnd) {
        goto inner_loop;
    }

row_done:
    i -= 1;
    src0 = (int16_t *)((char *)src3 + stride4
}
