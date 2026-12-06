int system_bind(int *arg1, int *arg2)
{
    int (*gm)(int, int);
    int (*lopt)(void);
    int (*lfun)(int, int, int, const char *, int, const char *, const char *, ...);
    int (*bindobs)(void *, void *, void *);

    __asm__ volatile("" : "=r"(gm) : : "memory");
    __asm__ volatile("" : "=r"(lopt) : : "memory");
    __asm__ volatile("" : "=r"(lfun) : : "memory");
    __asm__ volatile("" : "=r"(bindobs) : : "memory");

    gm = get_module;
    lopt = IMP_Log_Get_Option;
    lfun = imp_log_fun;
    bindobs = BindObserverToSubject;

    void *src = (void *)gm(arg1[0], arg1[1]);
    void *dst = (void *)gm(arg2[0], arg2[1]);

    if (src == 0) {
        lfun(6, lopt(), 2, "System",
             "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
             234, "system_bind",
             "%s() error: invalid src channel(%d.%d.%d)\n",
             "system_bind", arg1[0], arg1[1], arg1[2]);
        return -1;
    }

    if (dst == 0) {
        lfun(6, lopt(), 2, "System",
             "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
             240, "system_bind",
             "%s() error: invalid dst channel(%d.%d.%d)\n",
             "system_bind", arg2[0], arg2[1], arg2[2]);
        return -1;
    }

    lfun(3, lopt(), 2, "System",
         "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
         246, "system_bind",
         "%s(): bind DST-%s(%d.%d.%d) to SRC-%s(%d.%d.%d)\n",
         "system_bind", dst, arg2[0], arg2[1], arg2[2],
         src, arg1[0], arg1[1], arg1[2]);

    if (arg1[2] >= *(int *)((char *)src + 0x13c)) {
        lfun(6, lopt(), 2, "System",
             "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
             252, "system_bind",
             "%s() error: invalid SRC:%s()\n",
             "system_bind", src, arg1[0], arg1[1], arg1[2]);
        return -1;
    }

    bindobs(src, dst, (char *)src + 0x130 + ((arg1[2] + 4) << 2));

    return 0;
}
