void ISPOSD_RmemSetNewAddr(void *arg1, void *arg2)
{
    int32_t key;
    void *v0;

    if (arg2 == 0)
        return;

    for (;;) {
        if (arg1 == 0)
            goto next;
        key = *(int32_t *)((char *)arg2 + 0x10);
        v0 = arg1;
        if (*(int32_t *)((char *)arg1 + 0x4c) != key) {
            v0 = *(void **)((char *)v0 + 0x18);
            while (v0 != 0) {
                if (*(int32_t *)((char *)v0 + 0x4c) == key)
                    break;
                v0 = *(void **)((char *)v0 + 0x18);
            }
        }
        if (v0 != 0) {
            *(int32_t *)((char *)v0 + 0x4c) = *(int32_t *)((char *)arg2 + 0x14);
            *(int32_t *)((char *)arg2 + 0x10) = *(int32_t *)((char *)arg2 + 0x14);
        }
    next:
        arg2 = *(void **)((char *)arg2 + 0x4);
        if (arg2 == 0)
            break;
    }
}
