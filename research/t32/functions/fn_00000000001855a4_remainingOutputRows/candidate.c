int32_t remainingOutputRows(void* filter)
{
    int32_t (*get_option)(void);
    int32_t (*log_fun)(int32_t, int32_t, int32_t, const char*, const char*,
                       int32_t, const char*, const char*, void*);

    if (filter != 0)
        return *(int32_t*)((char*)filter + 0x50) - *(int32_t*)((char*)filter + 0x74);

    get_option = *(int32_t (* volatile *)(void))0x844fc;
    log_fun = *(int32_t (* volatile *)(int32_t, int32_t, int32_t, const char*,
                        const char*, int32_t, const char*, const char*, void*))(0x844fc + 0x178);

    log_fun(6, get_option(), 2, (const char*)0x90000,
        (const char*)0x90040, 0xf7, (const char*)0x90100, (const char*)0x90120, 0);

    return -1;
}
