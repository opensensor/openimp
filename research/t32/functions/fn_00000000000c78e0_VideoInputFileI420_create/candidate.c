int32_t VideoInputFileI420_create(int32_t arg1) {
    void *(* volatile *slot)(unsigned) =
        (void *(* volatile *)(unsigned))0x1421c0;
    void * volatile (*fp)(unsigned) = *slot;
    struct { int32_t f[12]; } *p = fp(48);
    if (p) {
        p->f[0] = arg1;
        p->f[1] = 0;
        p->f[2] = 0;
        p->f[3] = 0;
        p->f[4] = 0;
        p->f[5] = 0;
        p->f[6] = 0;
        p->f[7] = 0;
        p->f[8] = 0;
        p->f[9] = 0;
        p->f[10] = 0;
        p->f[11] = 0;
    }
    return (int32_t)(long)p;
}
