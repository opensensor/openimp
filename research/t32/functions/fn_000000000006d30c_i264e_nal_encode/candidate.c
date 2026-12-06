void *i264e_nal_encode(void *arg1, char *arg2, int *arg3)
{
    unsigned char *dst;
    int size;
    int (*emit)(void *, unsigned char *, int, int, int *);

    emit = (int (*)(void *, unsigned char *, int, int, int *))((char *)arg1 + 0xda0)[0];

    if (*(int *)((char *)arg1 + 0x298) != 0) {
        if (arg3[2] != 0) {
            *arg2 = 0;
            dst = arg2 + 1;
        } else {
            dst = arg2;
        }
        *dst = 0;
        ((void **)dst)[1] = 0;
        ((void **)dst)[2] = 1;
        dst += 3;
    } else {
        dst = arg2 + 4;
    }

    *dst = (unsigned char)((arg3[0] << 5) | (arg3[1] & 0xff));

    size = (int)((long)emit(arg2 + 1, arg3[4], arg3[3] + arg3[4], 0, arg3) - (long)arg2);

    if (*(int *)((char *)arg1 + 0x298) == 0) {
        int n = size - 4;
        ((void **)arg2)[0] = (char)(n >> 24);
        ((void **)arg2)[1] = (char)(n >> 16);
        ((void **)arg2)[2] = (char)(n >> 8);
        ((void **)arg2)[3] = (char)n;
    }

    ((void **)arg3)[4] = (int)(long)arg2;
    ((void **)arg3)[3] = size;

    return (void *)(long)size;
}
