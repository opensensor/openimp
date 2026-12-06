int32_t deinit_id_pos(void *arg1)
{
    void (*volatile pcond)(void *) = (void (*)(void *))0x1d34e8;
    void (*volatile pmutex)(void *) = (void (*)(void *))0x1d3724;
    void (*volatile pfree)(void *) = (void (*)(void *))0x1d3bcc;
    void *(*volatile pmemset)(void *, int, unsigned long) =
        (void *(*)(void *, int, unsigned long))0x1d4a20;

    pcond((char *)arg1 + 0x30);
    pmutex((char *)arg1 + 0x18);
    pfree(*(void **)((char *)arg1 + 8));
    return pmemset(arg1, 0, 0x60);
}
