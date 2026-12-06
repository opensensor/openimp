char *all_angs_pred_c_16(void *arg1, char *arg2, char *arg3, int arg4)
{
    typedef void (*pred_fn)(void *, int, char *, int, int);
    pred_fn callee = (pred_fn)arg1;
    char *result = 0;
    char *s0 = (char *)callee + 2;
    int i;

    for (i = 2; i != 35; ++i) {
        char *src = arg2;
        char *dst = (char *)callee + ((i - 2) << 8);

        if ((*s0 & 0x10) != 0)
            src = arg3;
        callee(dst, 16, src, i, arg4);
        result = (i < 18);
        if (result != 0) {
            char *p = dst;
            int j;
            for (j = 0; j != 15; ) {
                char *q = p;
                int k;
                ++j;
                for (k = j; k != 16; ) {
                    char a = q[1];
                    char b = q[16];
                    ++q;
                    p = q;
                    ++k;
                    *q = b;
                    *(p + 15) = a;
                }
                p = q + 16;
            }
        }
        ++s0;
    }
    return result;
}
