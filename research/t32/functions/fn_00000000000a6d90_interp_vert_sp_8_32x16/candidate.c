register const int16_t *luma_filter asm("$9");

int32_t interp_vert_sp_8_32x16(int16_t *src, int32_t stride, char *dst,
                               int32_t dstride, int32_t frac)
{
    const int32_t hstride = stride * 2;
    int16_t *row = src - stride * 6;
    const int16_t *filter = luma_filter + (frac << 4);
    int32_t rows = 16;
    int16_t *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7, *end;
    char *out;
    int32_t acc;

    do {
        p0 = row;
        p1 = row + hstride;
        p2 = p1 + hstride;
        p3 = p2 + hstride;
        p4 = p3 + hstride;
        p5 = p4 + hstride;
        p6 = p5 + hstride;
        p7 = p6 + hstride;
        end = row + 32;
        out = dst;

        do {
            acc = *p1 * filter[1];
            acc += *p0 * filter[0];
            acc += *p2 * filter[2];
            acc += *p3 * filter[3];
            acc += *p4 * filter[4];
            acc += *p5 * filter[5];
            acc += *p6 * filter[6];
            acc += *p7 * filter[7];

            acc = (int16_t)((acc + 0x8800) >> 12);

            if (acc >= 0) {
                if (acc >= 256)
                    acc = 255;
                *out++ = (char)acc;
                if (p0 == end)
                    break;
            } else {
                *out++ = 0;
                if (p0 != end) {
                    p0++;
                    p1++;
                    p2++;
                    p3++;
                    p4++;
                    p5++;
                    p6++;
                    p7++;
                    continue;
                }
            }

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        } while (1);

        row = p7 - 6 * stride;
        dst += dstride;
    } while (--rows);

    return 0;
}
