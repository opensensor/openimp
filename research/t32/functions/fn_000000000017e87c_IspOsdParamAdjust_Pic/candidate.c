int IspOsdParamAdjust_Pic(int pic, int pstOsdAttr)
{
    int (*get_option)(void);
    void (*log_fun)(int, int, int, void *, const char *, int, const char *,
                    const char *, const char *, int, void *);
    int level;
    void *arg4, *arg5, *arg7, *arg8, *arg11;

    if (pstOsdAttr != 0)
        return 0;

    __asm__ volatile ("lw\t%0, -31104($28)" : "=r"(get_option));
    level = get_option();

    __asm__ volatile ("lw\t%0, -30712($28)" : "=r"(log_fun));
    __asm__ volatile ("lw\t%0, -32696($28)\n\taddiu\t%0, %0, 28864"
                      : "=r"(arg4));
    __asm__ volatile ("lw\t%0, -32696($28)" : "=r"(arg5));
    __asm__ volatile ("lw\t%0, -32696($28)\n\taddiu\t%0, %0, 24680"
                      : "=r"(arg11));
    __asm__ volatile ("" : "=r"(arg7));
    __asm__ volatile ("" : "=r"(arg8));

    log_fun(6, level, 2, arg4, (const char *)arg5, 0xa9d,
            (const char *)arg7, (const char *)arg8,
            (const char *)arg7, 0xa9d, arg11);

    return -1;
}
