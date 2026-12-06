extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_8x2(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row_end;
    int32_t neg_stride;
    int32_t row_step;
    int32_t row_count;
    int32_t result;
    int32_t value;
    int32_t clamp;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src0 = (char *)(arg1 - arg2);
    neg_stride = -arg2;
    row_step = neg_stride << 1;
    row_count = 2;
    result = 0;

    while (row_count != 0) {
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = arg3;
        end = src0 + 8;

        while (1) {
            int64_t acc;
            uint8_t a0v;
            uint8_t a1v;
            uint8_t a2v;
            uint8_t a3v;
            int16_t c0;
            int16_t c1;
            int16_t c2;
            int16_t c3;

            a1v = (uint8_t)*src1;
            c1 = *(int16_t *)((char *)filter + 2);
            a0v = (uint8_t)*src0;
            c0 = *(int16_t *)((char *)filter + 0);
            a2v = (uint8_t)*src2;
            c2 = *(int16_t *)((char *)filter + 4);
            a3v = (uint8_t)*src3;
            c3 = *(int16_t *)((char *)filter + 6);

            src0 = src0 + 1;
            src1 = src1 + 1;
            src2 = src2 + 1;
            src3 = src3 + 1;

            acc = (int64_t)a1v * (int64_t)c1;
            acc += (int64_t)a0v * (int64_t)c0;
            acc += (int64_t)a2v * (int64_t)c2;
            acc += (int64_t)a3v * (int64_t)c3;

            value = (int32_t)(acc & 0xffffffffu);
            value = value + 32;
            value = value >> 6;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 0x100) {
                    result = 0xff;
                }
                *dst = (char)result;
                dst = dst + 1;
                if (end == src0) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst = dst + 1;
                if (end == src0) {
                    break;
                }
            }
        }

        row_count = row_count - 1;
        src0 = src3 + row_step;
        arg3 = arg3 + arg4;
    }

    return result;
}
