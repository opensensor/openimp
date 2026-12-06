int32_t sub_182db0(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    void *s1 = *(void **)((char *)arg1 + 0x30);
    int32_t result;
    int32_t opt;
    int32_t (*get_opt)(void);
    int32_t (*log_fun)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, void *);
    void *v0;
    int32_t a3_val;
    int32_t a2_val;
    int32_t v1;
    int32_t v0_calc;
    int32_t a1_val;
    int32_t a0_val;
    int32_t hi;
    int32_t lo;
    int32_t sra_val;
    int32_t sll1;
    int32_t sll3;
    int32_t sub_val;
    int32_t mod_val;
    int32_t s0;

    if (s1 == 0) {
        s0 = -1;
        get_opt = (int32_t (*)(void))IMP_Log_Get_Option;
        opt = get_opt();
        log_fun = (int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, void *))0;
        log_fun(6, opt, 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 141, "MoveProcessAsync", "move is NULL !\n", &s1);
        return s0;
    }

    v0 = *(void **)((char *)s1 + 0x458);
    a3_val = *(int32_t *)((char *)v0 + 4);
    a2_val = *(int32_t *)((char *)v0 + 8);
    
    v1 = a3_val << 4;
    v0_calc = a3_val << 2;
    v0_calc = v1 - v0_calc;
    v0_calc = v0_calc + a3_val;
    v0_calc = v0_calc << 4;
    a2_val = a2_val + v0_calc;

    result = imp_move_process(s1, arg2, a2_val);

    if (result == 0) {
        a1_val = *(int32_t *)((char *)s1 + 0x458);
        a0_val = *(int32_t *)((char *)a1_val + 4);
        a0_val = a0_val + 1;
        
        hi = (int32_t)(((int64_t)a0_val * 0x2aaaaaab) >> 32);
        sra_val = a0_val >> 31;
        hi = hi - sra_val;
        
        sll1 = hi << 1;
        sll3 = hi << 3;
        sub_val = sll3 - sll1;
        mod_val = a0_val - sub_val;
        
        *(int32_t *)((char *)a1_val + 4) = mod_val;
        return 0;
    }

    if (result < 0) {
        s0 = result;
        get_opt = (int32_t (*)(void))IMP_Log_Get_Option;
        opt = get_opt();
        log_fun = (int32_t (*)(int32_t, int32_t, int32_t, const char *, const char *, int32_t, const char *, const char *, void *))0;
        log_fun(6, opt, 2, "IVS_MOVE", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/ivs/ivs_move/src/ivs_move.c", 153, "MoveProcessAsync", "imp_move_process failed\n", &s1);
        return s0;
    }

    return result;
}
