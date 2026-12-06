extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x12(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src;
    char *dst;
    char *src_end;
    char *row_src;
    char *row_dst;
    int32_t rows;
    int32_t result;
    int32_t acc;
    int32_t val;
    int16_t val16;
    int32_t in0;
    int32_t in1;
    int32_t in2;
    int32_t in3;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t out;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src = (char *)arg1 - 1;
    dst = arg3;
    rows = 12;
    result = 0;

    for (; rows != 0; rows--) {
        row_src = src;
        row_dst = dst;
        src_end = src + 8;

        for (;;) {
            in1 = (uint8_t)row_src[1];
            c1 = (int16_t)((char *)filter)[2];
            in0 = (uint8_t)row_src[0];
            c0 = (int16_t)((char *)filter)[0];

            acc = in1 * c1;
            acc += in0 * c0;

            in2 = (uint8_t)row_src[2];
            c2 = (int16_t)((char *)filter)[4];
            in3 = (uint8_t)row_src[3];
            c3 = (int16_t)((char *)filter)[6];

            acc += in2 * c2;
            acc += in3 * c3;

            val = (acc + 32) >> 6;
            val16 = (int16_t)val;

            if (val16 >= 0) {
                out = val & 0xff;
                if (val16 >= 256) {
                    out = 255;
                }
            } else {
                out = 0;
            }

            result = out;
            *row_dst = (char)out;

            row_src++;
            row_dst++;

            if (row_src == src_end) {
                break;
            }
        }

        src += arg2;
        dst += arg4;
    }

    return result;
}
