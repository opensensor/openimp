char *dump_ob_modules(void *arg1, int arg2)
{
    char buf[64];
    int32_t i;
    int32_t n;
    int32_t cnt;
    void **p;
    void *mod;
    char *(*self)(void *, int);
    void (*ms)(void *, int, int);

    ms = memset;
    ms(buf, 0, 64);
    if (arg2 > 0) {
        n = (arg2 - 1) >> 2;
        for (i = 0; i <= n; i++) {
            ((void **)buf)[i * 4 + 1] = ' ';
            ((void **)buf)[i * 4 + 2] = ' ';
            ((void **)buf)[i * 4 + 3] = ' ';
            ((void **)buf)[i * 4 + 4] = ' ';
        }
        i = (n + 1) << 2;
    } else {
        i = 0;
    }
    cnt = *(int32_t *)((char *)arg1 + 0x3c);
    ((void **)buf)[i] = 0;
    if (cnt > 0) {
        p = (void **)((char *)arg1 + 0x14);
        self = dump_ob_modules;
        i = 0;
        while (1) {
            mod = *p;
            p = (void **)((char *)p + 8);
            imp_log_fun(4, IMP_Log_Get_Option(), 2, "System",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/sys_core.c",
                        0x188, "dump_ob_modules", "%s%s-%d->%s\n",
                        buf, arg1, i, mod);
            self(mod, arg2 + 1);
            i = i + 1;
            if (!(i < cnt))
                break;
        }
    }
    return buf;
}
