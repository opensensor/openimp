int interp_vert_ps_8_64x64(int src, int stride, int dst, int dststride, int filt)
{
    int i = 64;
    short *f = (short *)filt;
    unsigned char *j = (unsigned char *)src - (stride * 3);

    do {
        short *out = (short *)dst;
        unsigned char *s5 = j + stride;
        unsigned char *s4 = s5 + stride;
        unsigned char *s3 = s4 + stride;
        unsigned char *s2 = s3 + stride;
        unsigned char *s1 = s2 + stride;
        unsigned char *s0 = s1 + stride;
        unsigned char *row7 = s0 + stride;
        unsigned char *s7 = row7;
        unsigned char *end = j + 64;

        do {
            long long acc = (long long)(*s5) * f[1];
            acc += (long long)(*j) * f[0];
            acc += (long long)(*s4) * f[2];
            acc += (long long)(*s3) * f[3];
            acc += (long long)(*s2) * f[4];
            acc += (long long)(*s1) * f[5];
            acc += (long long)(*s0) * f[6];
            acc += (long long)(*s7) * f[7];
            *out++ = (short)(acc - 8192);
            j++;
            s5++;
            s4++;
            s3++;
            s2++;
            s1++;
            s0++;
            s7++;
        } while (j != end);

        j = row7 + ((stride << 1) - (stride << 3));
        dst += (dststride << 1);
    } while (--i);

    return i;
}
