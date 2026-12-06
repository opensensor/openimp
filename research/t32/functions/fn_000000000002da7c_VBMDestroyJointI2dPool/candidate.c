int32_t VBMDestroyJointI2dPool(uint32_t arg1)
{
    uint32_t count;
    uint32_t i;
    uint32_t item;
    uint32_t pool_id;
    uint32_t *instance_slot;
    uint32_t *pool;
    uint32_t *frame;

    if (arg1 >= 13) {
        return -1;
    }

    instance_slot = (uint32_t *)((char *)VBMGetInstance() + (arg1 << 2));
    pool = (uint32_t *)*(uint32_t *)((char *)instance_slot + 0x30);

    if (pool == 0) {
        return -1;
    }

    count = *(uint32_t *)((char *)pool + 0xd4);
    if (count > 0) {
        frame = (uint32_t *)((char *)pool + 0x2b0);
        i = 0;

        do {
            item = *(uint32_t *)((char *)frame + 0x58);
            i += 1;

            if (item != 0) {
                free((void *)item);
            }

            del_frame_from_volume((uint32_t)frame);
            frame = (uint32_t *)((char *)frame + 0xf8);
        } while (i < *(uint32_t *)((char *)pool + 0xd4));
    }

    pool_id = *(uint32_t *)((char *)pool + 0x17c);

    if ((int32_t)pool_id < 0) {
        IMP_Free((void *)((char *)pool + 0xd8), (void *)*(uint32_t *)((char *)pool + 0x158));
    } else {
        IMP_PoolFree((int32_t)pool_id, (void *)((char *)pool + 0xd8), (void *)*(uint32_t *)((char *)pool + 0x158));
    }

    free((void *)pool);
    *(uint32_t *)((char *)instance_slot + 0x30) = 0;

    return 0;
}
