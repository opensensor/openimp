extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_16x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    uint8_t *coef;
    uint8_t *src0;
    uint8_t *src1;
    uint8_t *src2;
    uint8_t *src3;
    uint8_t *src_end;
    int16_t *dst;
    int32_t row_count;
    int32_t row_stride;
    int32_t dst_stride;
    int32_t row_delta;
    int32_t result;
    uint64_t acc;

    coef = (uint8_t *)g_chromaFilter + ((uint32_t)arg5 << 3);
    src0 = (uint8_t *)(uint32_t)(arg1 - arg2);
    row_count = 16;
    row_stride = arg2;
    dst_stride = arg4 << 1;
    row_delta = (int32_t)(0u - (uint32_t)arg2) << 1;
    dst = (int16_t *)(uint32_t)arg3;
    result = 0;

    while (row_count != 0) {
        src1 = src0 + row_stride;
        src2 = src1 + row_stride;
        src3 = src2 + row_stride;
        src_end = src0 + 16;

        while (src0 != src_end) {
            acc = (uint64_t)(int64_t)(int16_t)*(int16_t *)(coef + 2) * (int64_t)src1[0];
            acc += (uint64_t)(int64_t)(int16_t)*(int16_t *)(coef + 0) * (int64_t)src0[0];
            acc += (uint64_t)(int64_t)(int16_t)*(int16_t *)(coef + 4) * (int64_t)src2[0];
            acc += (uint64_t)(int64_t)(int16_t)*(int16_t *)(coef + 6) * (int64_t)src3[0];

            result = (int32_t)((uint32_t)acc - 8192u);
            *dst = (int16_t)(uint16_t)result;

            dst = (int16_t *)((uint8_t *)dst + 2);
            src0++;
            src1++;
            src2++;
            src3++;
        }

        row_count--;
        src0 = src3 + row_delta;
        dst = (int16_t *)((uint8_t *)dst + dst_stride);
    }

    return result;
}
