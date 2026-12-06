int32_t g726_32_decoder(int16_t *code, uint32_t codeword)
{
    int32_t qj;
    int32_t cl;
    int32_t wl;
    int32_t fl;
    int32_t sr;
    int32_t dq;
    int32_t sign;
    int16_t *p;
    int16_t *end;
    uint32_t sw;
    void *g;
    void **slot;
    int32_t (*fn)();
    sw = codeword & 0xff;
    g = __builtin_mips_get_gp();

    extern int __gnu_local_gp;
    g = &__gnu_local_gp;
    qj = fn((code[0x18 / 2] >> 2), code[0x28 / 2]);

    p = code + 0x1a / 2;
    end = code + 0x24 / 2;
    do {
        slot = (void **)((char *)g - 27444);
        fn = (int32_t (*)(void))*slot;
        qj += fn((p[0] >> 2), p[8]);
        p = p + 1;
    } while (p != end);

    slot = (void **)((char *)g - 27444);
    fn = (int32_t (*)(void))*slot;
    cl = fn((code[0x16 / 2] >> 2), code[0x36 / 2]);

    sr = (sw & 0xf) << 2;

    slot = (void **)((char *)g - 27444);
    fn = (int32_t (*)(void))*slot;
    fl = fn((code[0x14 / 2] >> 2), code[0x34 / 2]);

    slot = (void **)((char *)g - 29096);
    fn = (int32_t (*)(void))*slot;
    wl = fn(code);

    slot = (void **)((char *)g - 30496);
    fn = (int32_t (*)(void))*slot;
    dq = fn((sw & 8), *(int32_t *)((char *)g - 32696 - 664 + sr), wl);

    sign = ((cl + fl + qj) & 0xffff) >> 1;
    if (dq < 0)
        qj = (int16_t)(sign - (dq & 0x3fff));
    else
        qj = (int16_t)(sign + dq);

    slot = (void **)((char *)g - 29428);
    fn = (int32_t (*)(void))*slot;
    fn(code, wl,
       *(int32_t *)((char *)g - 32696 - 728 + sr),
       *(int32_t *)((char *)g - 32696 - 792 + sr),
       dq, qj,
       (int16_t)((qj >> 1) + ((cl + fl + qj) & 0xffff) - sign));

    return (int16_t)(qj << 2);
}
