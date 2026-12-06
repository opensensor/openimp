void hwicodec_deinit(void *arg1)
{
    if (arg1 == 0)
        return;

    void (*func_ptr)(void) = *(void (**)(void))((char *)arg1 + 0xb4);
    func_ptr();

    free(arg1);
}
