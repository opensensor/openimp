int IMP_OSD_DetachToGroup(int *arg1, int *arg2)
{
    int (*detach_fn)(void);
    int (*get_opt_fn)(void);
    int (*log_fn)(int, int, int, const char *, const char *, int,
                  const char *, const char *, ...);
    const char *fn_name;
    const char *file_name;
    const char *fmt;
    int ret;

    detach_fn = *(int (*volatile)(void))0x40000000u;
    ret = detach_fn();
    if (ret < 0) {
        get_opt_fn = *(int (*volatile)(void))0x40000004u;
        log_fn = *(int (*volatile)(int, int, int, const char *,
                                   const char *, int, const char *,
                                   const char *, ...))0x40000008u;
        fn_name = *(const char *volatile *)0x4000000cu;
        file_name = *(const char *volatile *)0x40000010u;
        fmt = *(const char *volatile *)0x40000014u;
        log_fn(6, get_opt_fn(), 2, fn_name, file_name, 0x705,
               fn_name, fmt, fn_name,
               arg1[0], arg1[1], arg1[2],
               arg2[0], arg2[1], arg2[2]);
        return 0x80020040;
    }
    return 0;
}
