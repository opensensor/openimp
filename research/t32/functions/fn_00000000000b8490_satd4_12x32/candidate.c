int satd4_12x32(const unsigned char *block1, int stride1,
                const unsigned char *block2, int stride2)
{
    int (*volatile f)(const unsigned char *, int, const unsigned char *, int) = satd_4x4;
    int i = 8;
    int total = 0;

    do {
        const unsigned char *b1 = block1;
        const unsigned char *b2 = block2;

        do {
            total += f(b1, stride1, b2, stride2);
            b1 += 4;
            b2 += 4;
        } while (b1 != block1 + 12);

        block1 += stride1 * 4;
        block2 += stride2 * 4;
    } while (--i);

    return total;
}
