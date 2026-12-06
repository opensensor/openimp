extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_32x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t stride2 = arg2 << 1;
    int32_t neg_stride4 = (int32_t)(-arg2) << 2;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int16_t *src = (int16_t *)arg1 - stride2;
    char *dst = arg3;
    int32_t result = 0;
    int32_t rows = 64;

    while (rows != 0) {
        int16_t *src1 = src + stride2;
        int16_t *src2 = src1 + stride2;
        int16_t *src3 = src2 + stride2;
        int16_t *src4 = src3;
        char *out = dst;
        int16_t *src_end = src + 32;

        while (1) {
            int32_t s3 = (int16_t)*src1;
            int32_t t0 = (int16_t)filter[1];
            int32_t t1 = (int16_t)*src;
            int32_t s4 = (int16_t)filter[0];
            int64_t acc = (int64_t)s3 * (int64_t)t0;

            int32_t t0_2 = (int16_t)*src2;
            int32_t s3_2 = (int16_t)filter[2];
            int32_t v1_2 = (int16_t)*src4;
            int32_t v0_2 = (int16_t)filter[3];

            src = src + 1;
            src1 = src1 + 1;
            src2 = src2 + 1;
            src4 = src4 + 1;

            acc += (int64_t)t1 * (int64_t)s4;
            acc += (int64_t)t0_2 * (int64_t)s3_2;
            acc += (int64_t)v1_2 * (int64_t)v0_2;

            int32_t lo = (int32_t)acc;
            lo += 0x80800;
            lo >>= 12;
            int32_t val = (int32_t)(int16_t)(uint16_t)lo;

            if (val >= 0) {
                result = (int32_t)(int16_t)(uint16_t)val;
                if (result >= 0x100) {
                    result = 0xff;
                }
                *out = (char)result;
                out = out + 1;
                if (src == src_end) {
                    break;
                }
            } else {
                result = 0;
                *out = (char)result;
                out = out + 1;
                if (src == src_end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src = src3 + neg_stride4;
        dst = dst + arg4;
    }

    return result;
}
