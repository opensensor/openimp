int satd8_64x32(const unsigned char *s, int sstride,
                const unsigned char *d, int dstride)
{
    int total = 0;
    int i = 8;

    do {
        const unsigned char *sj = s;
        const unsigned char *dj = d;
        do {
            total += satd_8x4(sj, sstride, dj, dstride);
            sj += 8;
            dj += 8;
        } while (sj != s + 64);
        s += sstride << 2;
        d += dstride << 2;
    } while (--i != 0);

    return total;
}
