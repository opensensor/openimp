extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_4x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    uint8_t *src = (uint8_t *)(uintptr_t)arg1;
    int16_t *dst = (int16_t *)(uintptr_t)arg3;
    int16_t *filter = (int16_t *)g_chromaFilter + (arg5 << 3);
    int32_t stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t neg_stride = -arg2;
    int32_t rows = 8;
    int32_t out = 0;

    src -= stride;
    neg_stride <<= 1;

    while (rows != 0) {
        uint8_t *p0 = src;
        uint8_t *p1 = src + stride;
        uint8_t *p2 = p1 + stride;
        uint8_t *p3 = p2 + stride;
        int16_t *o = dst;
        int16_t *end = dst + 4;

        while (o != end) {
            int64_t acc = (int64_t)(uint32_t)p1[0] * (int32_t)filter[1];
            acc += (int64_t)(uint32_t)p0[0] * (int32_t)filter[0];
            acc += (int64_t)(uint32_t)p2[0] * (int32_t)filter[2];
            acc += (int64_t)(uint32_t)p3[0] * (int32_t)filter[3];

            out = (int32_t)acc - 0x2000;
            *o = (int16_t)out;

            ++p0;
            ++p1;
            ++p2;
            ++p3;
            ++o;
        }

        src = p3 + neg_stride;
        dst = (int16_t *)((char *)dst + out_stride);
        --rows;
    }

    return out;
}
