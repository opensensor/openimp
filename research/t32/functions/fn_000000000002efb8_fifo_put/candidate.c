int32_t fifo_put(int32_t *arg1, void *arg2)
{
    int32_t *s1;
    int32_t *v0;
    int32_t *v0_3;
    int32_t v1;

    if (*arg1 != 0x4649464f) {
        printf("err(%s,%d): fifo magic  err\n", "fifo_put", 78);
        return -1;
    }

    s1 = (int32_t *)arg1[6];
    if (s1 == 0) {
        printf("err(%s,%d): fifo empty null\n", "fifo_put", 82);
        return -1;
    }

    v0 = (int32_t *)arg1[7];
    if (s1 == v0) {
        ((void **)arg1)[6] = 0;
        ((void **)arg1)[7] = 0;
    } else {
        ((void **)arg1)[6] = *s1;
    }

    memcpy((void *)s1[1], arg2, (size_t)arg1[3]);

    v0 = (int32_t *)arg1[4];
    *s1 = 0;

    if (v0 != 0) {
        v0_3 = (int32_t *)arg1[5];
        if (v0_3 != 0) {
            *v0_3 = s1;
            ((void **)arg1)[5] = s1;
        } else {
            ((void **)arg1)[4] = s1;
            ((void **)arg1)[5] = s1;
        }
    } else {
        ((void **)arg1)[4] = s1;
        ((void **)arg1)[5] = s1;
    }

    arg1[2] += 1;
    return 0;
}
