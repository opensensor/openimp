extern void *VBMGetInstancePtr;

int32_t VBMFlushPool(int32_t arg1)
{
    void *(*getInstance)(void);
    void **slot;
    void *ent;
    int32_t i;

    getInstance = (void *(*)(void))&VBMGetInstancePtr;
    slot = (void **)((char *)getInstance() + (arg1 << 2));
    ent = *slot;

    if (ent == 0)
        return -1;

    if (*(int32_t *)((char *)ent + 0xd4) > 0) {
        int32_t local;
        i = 0;
        do {
            local = arg1;
            ((void (*)(int32_t *, int32_t))
                (*(void **)((char *)ent + 0x174)))(&local,
                    *(int32_t *)((char *)ent + 4));
            ent = *slot;
            i++;
        } while (i < *(int32_t *)((char *)ent + 0xd4));
    }
    return 0;
}
