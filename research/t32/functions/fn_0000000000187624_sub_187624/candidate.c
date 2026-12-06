#define STR_POOL_BASE ((char *)0x001A0000)
#define STR_POOL_ALT  ((char *)0x001A001C)
#define FLAG_PTR      ((int *)0x001A0088)

#define IMP_BASE_MOVE_PROCESS \
    ((int (*)(void *obj, int mode, int offset))0x001A0110)
#define IMP_LOG_GET_OPTION \
    ((int (*)(void))0x001A0124)
#define IMP_LOG_WRITE \
    ((int (*)(int level, int err, int flags, char *fmt, ...))0x001A0138)

int sub_187624(void *arg1, int arg2)
{
    void *s3 = *(void **)((char *)arg1 + 0x30);
    int *v0;
    int s2;
    int s0;
    int s1;

    if (s3 == 0) {
        s1 = -1;
        IMP_LOG_WRITE(6, IMP_LOG_GET_OPTION(), 2, STR_POOL_BASE - 30848,
                      STR_POOL_BASE - 30832, 151, STR_POOL_BASE - 30504,
                      STR_POOL_ALT + 32432);
        return s1;
    }

    v0 = *(int **)((char *)s3 + 0x48);
    s2 = v0[1];
    s0 = s2 * 24;
    s1 = IMP_BASE_MOVE_PROCESS(s3, arg2, v0[2] + s0);

    if ((*FLAG_PTR & 1) != 0) {
        int *p = *(int **)((char *)s3 + 0x48) + 2 + s0;

        if (s2 == 0) {
            IMP_LOG_WRITE(6, IMP_LOG_GET_OPTION(), 2, STR_POOL_BASE - 30848,
                          STR_POOL_BASE - 30832, 167, STR_POOL_BASE - 30504,
                          STR_POOL_BASE - 30680, p[0], p[2], s1, 0);
        }

        s0 = 0;
        if (p[2] > 0) {
            unsigned char *q = (unsigned char *)p[1];
            unsigned char *end = q + p[2];

            do {
                s0 += (*q != 0);
                q++;
            } while (q != end);

            if (s0 != 0) {
                IMP_LOG_WRITE(6, IMP_LOG_GET_OPTION(), 2, STR_POOL_BASE - 30848,
                              STR_POOL_BASE - 30832, 176, STR_POOL_BASE - 30504,
                              STR_POOL_BASE - 30624, s0);
            }
        }
    }

    if (s1 == 0) {
        v0 = *(int **)((char *)s3 + 0x48);
        ((void **)v0)[1] = (v0[1] + 1) % 6;
    } else if (s1 < 0) {
        IMP_LOG_WRITE(6, IMP_LOG_GET_OPTION(), 2, STR_POOL_BASE - 30848,
                      STR_POOL_BASE - 30832, 183, STR_POOL_BASE - 30504,
                      STR_POOL_ALT + 32524);
    }

    return s1;
}
