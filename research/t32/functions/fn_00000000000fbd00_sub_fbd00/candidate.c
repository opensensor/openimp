int32_t sub_fbd00(void *arg1, int32_t arg2, int16_t arg3, int32_t arg4, int16_t *arg5)
{
    int16_t a2 = (int16_t)(arg3 + (arg2 << 4));

    *arg5 = a2;
    __asm__ volatile("b 0f\n0:" : : : "memory");
    return 0;
}
