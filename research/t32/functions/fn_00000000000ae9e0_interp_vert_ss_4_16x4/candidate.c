short interp_vert_ss_4_16x4(short *src, int stride, short *dst, int dstride,
			    const short *f)
{
    short *out = dst;
    short res = 0;
    int row;

    for (row = 4; row != 0; ) {
        const short *t0 = src - stride;
        const short *t1 = t0 + stride;
        const short *t2 = t1 + stride;
        const short *t3 = t2 + stride;
        const short *end = t0 + 16;
        short *o = out;

        while (t0 != end) {
            long long acc = (long long)t1[0] * f[1];

            acc += (long long)t0[0] * f[0];
            acc += (long long)t2[0] * f[2];
            acc += (long long)t3[0] * f[3];

            *o = (short)((int)acc >> 6);

            t0++;
            t1++;
            t2++;
            t3++;
            o++;
        }

        row--;
        src = t3 - (stride << 2);
        out += dstride;
    }

    return res;
}
