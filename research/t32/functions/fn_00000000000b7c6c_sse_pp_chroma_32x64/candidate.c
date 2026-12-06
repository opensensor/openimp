int32_t sse_pp_chroma_32x64(unsigned char *arg1, int32_t arg2,
                            unsigned char *arg3, int32_t arg4,
                            int32_t arg5)
{
    int64_t acc = 0;
    int32_t i;

    (void)arg5;

    for (i = 64; i != 0; i--) {
        unsigned char *p = arg1;
        unsigned char *q = arg3;
        unsigned char *end = arg1 + 32;

        do {
            int32_t d = (int32_t)*p - (int32_t)*q;
            p++;
            q++;
            acc += (int64_t)d * (int64_t)d;
        } while (p != end);

        arg1 += arg2;
        arg3 += arg4;
    }

    return (int32_t)acc;
}
