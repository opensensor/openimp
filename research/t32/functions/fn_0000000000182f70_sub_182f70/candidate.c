extern int sub_182f70(void *arg1);

static struct {
    void     *slot_844c;
    void     *slot_8680;
    void     *slot_8748;
    void     *slot_8808;
    void     *slot_802c;
    void     *slot_8048;
} _imp;

int sub_182f70(void *arg1)
{
    void **s0 = *(void **)(((char *)arg1) + 48);
    void **v0;
    int    a0;

    if (s0 == 0) {
        int v0_4 = ((int (*)(void *))_imp.slot_844c)(arg1);
        ((void (*)(int, int, int, char *, char *, int, char *))
            _imp.slot_8808)(6, v0_4, 2,
                (char *)_imp.slot_8048 + 32552,
                (char *)_imp.slot_802c - 30844, 75,
                (char *)_imp.slot_8048 + 32452);
        return v0_4;
    }

    v0 = *(void **)(((char *)s0) + 1112);
    if (v0 == 0) {
        int v0_6 = ((int (*)(void *))_imp.slot_844c)(arg1);
        ((void (*)(int, int, int, char *, char *, int, char *))
            _imp.slot_8808)(6, v0_6, 2,
                (char *)_imp.slot_8048 + 32572,
                (char *)_imp.slot_802c - 30844, 82,
                (char *)_imp.slot_8048 + 32452);
    } else {
        a0 = *(int *)(((char *)v0) + 8);
        if (a0 != 0) {
            ((void (*)(void *))_imp.slot_844c)((void *)(long)a0);
            ((void (*)(void *))_imp.slot_844c)(v0);
            *(void **)(((char *)arg1) + 48) = 0;
            return ((int (*)(void *))_imp.slot_8748)(s0);
        }
        ((void (*)(int, int, int, char *, char *, int, char *))
            _imp.slot_8808)(6, ((int (*)(int))_imp.slot_8680)(a0), 2,
                (char *)_imp.slot_8048 + 32600,
                (char *)_imp.slot_802c - 30844, 87,
                (char *)_imp.slot_8048 + 32452);
    }

    ((void (*)(void *))_imp.slot_844c)(v0);
    *(void **)(((char *)arg1) + 48) = 0;
    return ((int (*)(void *))_imp.slot_8748)(s0);
}
