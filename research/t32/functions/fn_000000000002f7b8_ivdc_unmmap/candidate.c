int ivdc_unmmap(void)
{
    void **mapbase_slot = (void **)0x80010000u;
    void *(*munmap_ptr)(void *, unsigned long) =
        (void *(*)(void *, unsigned long))0x80007130u;
    int (*get_option_ptr)(int) =
        (int (*)(int))0x80007140u;
    int (*log_fun_ptr)(int, int, int, const char *, const char *, int,
                       const char *, const char *) =
        (int (*)(int, int, int, const char *, const char *, int,
                 const char *, const char *))0x80007150u;
    const char *mod_name = (const char *)0x80016b1cu;
    const char *file_name = (const char *)0x80017b10u;
    const char *func_name = (const char *)0x80017c2cu;
    const char *fmt_str = (const char *)0x80017b1cu;
    int result = 0;

    if (munmap_ptr(*mapbase_slot, 0x80000) == -1) {
        log_fun_ptr(6, get_option_ptr(-1), 2, mod_name, file_name,
                    0x44, func_name, fmt_str);
        result = -1;
    }
    *mapbase_slot = 0;

    return result;
}
