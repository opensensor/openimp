void OSD_RmemSetNewAddr(void *arg1, void *arg2)
{
    int32_t i;

    if (arg2 == 0)
        return;

    while (1) {
        if (arg1 == 0) {
            goto next_rmem;
        }

        i = *(int32_t *)((char *)arg2 + 0x10);

        if (*(int32_t *)((char *)arg1 + 0x24) == i) {
            goto do_store;
        }

    search_loop:
        arg1 = *(void **)((char *)arg1 + 0x120);
        if (arg1 == 0)
            goto next_rmem;

        if (*(int32_t *)((char *)arg1 + 0x24) != i)
            goto search_loop;

    do_store:
        *(int32_t *)((char *)arg1 + 0x24) = *(int32_t *)((char *)arg2 + 0x14);
        *(int32_t *)((char *)arg2 + 0x10) = *(int32_t *)((char *)arg2 + 0x14);

    next_rmem:
        arg2 = *(void **)((char *)arg2 + 0x4);
        if (arg2 == 0)
            break;
    }
}
