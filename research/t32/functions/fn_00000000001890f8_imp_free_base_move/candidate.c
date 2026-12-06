void imp_free_base_move(void *arg1)
{
    void *s2;
    void *a0;
    int32_t a1;
    void *v1;
    void *v0;
    int32_t s0;
    int32_t s1;

    if (arg1 == 0)
        return;

    s2 = *(void **)((char *)arg1 + 4);
    a0 = *(void **)((char *)s2 + 0x3c);

    if (a0 != 0) {
        free(a0);
        *(void **)((char *)s2 + 0x3c) = 0;
    }

    a1 = *(int32_t *)((char *)s2 + 0x1c);
    v1 = *(void **)((char *)s2 + 8);

    if (a1 > 0) {
        s0 = 0;
        s1 = 0;

        do {
            v0 = *(void **)((char *)v1 + s1);
            s0 = s0 + 1;

            if (v0 != 0) {
                free(v0);

                v0 = *(void **)((char *)s2 + 8);
                a1 = *(int32_t *)((char *)s2 + 0x1c);
                *(void **)((char *)v0 + s1) = 0;
                v1 = *(void **)((char *)s2 + 8);
            }

            s1 = s0 << 2;
        } while (s0 < a1);
    }

    if (v1 != 0)
        free(v1);

    free(s2);
    free(arg1);
}
