int32_t sse_pp_chroma_4x4(char *src1, int32_t stride1, char *src2,
                          int32_t stride2, int32_t dummy)
{
    int i;
    int j;
    int acc = 0;

    for (i = 4; i != 0; i--) {
        unsigned char *s1 = (unsigned char *)src1;
        unsigned char *s2 = (unsigned char *)src2;
        for (j = 0; j != 4; j++) {
            int d = (int)s1[j] - (int)s2[j];
            acc += d * d;
        }
        src1 += stride1;
        src2 += stride2;
    }
    return acc;
}
