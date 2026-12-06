int32_t sub_18cf30(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                   int32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8,
                   int32_t arg9, int32_t *arg10, int32_t *arg11, int32_t *arg12)
{
    int32_t  *p;
    int32_t  *end;
    int32_t  *q;
    int32_t   s2, s4, t0, t6;
    int32_t   t4;
    int32_t   hi;
    int32_t   n;
    int32_t   acc;

    s2 = arg7 + arg9;
    ((void **)arg11)[2] = s2;
    s2 = s2 + arg9;
    ((void **)arg11)[3] = s2;

    p = arg11 + 4;
    s2 = s2 + arg9;
    while (p != (int32_t *)arg3) {
        s4 = s2 + arg9;
        t0 = s4 + arg9;
        t6 = t0 + arg9;
        ((void **)p)[0] = s2;
        ((void **)p)[1] = s4;
        ((void **)p)[2] = t0;
        ((void **)p)[3] = t6;
        p += 4;
        s2 = t6 + arg9;
    }

    t4 = (arg4 + arg8) * arg9 + arg2;
    if (arg4 >= arg6)
        return s2;

    hi = (int32_t)(((int64_t)arg5 * (int64_t)0x55555556) >> 32);

    q   = arg10 + (arg4 + 0x15a);
    end = arg10 + (arg6 + 0x15a);
    p   = q + 1;
    n   = (((int32_t)end - (int32_t)q - 4) >> 2) & 3;

    acc = (arg1 - hi + arg4 + 1) * arg9;
    ((void **)q)[0] = ((uint32_t)acc >> 1) + t4;
    s2 = acc + arg9;

    if (p == end)
        return s2;

    if (n != 0) {
        if (n != 1) {
            if (n != 2) {
                ((void **)p)[0] = ((uint32_t)s2 >> 1) + t4;
                s2 += arg9;
                p = q + 2;
            }
            ((void **)p)[0] = ((uint32_t)s2 >> 1) + t4;
            s2 += arg9;
            p += 1;
        }
        ((void **)p)[0] = ((uint32_t)s2 >> 1) + t4;
        p += 1;
        s2 += arg9;

        if (p == end)
            return s2;
    }

    do {
        s4 = s2 + arg9;
        t0 = s4 + arg9;
        t6 = t0 + arg9;
        ((void **)p)[0] = ((uint32_t)s2 >> 1) + t4;
        ((void **)p)[1] = ((uint32_t)s4 >> 1) + t4;
        ((void **)p)[2] = ((uint32_t)t0 >> 1) + t4;
        ((void **)p)[3] = ((uint32_t)t6 >> 1) + t4;
        p += 4;
        s2 = t6 + arg9;
    } while (p != end);

    return s2;
}
