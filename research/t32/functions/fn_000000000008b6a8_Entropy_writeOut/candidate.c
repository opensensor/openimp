int Entropy_writeOut(int *b)
{
    unsigned int v1 = b[48];      /* +0xc0 bitCount */
    unsigned int a2 = b[44];      /* +0xb0 buf */
    unsigned int s2;
    int i;

    s2 = a2 >> ((v1 + 13) & 31);
    ((void **)b)[48] = v1 - 8;
    ((void **)b)[44] = (0xffffffffu >> ((19 - v1) & 31)) & a2;

    if (s2 == 255) {
        return ++b[47];           /* +0xbc carryCount */
    }

    i = b[47];
    if (i != 0) {
        int (*wb)(void *, unsigned int) = (int (*)(void *, unsigned int))b[-6880];
        unsigned int s3 = s2 >> 8;
        wb((void *)b[0], s3 + b[46]);
        while (i != 1) {
            i -= 1;
            wb((void *)b[0], (s3 - 1) & 0xff);
        }
    }
    ((void **)b)[46] = s2 & 0xff;            /* +0xb8 */
    ((void **)b)[47] = 1;
    return 1;
}
