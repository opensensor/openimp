/* Vertical 8-tap luma interpolation over a 64x16 luma tile.
 * The active filter bank is selected by the vertical phase argument;
 * each bank entry is eight int16_t taps.
 */
#define LUMA_FILTER_BANK_BASE ((const int16_t *)0x16b40c)

int32_t interp_vert_pp_8_64x16(int32_t src, int32_t stride, char *dst,
                               int32_t dst_stride, int32_t phase)
{
    const int16_t *filter = LUMA_FILTER_BANK_BASE + (phase << 3);
    char *row0 = (char *)src - 3 * stride;
    int32_t delta = (stride << 1) - (stride << 3);
    int32_t rows = 16;

    do {
        char *p0 = row0;
        char *p1 = row0 + stride;
        char *p2 = p1 + stride;
        char *p3 = p2 + stride;
        char *p4 = p3 + stride;
        char *p5 = p4 + stride;
        char *p6 = p5 + stride;
        char *p7 = p6 + stride;
        char *last = p7;
        char *end = row0 + 64;
        char *out = dst;

        for (;;) {
            int32_t acc = (int32_t)p1[0] * (int32_t)filter[1];

            acc += (int32_t)p0[0] * (int32_t)filter[0];
            acc += (int32_t)p2[0] * (int32_t)filter[2];
            acc += (int32_t)p3[0] * (int32_t)filter[3];
            acc += (int32_t)p4[0] * (int32_t)filter[4];
            acc += (int32_t)p5[0] * (int32_t)filter[5];
            acc += (int32_t)p6[0] * (int32_t)filter[6];
            acc += (int32_t)p7[0] * (int32_t)filter[7];

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;

            short val = (short)((acc + 32) >> 6);

            if (val >= 0) {
                if (val > 255)
                    val = 255;
                *out = (char)val;
            } else {
                val = 0;
                if (val > 255)
                    val = 255;
                *out = (char)val;
            }

            out++;

            if (end == p0)
                break;
        }

        row0 = last + delta;
        rows = rows - 1;
        dst = dst + dst_stride;
    } while (rows != 0);

    return rows;
}
