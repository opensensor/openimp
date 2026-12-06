__attribute__((naked)) int32_t sub_18dcf4(int32_t arg1, int32_t arg2, int32_t arg3, float arg4)
{
    __asm__ volatile (
        "trunc.w.s $f7, $f6\n\t"
        ".word 0x1000ffc2\n\t"
        "mfc1 $6, $f7\n\t");
}
