int32_t SEIUserDataUnregistered_write(int32_t *arg1, int32_t arg2, int32_t arg3)
{
    int32_t a3;
    int32_t a2;
    int32_t a1;

    a3 = arg3;
    *arg1 = arg2;
    a2 = arg2;
    a1 = (int32_t)(uintptr_t)arg1;

    return SEI_write((uint32_t)(uintptr_t)arg1, (uintptr_t)arg1, (uint32_t)a2, (uint32_t)a3);
}
