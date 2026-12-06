int32_t Entropy_codeShortTermRefPicSet(int32_t arg1, void *arg2, int32_t arg3)
{
    int32_t s2 = arg1;
    void *s4 = arg2;
    int32_t s0;
    int32_t s1;
    int32_t s3;
    int32_t s5;
    int32_t s6;
    int32_t v0;
    int32_t v1;
    int32_t i;

    if (arg3 > 0) {
        ((int32_t (*)(int32_t, int32_t))SyntaxElementWriter_writeFlag)(s2, 0);
    }

    ((int32_t (*)(int32_t, uint32_t))SyntaxElementWriter_writeUvlc)(
        s2,
        *(uint32_t *)((char *)s4 + 4)
    );

    ((int32_t (*)(int32_t, uint32_t))SyntaxElementWriter_writeUvlc)(
        s2,
        *(uint32_t *)((char *)s4 + 8)
    );

    s0 = *(int32_t *)((char *)s4 + 4);

    if (s0 > 0) {
        s3 = (int32_t)((char *)s4 + 80);
        s6 = (int32_t)((char *)s4 + 144);
        s5 = 0;
        s1 = 0;

        do {
            ((int32_t (*)(int32_t, uint32_t))SyntaxElementWriter_writeUvlc)(
                s2,
                (uint32_t)(s1 - *(int32_t *)s3 - 1)
            );

            s1 = *(int32_t *)s3;
            s5 = s5 + 1;

            ((int32_t (*)(int32_t, int32_t))SyntaxElementWriter_writeFlag)(
                s2,
                *(uint8_t *)s6
            );

            s0 = *(int32_t *)((char *)s4 + 4);
            s3 = s3 + 4;
            s6 = s6 + 1;
        } while (s5 < s0);
    }

    v0 = *(int32_t *)((char *)s4 + 8);
    v0 = s0 + v0;
    i = (s0 < v0) ? 1 : 0;

    if (i != 0) {
        s1 = (int32_t)((char *)s4 + ((s0 + 20) << 2));
        s3 = (int32_t)((char *)s4 + s0 + 144);
        s5 = 0;

        do {
            ((int32_t (*)(int32_t, uint32_t))SyntaxElementWriter_writeUvlc)(
                s2,
                (uint32_t)(*(int32_t *)s1 - s5 - 1)
            );

            s5 = *(int32_t *)s1;
            s0 = s0 + 1;

            ((int32_t (*)(int32_t, int32_t))SyntaxElementWriter_writeFlag)(
                s2,
                *(uint8_t *)s3
            );

            s1 = s1 + 4;
            v0 = *(int32_t *)((char *)s4 + 4);
            v1 = *(int32_t *)((char *)s4 + 8);
            v0 = v0 + v1;
            i = (s0 < v0) ? 1 : 0;
            s3 = s3 + 1;
        } while (i != 0);
    }

    return i;
}
