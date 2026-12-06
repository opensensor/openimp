void codec_deinit(void* arg1)
{
    int i = 0;
    int32_t a0 = *(int32_t*)((char*)arg1 + 0xd3c);
    if (a0 == 0)
        return;
    __asm__ __volatile__(
        "lw $25, %0($28)\n\t"
        "jr $25\n\t"
        "nop\n\t"
        :
        : "i"(-31036)
        : "t9");
}
