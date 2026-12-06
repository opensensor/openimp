extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_48x64(int16_t *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    int16_t *src;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *tap4;
    int16_t *src_end;
    char *dst;
    char *dst_row;
    int32_t row;
    int32_t stride;
    int32_t neg_stride;
    int32_t result;
    int32_t value;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int64_t acc;

    filter = g_chromaFilter + (arg5 << 3);
    src = arg1 - (arg2 << 1);
    dst_row = arg3;
    stride = arg2 << 1;
    neg_stride = -(arg2 << 2);
    result = 0;

    for (row = 64; row != 0; row--) {
        tap1 = src + stride;
        tap2 = tap1 + stride;
        tap3 = tap2 + stride;
        tap4 = tap3;
        dst = dst_row;
        src_end = src + 48;

        while (1) {
            p1 = *tap1;
            c1 = filter[1];
            p0 = *src;
            c0 = filter[0];
            p2 = *tap2;
            c2 = filter[2];
            p3 = *tap4;
            c3 = filter[3];

            src++;
            tap1++;
            tap2++;
            tap4++;

            acc = (int64_t)p1 * (int64_t)c1;
            acc += (int64_t)p0 * (int64_t)c0;
            acc += (int64_t)p2 * (int64_t)c2;
            acc += (int64_t)p3 * (int64_t)c3;

            value = (int32_t)acc;
            value += 0x80800;
            value >>= 12;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 256) {
                    result = 255;
                }
            } else {
                result = 0;
            }

            *dst = (char)result;
            dst++;

            if (src == src_end) {
                break;
            }
        }

        src = tap3 + neg_stride;
        dst_row += arg4;
    }

    return result;
}
