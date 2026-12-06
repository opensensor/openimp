int sse_pp_chroma_8x16(unsigned char *arg1, int arg2, unsigned char *arg3, int arg4, int arg5)
{
    long long acc = (long long)arg5 << 32;
    int i = 16;

    do {
        unsigned char *j = arg1;
        unsigned char *k = arg3;

        do {
            int d = (int)*j - (int)*k;
            j = j + 1;
            k = k + 1;
            acc += (long long)d * (long long)d;
        } while (j != arg1 + 8);

        i = i - 1;
        arg1 = arg1 + arg2;
        arg3 = arg3 + arg4;
    } while (i != 0);

    return (int)acc;
}
