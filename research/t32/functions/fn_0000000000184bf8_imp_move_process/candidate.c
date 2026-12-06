int32_t imp_move_process(void *arg1, void *arg2, int32_t arg3)
{
    void *addr;
    int32_t (*get_option)(void);
    int32_t (*log_fun)(int32_t, int32_t, int32_t, const char *, const char *,
                       int32_t, const char *, const char *, void *);
    int32_t (*mhi_update)(void *, void *, int32_t, int32_t);
    int32_t opt;

    if (arg1 == ((void *)0)) {
        __asm__ volatile("lw %0, -31104($28)" : "=r"(addr));
        get_option = (int32_t (*)(void))addr;
        opt = get_option();
        __asm__ volatile("lw %0, -30712($28)" : "=r"(addr));
        log_fun = (int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *,
                                int32_t, const char *, const char *, void *))addr;
        log_fun(6, opt, 2, "IVS_MOVE",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c",
                509, "imp_move_process", "move is NULL !\n", &addr);
        return -1;
    }

    if (*((int32_t *)((char *)arg1 + 0x45c)) != 0)
        ((void (*)(int32_t))*((void (**)(int32_t))((char *)arg1 + 0x45c)))(*((int32_t *)((char *)arg2 + 0x1c)));

    if (arg3 != 0) {
        void *a0_1 = *((void **)((char *)arg1 + 4));
        if (*((int32_t *)((char *)a0_1 + 0x18)) == 0) {
            __asm__ volatile("lw %0, -28488($28)" : "=r"(addr));
            mhi_update = (int32_t (*)(void *, void *, int32_t, int32_t))addr;
            return mhi_update(a0_1, arg1, *((int32_t *)((char *)a0_1 + 0x30)), arg3);
        }
    }

    __asm__ volatile("lw %0, -31104($28)" : "=r"(addr));
    get_option = (int32_t (*)(void))addr;
    opt = get_option();
    __asm__ volatile("lw %0, -30712($28)" : "=r"(addr));
    log_fun = (int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *,
                            int32_t, const char *, const char *, void *))addr;
    log_fun(6, opt, 2, "IVS_MOVE",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c",
            518, "imp_move_process", "result is NULL !\n", &addr);
    return -1;
}
