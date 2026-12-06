int32_t register_tm_clones(void)
{
    extern uint32_t __gnu_local_gp;
    uint32_t a0;
    uint32_t a1;
    int32_t n;
    int32_t (*f)(void);

    a0 = *(uint32_t *)((char *)&__gnu_local_gp - 32740);
    a1 = *(uint32_t *)((char *)&__gnu_local_gp - 32744);
    a0 = a0 + 6832;
    a1 = a1 - a0;
    a1 = (int32_t)a1 >> 2;
    n = ((int32_t)a1 >> 31) + a1;
    n = (int32_t)n >> 1;
    f = *(void (**)(void))((char *)&__gnu_local_gp - 30444);
    if (n == 0)
        return 0;
    if (f == 0)
        return 0;
    return f();
}
