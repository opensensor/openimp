typedef int (*create_fn_t)(void *, void *, int, int, int, int);
typedef void (*gen_fn_t)(void *);
typedef int (*puts_fn_t)(const char *);

int _ao_InitializeFilter(void *hpf, int rate, int flag)
{
    char **got = (char **)0x200000;
    gen_fn_t gen;
    puts_fn_t putsp;
    create_fn_t create;

    if (hpf == 0) {
        putsp = (puts_fn_t)*(long *)(got - 7975);
        gen = (gen_fn_t)*(long *)(got - 7975);
        (void)gen;
        putsp((const char *)(got + 254));
        return -1;
    }
    if (flag != 0) {
        gen = (gen_fn_t)*(long *)(got - 6731);
        gen((void *)*(long *)(got - 7445));
        *(void **)((char *)hpf + 12) = (void *)*(long *)(got - 7445);
    } else {
        if (rate == 8000)
            *(void **)((char *)hpf + 12) = (void *)*(long *)(got - 7722);
        else
            *(void **)((char *)hpf + 12) = (void *)*(long *)(got - 6912);
    }
    create = (create_fn_t)*(long *)(*(long *)(got - 8159) + 22568);
    create((char *)hpf + 8, hpf, 0, 0, 2, 4);
    return 0;
}
