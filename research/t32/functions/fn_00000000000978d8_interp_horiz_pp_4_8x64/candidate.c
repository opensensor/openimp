extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t outer;
    int32_t row_stride;
    int32_t out_stride;
    int32_t filter_index;
    char *src;
    char *dst;
    char *src_end;
    char *src_row;
    char *dst_row;
    int16_t *filter;
    int16_t *filter_row;
    uint8_t s0;
    uint8_t s1;
    uint8_t s2;
    uint8_t s3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t v0;
    int32_t t2;
    int32_t t7;
    int32_t v1;

    src_row = (char *)arg1 - 1;
    row_stride = arg2;
    dst_row = arg3;
    out_stride = arg4;
    filter_index = arg5;
    filter = (int16_t *)((char *)g_chromaFilter + (filter_index << 3));
    outer = 64;
    t7 = 255;

    while (outer != 0) {
        src = src_row;
        dst = dst_row;
        src_end = src_row + 8;

        while (1) {
            s1 = (uint8_t)src[1];
            c1 = filter[1];
            s0 = (uint8_t)src[0];
            c0 = filter[0];
            s2 = (uint8_t)src[2];
            c2 = filter[2];
            s3 = (uint8_t)src[3];
            c3 = filter[3];

            acc = (int64_t)(int32_t)s1 * (int32_t)c1;
            acc += (int64_t)(int32_t)s0 * (int32_t)c0;
            acc += (int64_t)(int32_t)s2 * (int32_t)c2;
            acc += (int64_t)(int32_t)s3 * (int32_t)c3;

            v0 = (int32_t)acc;
            v0 += 32;
            v0 >>= 6;
            t2 = (int16_t)v0;
            v1 = t2 < 256;
            v0 &= 0xff;

            if (t2 >= 0) {
                if (v1 == 0) {
                    v0 = t7;
                }

                result = v0;
                src += 1;
                *dst = (char)result;
                dst += 1;

                if (src_end == src) {
                    break;
                }

                continue;
            }

            result = 0;
            src += 1;
            *dst = 0;
            dst += 1;

            if (src_end != src) {
                continue;
            }

            break;
        }

        outer -= 1;
        src_row += row_stride;
        dst_row += out_stride;
    }

    return result;
}
