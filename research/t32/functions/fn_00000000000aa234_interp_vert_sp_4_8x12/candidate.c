extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_8x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t row_count;
    int32_t stride_bytes;
    int32_t neg_stride_shift;
    int32_t filter_offset;
    int16_t *coeff;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *row_end;
    char *row_base;
    int16_t tap0;
    int16_t tap1;
    int16_t tap2;
    int16_t tap3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;
    int64_t acc;
    int32_t lo;
    int32_t val;
    int32_t clamp;

    stride_bytes = arg2 << 1;
    neg_stride_shift = (0 - arg2) << 2;
    filter_offset = arg5 << 3;
    coeff = (int16_t *)((char *)g_chromaFilter + filter_offset);
    src0 = (char *)arg1 - stride_bytes;
    row_count = 12;
    result = 0;

outer_loop:
    src1 = src0 + stride_bytes;
    src2 = src1 + stride_bytes;
    src3 = src2 + stride_bytes;
    dst = arg3;
    row_end = src0 + 16;

inner_loop:
    tap0 = *(int16_t *)src0;
    tap1 = *(int16_t *)src1;
    tap2 = *(int16_t *)src2;
    tap3 = *(int16_t *)src3;
    coeff0 = coeff[0];
    coeff1 = coeff[1];
    coeff2 = coeff[2];
    coeff3 = coeff[3];

    acc = (int64_t)tap1 * (int64_t)coeff1;
    acc += (int64_t)tap0 * (int64_t)coeff0;
    acc += (int64_t)tap2 * (int64_t)coeff2;
    acc += (int64_t)tap3 * (int64_t)coeff3;

    lo = (int32_t)acc;
    val = (int16_t)((lo + 0x80800) >> 12);

    if (val >= 0) {
        result = val;
        if (result >= 0x100) {
            result = 0xff;
        }
    } else {
        result = 0;
    }

    *dst = (char)result;
    dst = dst + 1;

    src0 = src0 + 2;
    src1 = src1 + 2;
    src2 = src2 + 2;
    src3 = src3 + 2;

    if (src0 != row_end) {
        goto inner_loop;
    }

    row_count = row_count - 1;
    src0 = src3 + neg_stride_shift;
    arg3 = arg3 + arg4;

    if (row_count != 0) {
        goto outer_loop;
    }

    return result;
}
