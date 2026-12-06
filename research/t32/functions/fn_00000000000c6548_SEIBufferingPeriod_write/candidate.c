int32_t SEIBufferingPeriod_write(int32_t *arg1, int32_t arg2, int32_t arg3)
{
    *arg1 = arg2;
    return SEI_write((uint32_t)arg1, (uintptr_t)arg1, arg2, arg3);
}
