int32_t VBMDestroyPool(int32_t arg1)
{
    uint32_t *slot;
    uint32_t *pool;
    int32_t count;
    uint32_t i;
    char *frame;
    uint32_t a0;
    uint32_t s7;
    int32_t cpu;

    if (arg1 >= 13)
        return -1;

    slot = (uint32_t *)((char *)VBMGetInstance() + (arg1 << 2));
    pool = (uint32_t *)*slot;
    if (pool == NULL)
        return -1;

    count = *(int32_t *)((char *)pool + 0xd4);
    if (count > 0) {
        i = 0;
        do {
            frame = (char *)pool + 0x2b0 + i * 0xf8;
            a0 = *(uint32_t *)(frame + 0x58);
            s7 = *(uint8_t *)(frame + 0x64);
            if (a0 != 0)
                free((void *)a0);
            del_frame_from_volume((uint32_t)frame);
            i = (i + 1) & 0xff;
        } while ((int32_t)i < *(int32_t *)((char *)pool + 0xd4));
    }

    if (arg1 == 0 && s7 == 3)
        goto after_first_free;

    a0 = *(uint32_t *)((char *)pool + 0x17c);
    if ((int32_t)a0 >= 0)
        IMP_PoolFree((int32_t)a0, (char *)pool + 0xd8, *(void **)((char *)pool + 0x158));
    else
        IMP_Free((char *)pool + 0xd8, *(void **)((char *)pool + 0x158));

after_first_free:
    cpu = system_get_cpu_type();
    if (cpu != 1)
        goto free_pool;

    if (*(uint16_t *)((char *)pool + 0x2a8) == (uint16_t)cpu) {
        a0 = *(uint32_t *)((char *)pool + 0x17c);
        if ((int32_t)a0 >= 0)
            IMP_PoolFree((int32_t)a0, (char *)pool + 0x180, *(void **)((char *)pool + 0x200));
        else
            IMP_Free((char *)pool + 0x180, *(void **)((char *)pool + 0x200));
    }

    if (*(uint16_t *)((char *)pool + 0x2aa) == 1) {
        a0 = *(uint32_t *)((char *)pool + 0x17c);
        if ((int32_t)a0 >= 0)
            IMP_PoolFree((int32_t)a0, (char *)pool + 0x214, *(void **)((char *)pool + 0x294));
        else
            IMP_Free((char *)pool + 0x214, *(void **)((char *)pool + 0x294));
    }

free_pool:
    free(pool);
    *slot = 0;
    return 0;
}
