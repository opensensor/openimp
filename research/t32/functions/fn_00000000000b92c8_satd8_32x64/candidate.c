int32_t satd8_32x64(char *arg1, int32_t arg2, char *arg3, int32_t arg4)
{
    uint32_t (*fn)(char *, int32_t, char *, int32_t);
    __asm__("lui\t%0, 0x15\n\t"
            "addiu\t%0, %0, 2008\n\t"
            "addu\t%0, %0, $25\n\t"
            "lw\t%1, 32260(%0)"
            : "=&r"(fn), "=&r"(fn));

    char *p = arg1;
    char *q = arg3;
    int32_t result = 0;
    int i = 16;

    do {
        char *pj = p;
        char *pq = q;
        do {
            result += fn(pj, arg2, pq, arg4);
            pj += 8;
            pq += 8;
        } while (pj != p + 32);
        i -= 1;
        p += arg2 << 2;
        q += arg4 << 2;
    } while (i != 0);

    return result;
}
