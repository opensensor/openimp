int i265e_log(void *a, int level, int arg3, int arg4)
{
    int *ctx = (int *)a;
    int v = arg4;

    if (a == 0) {
        int (*fn)(const void *, int, int, int *);
        volatile int *slot = (volatile int *)0x0;
        fn = (int (*)(const void *, int, int, int *))slot[0];
        return fn("i265e", level, arg3, &v);
    }

    if (ctx[0x358 / 4] < level) {
        int (*fn)(int, int *);
        fn = (int (*)(int, int *))ctx[0x34c / 4];
        if (fn == 0)
            return 0;
        return fn(ctx[0x350 / 4], &v);
    }

    return 0;
}
