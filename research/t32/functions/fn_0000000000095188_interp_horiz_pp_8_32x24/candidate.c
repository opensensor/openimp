char *interp_horiz_pp_8_32x24(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *row_in = (char *)arg1 - 3;
    char *out = arg3;
    int32_t rows = 24;
    int16_t *filter = (int16_t *)((char *)lumaFilter + (arg5 << 4));

    while (rows != 0) {
        char *int = row_in;
        char *out_row = out;
        char *end = row_in + 32;

        while (1) {
            int32_t p0 = (uint8_t)int[0];
            int32_t p1 = (uint8_t)int[1];
            int32_t p2 = (uint8_t)int[2];
            int32_t p3 = (uint8_t)int[3];
            int32_t p4 = (uint8_t)int[4];
            int32_t p5 = (uint8_t)int[5];
            int32_t p6 = (uint8_t)int[6];
            int32_t p7 = (uint8_t)int[7];

            int32_t c0 = filter[0];
            int32_t c1 = filter[1];
            int32_t c2 = filter[2];
            int32_t c3 = filter[3];
            int32_t c4 = filter[4];
            int32_t c5 = filter[5];
            int32_t c6 = filter[6];
            int32_t c7 = filter[7];

            int64_t acc = (int64_t)p1 * c1;
            acc += (int64_t)p0 * c0;
            acc += (int64_t)p2 * c2;
            acc += (int64_t)p3 * c3;
            acc += (int64_t)p4 * c4;
            acc += (int64_t)p5 * c5;
            acc += (int64_t)p6 * c6;
            acc += (int64_t)p7 * c7;

            int32_t v1 = (int32_t)((int32_t)acc + 32) >> 6;
            int32_t t2 = (int16_t)v1;

            if (t2 >= 0) {
                if (t2 >= 256) {
                    v1 = 255;
                } else {
                    v1 &= 0xff;
                }
                int++;
                *out_row++ = (char)v1;
                if (int == end)
                    break;
            } else {
                int++;
                *out_row++ = 0;
                if (int == end)
                    break;
            }
        }

        rows--;
        row_in += arg2;
        out += arg4;
    }

    return int;
}
