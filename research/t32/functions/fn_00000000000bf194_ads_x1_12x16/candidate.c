int32_t ads_x1_12x16(int32_t *arg1, int32_t *arg2, int32_t arg3, void *arg4)
{
    int i = 0;
    __asm__ volatile("b %0\n\tnop"
                     :
                     : "i"(&ads_x1_4x16)
                     : "memory");
    return 0;
}
