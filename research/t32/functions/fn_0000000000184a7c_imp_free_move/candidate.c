void imp_free_move(void *arg1)
{
    int *s1;
    int *v1;
    int i;
    int off;
    int n;
    void *p;

    if (arg1 == 0)
        return;
    s1 = *(int **)((char *)arg1 + 4);
    p = *(void **)((char *)s1 + 0x30);
    if (p != 0) {
        free(p);
        *(void **)((char *)s1 + 0x30) = 0;
    }
    p = *(void **)((char *)s1 + 0x2c);
    if (p != 0)
        freeFilterEngine(p);
    n = *(int *)((char *)s1 + 8);
    v1 = *(int **)((char *)s1 + 0xc);
    if (n > 0) {
        i = 0;
        off = 0;
        do {
            p = *(void **)((char *)v1 + off);
            i++;
            if (p != 0) {
                free(p);
                n = *(int *)((char *)s1 + 8);
                *(void **)(*(char **)((char *)s1 + 0xc) + off) = 0;
                v1 = *(int **)((char *)s1 + 0xc);
            }
            off = i << 2;
        } while (i < n);
    }
    if (v1 != 0) {
        free(v1);
        *(void **)((char *)s1 + 0xc) = 0;
    }
    p = *(void **)((char *)s1 + 0x28);
    if (p != 0)
        free(p);
    free(s1);
    free(arg1);
}
