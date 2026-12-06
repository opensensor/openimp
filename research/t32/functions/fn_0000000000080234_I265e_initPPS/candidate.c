int32_t I265e_initPPS(void *arg1)
{
    unsigned char *p = (unsigned char *)arg1;
    unsigned int depth;
    unsigned char t0;
    unsigned char v0b;
    int *log2Size;
    void (*logfn)(int, int, const char *);
    void (*abortfn)(void);
    const char *msg;

    if ((*(int *)(p + 0x9c) <= 0 || *(int *)(p + 0x98) <= 0) &&
        *(int *)(p + 0x8c) == 0 && *(unsigned char *)(p + 0x246) == 0) {
        ((void **)p)[0xae2] = 0;
        *(int *)(p + 0xacc) = 0;
    } else {
        unsigned int a, b;
        __asm__ volatile("lw %0, -30992($28)" : "=r"(log2Size));
        a = (unsigned int)log2Size[*(int *)(p + 0x264)];
        b = (unsigned int)log2Size[*(int *)(p + 0xa8)];
        ((void **)p)[0xae2] = 1;
        depth = a - b;
        *(int *)(p + 0xacc) = depth;
        if (depth >= 4) {
            __asm__ volatile("lw %0, -32704($28)" : "=r"(msg));
            __asm__ volatile("lw %0, -28592($28)" : "=r"(logfn));
            logfn(0, 0, msg);
            __asm__ volatile("lw %0, -27040($28)" : "=r"(abortfn));
            abortfn();
        }
    }

    t0 = p[0x286];
    ((void **)p)[0xae3] = t0;
    ((void **)p)[0xae1] = p[0x2a6];
    ((void **)p)[0xae5] = p[0x285];
    *(int *)(p + 0xad0) = *(int *)(p + 0x40);
    *(int *)(p + 0xad4) = *(int *)(p + 0x44);
    ((void **)p)[0xaf4] = p[0x248];
    ((void **)p)[0xae0] = p[0x2a5];
    ((void **)p)[0xae4] = 0;
    ((void **)p)[0xae7] = p[0x284];

    {
        int a1 = *(int *)(p + 0x2ac);
        int a2 = *(int *)(p + 0x2a8);
        v0b = p[0x2a7];
        t0 = 1;
        if (v0b != 0) {
            if (a1 == 0)
                t0 = (unsigned int)a2 > 0u;
            else
                t0 = v0b;
        }
        ((void **)p)[0xae8] = t0;
        ((void **)p)[0xae9] = v0b ^ 1;
        *(int *)(p + 0xad8) = a1;
        *(int *)(p + 0xadc) = a2;
    }
    ((void **)p)[0xae6] = p[0x3d];
    *(int *)(p + 0xaec) = 1;
    *(int *)(p + 0xaf0) = 1;
    return (int32_t)(v0b ^ 1);
}
