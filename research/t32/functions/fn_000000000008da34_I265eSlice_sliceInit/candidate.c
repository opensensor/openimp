typedef int32_t (*slice_fn3_t)(void *, void *, int32_t);

static slice_fn3_t I265eSlice_load_fn(uint32_t addr)
{
    volatile uint32_t *slot = (volatile uint32_t *)addr;
    return (slice_fn3_t)*slot;
}

int32_t I265eSlice_sliceInit(void *slice, int32_t *nal)
{
    void            *s1 = *nal;
    unsigned char   *sl = (unsigned char *)slice;
    int32_t          v;

    ((int32_t *)(sl + 0x7a8))[0] = ((int32_t *)((char *)s1 + 0xb0c))[0];
    ((int32_t *)(sl + 0x7ac))[0] = ((int32_t *)((char *)s1 + 0xaec))[0];
    ((int32_t *)(sl + 0x7b0))[0] = ((int32_t *)((char *)s1 + 0xaf0))[0];
    ((int32_t *)(sl + 0x7b4))[0] = 0;

    v = I265eSlice_load_fn(0x418068u)(slice, s1, 0);
    ((int32_t *)(sl + 0x770))[0] = v;
    if (v == 19) {
        ((int32_t *)(sl + 0x788))[0] = ((int32_t *)(sl + 0x784))[0];
    }

    I265eSlice_load_fn(0x418084u)(slice, nal, (int32_t)((char *)s1 + 0x9d8));

    {
        int32_t v0 = ((int32_t *)((char *)s1 + 0x254))[0];
        int32_t a2 = ((int32_t *)(sl + 0x608))[0];
        int32_t v1 = ((int32_t *)(sl + 0x604))[0] + ((int32_t *)(sl + 0x60c))[0];
        int32_t a3 = ((int32_t *)(sl + 0x774))[0];

        if (v0 < v1)
            v1 = v0;
        if (v0 >= a2)
            v0 = a2;
        ((int32_t *)(sl + 0x794))[0] = v1;
        ((int32_t *)(sl + 0x798))[0] = v0;

        if (a3 != 0) {
            ((void **)sl)[0x7a4] = 1;
            ((void **)sl)[0x7a6] = 1;
            ((int32_t *)(sl + 0x790))[0] = 0;
        } else {
            ((void **)sl)[0x7a6] = 0;
            ((int32_t *)(sl + 0x790))[0] = 0;
            ((void **)sl)[0x7a4] = 0;
        }
    }

    {
        int32_t   a2 = ((int32_t *)((char *)s1 + 0x9ec))[0];
        uint32_t  shift = *(volatile uint32_t *)0x4180a0u;
        ((int32_t *)(sl + 0x79c))[0] = ((int32_t *)((char *)s1 + 0x28c))[0];
        ((int32_t *)(sl + 0x7a0))[0] =
            I265eSlice_load_fn(0x4180b4u)(slice,
                                         (int32_t)((char *)s1 + 0x9d8),
                                         a2 << ((shift << 1) & 0x1f));
    }

    ((int32_t *)(sl + 0x77c))[0] = ((int32_t *)((char *)s1 + 0xad0))[0];
    ((int32_t *)(sl + 0x780))[0] = ((int32_t *)((char *)s1 + 0xad4))[0];

    if (*(volatile uint32_t *)0x4180c8u < 2) {
        int32_t v1 = ((int32_t *)(sl + 0x784))[0];
        int32_t t = v1 / 31 + v1;
        ((void **)sl)[0x7a5] = (uint32_t)(1u << (t & 0x1f)) & 0x5f4e4a53u ? 1 : 0;
    } else {
        ((void **)sl)[0x7a5] = 0;
    }

    return 0;
}
