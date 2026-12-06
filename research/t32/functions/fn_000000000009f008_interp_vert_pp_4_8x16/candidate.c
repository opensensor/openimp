extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_8x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t outer;
    int32_t result;
    int32_t neg_stride;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int64_t acc;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row_end;
    char *coeff;

    coeff = (char *)g_chromaFilter + (arg5 << 3);
    neg_stride = -arg2;
    neg_stride <<= 1;
    src0 = (char *)arg1 - arg2;
    outer = 16;
    result = 0;

outer_loop:
    src1 = src0 + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    row_end = src3;
    dst = arg3;
    end = src0 + 8;

inner_loop:
    sample0 = *(uint8_t *)src1;
    coeff1 = *(int16_t *)(coeff + 2);
    sample1 = *(uint8_t *)src0;
    coeff0 = *(int16_t *)coeff;
    sample2 = *(uint8_t *)src2;
    coeff2 = *(int16_t *)(coeff + 4);
    sample3 = *(uint8_t *)row_end;
    coeff3 = *(int16_t *)(coeff + 6);

    src0 = src0 + 1;
    src1 = src1 + 1;
    src2 = src2 + 1;
    row_end = row_end + 1;

    acc = (int64_t)(int32_t)sample0 * (int32_t)coeff1;
    acc += (int64_t)(int32_t)sample1 * (int32_t)coeff0;
    acc += (int64_t)(int32_t)sample2 * (int32_t)coeff2;
    acc += (int64_t)(int32_t)sample3 * (int32_t)coeff3;

    result = (int32_t)acc;
    result = result + 32;
    result = result >> 6;
    result = (int32_t)(int16_t)result;

    if (result >= 0) {
        if (result >= 256) {
            result = 255;
        }
        *dst = (char)result;
        dst = dst + 1;
        if (end == src0) {
            goto after_inner;
        }
        goto inner_loop;
    }

    result = 0;
    if (result >= 256) {
        result = 255;
    }
    *dst = (char)result;
    dst = dst + 1;
    if (end != src0) {
        goto inner_loop;
    }

after_inner:
    outer = outer - 1;
    src0 = src3 + neg_stride;
    arg3 = arg3 + arg4;
    if (outer != 0) {
        goto outer_loop;
    }

    return result;
}
