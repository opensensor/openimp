int32_t I265e_releaseRef(int32_t arg1, void *arg2)
{
    uintptr_t a0 = (uintptr_t)arg1 + 0xd48;
    uintptr_t a1 = *(uint32_t *)((char *)arg2 + 0x28);
    return I265eDecTypeAndRD_releaseRef(a0, a1);
}
