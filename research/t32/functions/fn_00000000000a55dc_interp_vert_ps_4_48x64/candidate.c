extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_48x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter = g_chromaFilter + (arg5 << 2);
    uint8_t *src = (uint8_t *)(uintptr_t)arg1 - arg2;
    int16_t *out = (int16_t *)(uintptr_t)arg3;
    int32_t stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_step = -2 * stride;
    int32_t rows = 64;
    int32_t result = 0;

    while (rows != 0) {
        uint8_t *src1 = src + stride;
        uint8_t *src2 = src1 + stride;
        uint8_t *src3 = src2 + stride;
        uint8_t *src4 = src3;
        int16_t *dst = out;
        uint8_t *end = src + 48;

        do {
            uint32_t a0 = *src;
            uint32_t a1 = *src1;
            uint32_t a2 = *src2;
            uint32_t a3 = *src4;

            int64_t acc = (int64_t)a1 * (int32_t)filter[1];
            acc += (int64_t)a0 * (int32_t)filter[0];
            acc += (int64_t)a2 * (int32_t)filter[2];
            acc += (int64_t)a3 * (int32_t)filter[3];

            result = (int32_t)acc - 0x2000;
            *dst = (int16_t)result;

            src++;
            src1++;
            src2++;
            src4++;
            dst++;
        } while (src != end);

        rows--;
        src = src3 + row_step;
        out += out_stride;
    }

    return result;
}
