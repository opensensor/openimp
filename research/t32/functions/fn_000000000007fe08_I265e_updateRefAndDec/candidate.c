int32_t I265e_updateRefAndDec(void *arg1)
{
    return I265eDecTypeAndRD_updateRefAndDec(
        (uintptr_t)arg1 + 0xd48,
        *(uint32_t *)((char *)arg1 + 0x3b8)
    );
}
