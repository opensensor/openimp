/* 0x7eb44 */
typedef int (*clip3_fn)(int, int, int);
typedef double (*dbl_fn)(double, double);
typedef int32_t (*tail_fn)();

int32_t sub_7eb44(void *arg1, int32_t arg2, int32_t arg3)
{
    char          *p    = (char *)arg1;
    clip3_fn       f    = (clip3_fn)(*(int32_t *)(arg3 - 0x7e18));
    dbl_fn         fmul = (dbl_fn)(*(int32_t *)(arg3 - 0x7e34));
    tail_fn        ftail = (tail_fn)(*(int32_t *)(arg3 - 0x7e18));
    double         d;
    int32_t        v, v1;

    /* 0x7eb44: clamp field 0x88 to [0,30], then clamp field 0x8c to [0,3] */
    v = *(void (**)(int32_t))(p + 0x88);
    if (v >= 31) v = 30;
    *(int32_t *)(p + 0x88) = v;
    *(int32_t *)(p + 0x8c) = f(*(int32_t *)(p + 0x8c), 0, 3);

    /* 0x7eb70: trunc double at 0x90, clamp to [0,3], convert back to double */
    d = (double)f((int)(*(double *)(p + 0x90)), 0, 3);
    *(double *)(p + 0x90) = d;

    /* 0x7eba0 / 0x7ebac: clamp negative fields at 0x98 and 0x9c to 0 */
    if (*(int32_t *)(p + 0x98) < 0)
        *(int32_t *)(p + 0x98) = 0;
    if (*(int32_t *)(p + 0x9c) < 0)
        *(int32_t *)(p + 0x9c) = 0;

    /* 0x7ebc8: multiply double at 0xa0 by constant from arg2-relative table */
    *(double *)(p + 0xa0) = fmul(*(double *)(p + 0xa0),
                                  *(double *)(arg2 - 0x7fe0));

    /* 0x7ebe4: clamp 0xa8 to [8,64], then align up to multiple of 8 */
    v = f(*(int32_t *)(p + 0xa8), 8, 64);
    *(int32_t *)(p + 0xa8) = (v + 7) & ~7;

    /* 0x7ec0c: clamp 0xbc to [-10,10] */
    v = f(*(int32_t *)(p + 0xbc), -10, 10);

    /* 0x7ec28: ensure field 0xc0 is at least 1 */
    v1 = *(int32_t *)(p + 0xc0);
    if (v1 == 0) v1 = 1;
    *(int32_t *)(p + 0xc0) = v1;
    *(int32_t *)(p + 0xbc) = v;

    /* 0x7ec38 - 0x7ed34: remaining field clamps */
    *(int32_t *)(p + 0xc4) = f(*(int32_t *)(p + 0xc4), 0, 8);
    *(int32_t *)(p + 0xcc) = f(*(int32_t *)(p + 0xcc), 50, 100);
    *(int32_t *)(p + 0xd0) = f(*(int32_t *)(p + 0xd0), 0, 7);
    v = f(*(int32_t *)(p + 0xd4), 1, 100);
    *(int32_t *)(p + 0xd4) = v;
    *(int32_t *)(p + 0xd8) = f(*(int32_t *)(p + 0xd8), 1, v);
    *(int32_t *)(p + 0xe4) = f(*(int32_t *)(p + 0xe4), 1, 100);
    *(int32_t *)(p + 0xe8) = f(*(int32_t *)(p + 0xe8), 1, 51);
    *(int32_t *)(p + 0xf0) = f(*(int32_t *)(p + 0xf0), 0, 10);
    *(int32_t *)(p + 0xf4) = f(*(int32_t *)(p + 0xf4), 0, 3);
    *(int32_t *)(p + 0xf8) = f(*(int32_t *)(p + 0xf8), 1, 100);

    /* 0x7ed44: branch on byte flag at 0x33d */
    if (*(uint8_t *)(p + 0x33d) == 0) {
        if (*(uint8_t *)(p + 0x341) != 0)
            goto label_7ed50;
        /* 0x7ede4: clamp 0x1ac to [0,6] */
        v = f(*(int32_t *)(p + 0x1ac), 0, 6);
    } else {
    label_7ed50:
        *(int32_t *)(p + 0x1ac) = 0;
        /* 0x7ed5c: clamp 0 to [0,6] */
        v = f(0, 0, 6);
    }
    *(int32_t *)(p + 0x1ac) = v;

    if ((unsigned)v >= 7u) {
        *(int32_t *)(p + 0x1b4) = 1;
        *(int32_t *)(p + 0x1ac) = 0;
        *(int32_t *)(p + 0x1b0) = 0;
        return ftail();
    }

    /* 0x7ed74: jump table dispatch on v (0..6) */
    switch (v) {
    case 6: {
        double  limit = *(double *)(*(int32_t *)(arg3 - 0x7fd0) + 32336);
        unsigned long long tmp;
        int32_t divisor;

        tmp = (unsigned long long)(unsigned int)*(int32_t *)(p + 0x260)
              * 0xcccdccccULL;
        divisor = (int32_t)(tmp >> 35);

        if (limit <= *(double *)(p + 0x90))
            break;

        v1 = (int32_t)((unsigned int)divisor >> 3);
        v  = (int)(*(double *)(p + 0x90));
        if ((unsigned)v < (unsigned)v1)
            v = v1;
        break;
    }
    default:
        break;
    }

    return ftail();
}
