#define G_CHROMAFILTER_ADDR 0x00161584u

int interp_vert_pp_4_64x16(int src1, int step, unsigned char *dst, int out_step, int idx)
{
    short *filter = (short *)(G_CHROMAFILTER_ADDR + (idx << 3));
    unsigned char *p0 = (unsigned char *)src1 - step;
    int last = -2 * step;
    int rows = 16;

    do {
        unsigned char *p1 = p0 + step;
        unsigned char *p2 = p1 + step;
        unsigned char *p3 = p2 + step;
        unsigned char *q0 = p0;
        unsigned char *q1 = p1;
        unsigned char *q2 = p2;
        unsigned char *q3 = p3;
        unsigned char *out = dst;
        unsigned char *end = p0 + 64;

        for (;;) {
            int acc;
            int val;

            acc = q1[0] * filter[1];
            acc += q0[0] * filter[0];
            acc += q2[0] * filter[2];
            acc += q3[0] * filter[3];

            q0++;
            q1++;
            q2++;
            q3++;

            val = (int)((short)((acc + 32) >> 6));

            if (val >= 0) {
                if (val > 255)
                    val = 255;
                *out = (unsigned char)val;
                out++;
                if (q0 == end)
                    break;
            } else {
                *out = 0;
                out++;
                if (q0 != end)
                    continue;
                break;
            }
        }

        rows--;
        p0 = p3 + last;
        dst += out_step;
    } while (rows != 0);

    return 0;
}
