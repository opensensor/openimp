static void *__attribute__((noinline))
cabac_get_statics(void *h)
{
    return *(void **)((char *)h + 0x1540);
}

int i264e_cabac_context_init(void *h, int ctx_base, int model, int set, int idx)
{
    void *t0 = cabac_get_statics(h);
    int *src = (int *)((char *)t0 + 0xdd0);
    int size;
    void *dest = (char *)ctx_base + 0x24;
    void *srcp;

    if (model == 2) {
        srcp = (char *)src + (set << 10);
    } else {
        idx = idx + 1;
        srcp = (char *)src + (((idx << 16) - (idx << 2) + idx) << 12) + (set << 10);
    }

    size = (*(int *)((char *)t0 + 0xd38) != 3) ? 460 : 1024;

    __asm__ volatile(
        ".set noat\n\t"
        ".set noreorder\n\t"
        "li $1, 460\n\t"
        "li $2, 1024\n\t"
        "movn $2, $1, %0\n\t"
        "move $1, $25\n\t"
        "la $25, memcpy\n\t"
        "jalr $25\n\t"
        "nop\n\t"
        "move $25, $1\n\t"
        ".set at\n\t"
        ".set reorder\n\t"
        : "=&r"(size)
        : "r"(*(int *)((char *)t0 + 0xd38) ^ 3)
        : "$1", "$25", "memory");

    return (int)dest;
}
