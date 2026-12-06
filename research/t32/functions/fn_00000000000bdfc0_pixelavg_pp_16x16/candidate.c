char pixelavg_pp_16x16(char *a, int stride_a, char *b, int stride_b, char *c, int stride_c)
{
    int i = 0;
    char v = 0;

    for (int i = 16; i != 0; i--) {
        char *d = a;
        char *s1 = b;
        char *s2 = c;
        char *end = b + 16;

        do {
            v = (*s1 + *s2 + 1) >> 1;
            *d = v;
            d++;
            s1++;
            s2++;
        } while (s1 != end);

        a += stride_a;
        b += stride_b;
        c += stride_c;
    }

    return v;
}
