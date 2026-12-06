typedef int (*log_opt_fn_t)();
typedef int (*log_fun_fn_t)(int, int, int, const char *, const char *, int,
                            const char *, const char *, ...);

static inline log_opt_fn_t get_log_opt(void)
{
    log_opt_fn_t f;
    __asm__ volatile("lw %0, -31104($28)" : "=r"(f) : : "memory");
    return f;
}

static inline log_fun_fn_t get_log_fun(void)
{
    log_fun_fn_t f;
    __asm__ volatile("lw %0, -30712($28)" : "=r"(f) : : "memory");
    return f;
}

static inline void *get_pools(void)
{
    void *p;
    __asm__ volatile("lw %0, -32636($28)\n\tlw %0, 20784(%0)"
                     : "=r"(p) : : "memory");
    return p;
}

static inline const char *str_3a(void)
{
    const char *s;
    __asm__ volatile("lw %0, -32716($28)\n\taddiu %0, %0, 30716"
                     : "=r"(s) : : "memory");
    return s;
}

static inline const char *str_file(void)
{
    const char *s;
    __asm__ volatile("lw %0, -32716($28)\n\taddiu %0, %0, 30896"
                     : "=r"(s) : : "memory");
    return s;
}

static inline const char *str_func(void)
{
    const char *s;
    __asm__ volatile("lw %0, -32716($28)\n\taddiu %0, %0, 30992"
                     : "=r"(s) : : "memory");
    return s;
}

static inline const char *str_fmt_err(void)
{
    const char *s;
    __asm__ volatile("lw %0, -32716($28)\n\taddiu %0, %0, 30744"
                     : "=r"(s) : : "memory");
    return s;
}

static inline const char *str_fmt_notbind(void)
{
    const char *s;
    __asm__ volatile("lw %0, -32716($28)\n\taddiu %0, %0, 30708"
                     : "=r"(s) : : "memory");
    return s;
}

int32_t IMP_Encoder_GetPool(int32_t chnNum)
{
    void *pools = get_pools();

    if ((uint32_t)chnNum >= 0x21) {
        get_log_fun()(6, get_log_opt()(), 2, str_func(), str_file(),
            0x3a, str_func(), str_fmt_err(), str_func(), 0x3a, chnNum);
        return -1;
    }

    if (pools) {
        int32_t result = ((int32_t *)pools)[chnNum];
        if (result != -1)
            return result;
    }

    get_log_fun()(6, get_log_opt()(), 2, str_func(), str_file(),
        0x3f, str_func(), str_fmt_notbind(), str_func(), 0x3f, chnNum);
    return -1;
}
