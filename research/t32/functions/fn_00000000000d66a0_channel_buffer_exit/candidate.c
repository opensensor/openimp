int32_t channel_buffer_exit(void *arg1)
{
    char *base = (char *)arg1;
    void *p1 = *(void **)(base + 508);

    if (p1 != 0) {
        free(p1);
    }

    __jz_Fifo_Deinit((uintptr_t)(base + 520));
    *(uint32_t *)(base + 508) = 0;

    __jz_Fifo_Deinit((uintptr_t)(base + 556));

    void *p2 = *(void **)(base + 516);
    if (p2 != 0) {
        free(p2);
        *(uint32_t *)(base + 516) = 0;
    }

    return 0;
}
