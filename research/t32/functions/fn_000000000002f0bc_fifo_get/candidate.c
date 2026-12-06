int32_t fifo_get(int32_t *arg1, void *arg2)
{
    int32_t magic = arg1[0];
    if (magic != 0x4649464f) {
        printf("err(%s,%d): fifo magic  err\n", "fifo_get", 112);
        return -1;
    }

    int32_t *s1 = (int32_t *)arg1[4];
    if (s1 == 0) {
        return -1;
    }

    if (s1 == (int32_t *)arg1[5]) {
        ((void **)arg1)[4] = 0;
        ((void **)arg1)[5] = 0;
    } else {
        ((void **)arg1)[4] = s1[0];
    }

    if (arg2 != 0) {
        memcpy(arg2, (void *)s1[1], arg1[3]);
    }

    memset((void *)s1[1], 0, arg1[3]);

    int32_t tail = arg1[6];
    ((void **)s1)[0] = 0;

    if (tail == 0) {
        ((void **)arg1)[6] = (int32_t)s1;
        ((void **)arg1)[7] = (int32_t)s1;
    } else {
        int32_t *v0 = (int32_t *)arg1[7];
        if (v0 == 0) {
            ((void **)arg1)[6] = (int32_t)s1;
            ((void **)arg1)[7] = (int32_t)s1;
        } else {
            *v0 = (int32_t)s1;
            ((void **)arg1)[7] = (int32_t)s1;
        }
    }

    arg1[2] -= 1;
    return 0;
}
