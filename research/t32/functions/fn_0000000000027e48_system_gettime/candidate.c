typedef long (*clock_gettime_fn_t)(int, void *);

int32_t system_gettime(int32_t arg1)
{
    struct { int32_t tv_sec; int32_t tv_nsec; } ts;
    clock_gettime_fn_t clock_gettime_p;
    int64_t *base;
    int32_t id;
    int64_t res;

    __asm__ volatile("" : "=r"(clock_gettime_p));
    __asm__ volatile("" : "=r"(base));

    if (arg1 == 1) {
        id = 2;
    } else if (arg1 == 0) {
        if (clock_gettime_p(4, &ts) < 0)
            return 0;
        goto computed;
    } else if (arg1 == 2) {
        id = 3;
    } else {
        return -1;
    }
    if (clock_gettime_p(id, &ts) < 0)
        return 0;
computed:
    res = (int64_t)(ts.tv_sec / 1000) +
          (((int64_t)ts.tv_nsec * 1000000) >> 6) - *base;
    return (int32_t)res;
}
