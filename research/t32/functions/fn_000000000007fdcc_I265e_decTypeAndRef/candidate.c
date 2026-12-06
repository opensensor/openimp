int32_t I265e_decTypeAndRef(void *arg1)
{
    ((void (*)(void *, uint32_t, void *))I265eDecTypeAndRD_decTypeAndRef)(
        (char *)arg1 + 0xd48,
        *(uint32_t *)((char *)arg1 + 0x3b8),
        arg1
    );
    return 0;
}
