int i265e_deinit(int32_t arg1)
{
    uintptr_t ctx;
    void (*flush)(uintptr_t);
    void (*destroy)(uintptr_t);

    if (arg1 == 0)
        return;

    ctx = (uintptr_t)arg1;

    flush = &i265e_flush_bitstream;
    flush(ctx);

    destroy = &I265e_destroy;
    return destroy(ctx);
}
