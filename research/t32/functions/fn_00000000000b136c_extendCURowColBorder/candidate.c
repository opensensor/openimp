typedef void *(*memset_fn_t)(void *, int, unsigned long);

void extendCURowColBorder(char *arg1, int arg2, int arg3, int arg4, int arg5)
{
    volatile memset_fn_t fn = (memset_fn_t)((char *)__builtin_mips_get_gp() - 27872);
    int i;

    if (arg4 <= 0)
        return;

    for (i = 0; i != arg4; i++) {
        fn(arg1 - arg5, (unsigned char)*arg1, (unsigned long)arg5);
        fn(arg1 + arg3, (unsigned char)*(arg1 + arg3 - 1), (unsigned long)arg5);
        arg1 += arg2;
    }
}
