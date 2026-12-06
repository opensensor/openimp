int interp_vert_ss_4_64x48(short *src, int stride, short *dst,
                           int out_stride, int filt, const short *table)
{
    const short *f = table + (filt << 2);
    short *row0 = src - stride;
    short *row1 = src;
    short *row2 = src + stride;
    short *row3 = src + (stride << 1);
    int neg_stride = -stride;
    short *out = dst;
    int rows = 48;
    int acc = 0;

    do {
        short *p0 = row0;
        short *p1 = row1;
        short *p2 = row2;
        short *p3 = row3;
        short *o = out;
        short *end = row0 + 64;

        do {
            int a = *p1;
            int b = f[1];
            int c = *p0;
            int d = f[0];
            int e = *p2;
            int g = f[2];
            int h = *p3;
            int k = f[3];

            acc = a * b;
            acc += c * d;
            acc += e * g;
            acc += h * k;

            o += 1;
            p0 += 1;
            p1 += 1;
            p2 += 1;
            p3 += 1;

            *o = (short)(acc >> 6);
        } while (p0 != end);

        rows -= 1;
        row0 = row3 + (neg_stride << 2);
        out += out_stride;
    } while (rows != 0);

    return acc >> 6;
}
