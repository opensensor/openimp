int32_t codec_io_deinit(int32_t arg1, void *arg2)
{
    register int32_t a0 asm("a0") = arg1;
    register void *a1 asm("a1") = arg2;
    register int32_t t9 asm("t9");

    asm volatile (
        "lw\t%[a3], 0x40(%[a1])\n\t"
        "lw\t%[a2], 0xd4(%[a1])\n\t"
        "move\t%[a1], %[v0]\n\t"
        "addiu\t%[a0], %[v0], 0x2030\n\t"
        "jr\t%[t9]\n\t"
        : [a0] "+r" (a0), [a1] "+r" (a1),
          [a2] "=r" (*(uint32_t *)0), [a3] "=r" (*(uint32_t *)0),
          [t9] "=r" (t9)
        : [v0] "r" (arg1)
        : "memory"
    );
    return t9;
}
