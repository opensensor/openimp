extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_2x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    uint8_t *src0;
    uint8_t *src1;
    uint8_t *src2;
    uint8_t *src3;
    uint8_t *src0_next;
    uint8_t *src1_next;
    uint8_t *src2_next;
    uint8_t *src3_next;
    int16_t *dst;
    int16_t *dst_next;
    int32_t stride;
    int32_t out_stride;
    int32_t neg_stride;
    int32_t outer;
    int32_t result;
    int64_t acc;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src0 = (uint8_t *)(uintptr_t)arg1;
    stride = arg2;
    out_stride = arg4 << 1;
    neg_stride = -stride << 1;
    outer = 4;
    result = 0;

    src0 = src0 - stride;

    while (outer != 0) {
        src1 = src0 + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;

        src0_next = src0 + 2;
        src1_next = src1 + 1;
        src2_next = src2 + 1;
        src3_next = src3 + 1;

        dst = (int16_t *)(uintptr_t)arg3;

        while (src0 != src0_next) {
            acc = (int64_t)(uint32_t)src1[0] * (int32_t)coeff[1];
            acc += (int64_t)(uint32_t)src0[0] * (int32_t)coeff[0];
            acc += (int64_t)(uint32_t)src2[0] * (int32_t)coeff[2];
            acc += (int64_t)(uint32_t)src3[0] * (int32_t)coeff[3];

            result = (int32_t)acc - 0x2000;
            *dst = (int16_t)result;

            src0++;
            src1++;
            src2++;
            src3++;
            dst++;
        }

        outer--;
        src0 = src3 + neg_stride;
        arg3 += out_stride;
    }

    return result;
}
