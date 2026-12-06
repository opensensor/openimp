int32_t IMP_FrameSource_SetIvdcMemLine(int32_t ivdc_mem_line)
{
    void *fs;
    int32_t mode;
    int32_t log_opt;
    int32_t ret;

    fs = ((void *(*)(void))0)();
    if ((unsigned int)ivdc_mem_line >= 0x1951U) {
        ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(6, ((int32_t (*)(void))0)(), 2, (const void *)0, (const void *)0, 0xc1a, (const void *)0, (const void *)0);
        return (int32_t)0x80010002;
    }
    if (!fs) {
        ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(6, ((int32_t (*)(void))0)(), 2, (const void *)0, (const void *)0, 0xc30, (const void *)0, (const void *)0);
        return (int32_t)0x80040080;
    }

    mode = *(int32_t *)((char *)fs + 0x39b4);
    if (mode == 1) {
        if ((unsigned int)*(int32_t *)((char *)fs + 0x34) < 2U) {
            ret = ((int (*)(int, unsigned long, void *, ...))0)(*(int32_t *)((char *)fs + 0x39b8), 0xc0045476UL, &ivdc_mem_line);
            if (ret < 0) {
                ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(6, ((int32_t (*)(void))0)(), 2, (const void *)0, (const void *)0, 0xc23, (const void *)0, (const void *)0, (const void *)0, 0xc23, &ret);
                return (int32_t)0x80011000;
            }
            ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(4, ((int32_t (*)(void))0)(), 2, (const void *)0, (const void *)0, 0xc26, (const void *)0, (const void *)0, (const void *)0, ivdc_mem_line, &ret);
            return 0;
        }
        log_opt = ((int32_t (*)(int32_t))0)(mode);
        ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(6, log_opt, 2, (const void *)0, (const void *)0, 0xc28, (const void *)0, (const void *)0);
        return (int32_t)0x80040080;
    }

    log_opt = ((int32_t (*)(int32_t))0)(mode);
    ((void (*)(int32_t, int32_t, int32_t, const void *, const void *, int32_t, const void *, const void *, ...))0)(6, log_opt, 2, (const void *)0, (const void *)0, 0xc2c, (const void *)0, (const void *)0);
    return (int32_t)0x80040080;
}
