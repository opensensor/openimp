int32_t IMP_OSD_DestroyRgn_ISP(int32_t arg1, int32_t arg2)
{
    void *sem;
    void *entry;
    void *region;
    void *node;
    void *prev;
    void *next;
    void *head;
    void *tail;
    void *pool;
    void *mem;
    uint8_t *sem_u8;
    uint8_t *entry_u8;
    uint8_t *region_u8;
    uint8_t *node_u8;
    uint8_t *prev_u8;
    uint8_t *next_u8;
    uint8_t *head_u8;
    uint8_t *tail_u8;
    uint8_t *pool_u8;
    uint8_t *mem_u8;
    uint32_t sem_u32;
    uint32_t entry_u32;
    uint32_t region_u32;
    uint32_t node_u32;
    uint32_t prev_u32;
    uint32_t next_u32;
    uint32_t head_u32;
    uint32_t tail_u32;
    uint32_t pool_u32;
    uint32_t mem_u32;
    uint32_t log_opt;
    uint32_t ret;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t s4;
    uint32_t s5;
    uint32_t s6;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t region_off;
    uint32_t node_off;
    uint32_t entry_off;
    uint32_t count;
    uint32_t mem_handle;
    uint32_t free_ret;

    s0 = (uint32_t)arg1;
    s6 = (uint32_t)arg2;

    if (s0 >= 5) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x305, "IMP_OSD_DestroyRgn_ISP", "[%s][%d]\tchn is invalid\n", "IMP_OSD_DestroyRgn_ISP", 0x305, s0);
        return -1;
    }

    sem = getIspOsd();
    s1 = (uint32_t)(uintptr_t)sem;

    if (sem == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x30b, "IMP_OSD_DestroyRgn_ISP", "[%s][%d], pIsposd is null,resource has been destroyed\n", "IMP_OSD_DestroyRgn_ISP", 0x30b);
        return -1;
    }

    sem_u8 = (uint8_t *)sem;
    if ((int32_t)s6 >= (int32_t)sem_u8[0xad4] || (int32_t)s6 < 0) {
        log_opt = IMP_Log_Get_Option();
        sem_u8 = (uint8_t *)sem;
        imp_log_fun(5, log_opt, 2, "ISPOSD", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/isp_osd.c", 0x30f, "IMP_OSD_DestroyRgn_ISP", "[%s][%d] ISPOSD Invalidate handle(%d)\n", "IMP_OSD_DestroyRgn_ISP", 0x30f, s6, sem_u8[0xad4]);
        return 0;
    }

    s4 = s0 << 2;
    s2 = s0 << 4;
    s5 = s6 << 2;
    s3 = s6 << 4;

    region_off = (((((s2 - s4 - s0) << 2) - s0) << 4));
    node_off = (((s3 - s5) << 3) - (s3 - s5));
    entry_off = region_off + node_off;

    entry = (void *)((uintptr_t)sem + entry_off);
    entry_u8 = (uint8_t *)entry;

    if (entry_u8[0x61] != 0) {
        IMP_OSD_ShowRgn_ISP(s0, s6, 0);
    }

    sem_wait(sem);

    region_off = (((((s2 - s4 - s0) << 2) - s0) << 4));
    node_off = (((s3 - s5) << 3) - (s3 - s5));
    entry_off = region_off + node_off;

    entry = (void *)((uintptr_t)sem + entry_off);
    entry_u32 = *(uint32_t *)((char *)entry + 0x30);

    if (entry_u32 != 1) {
        sem_post(sem);
        return 0;
    }

    count = *(uint32_t *)((char *)entry + 0x28);

    if (count != entry_u32) {
        sem_post(sem);
        return 0;
    }

    region = (void *)((uintptr_t)sem + region_off);
    node = (void *)((uintptr_t)sem + node_off + 0x20);

    head = *(void **)((char *)region + 0x18);

    if (node == head) {
        tail = *(void **)((char *)region + 0x1c);

        if (node == tail) {
            region = (void *)((uintptr_t)sem + region_off);
            *(void **)((char *)region + 0x1c) = 0;
            *(void **)((char *)region + 0x18) = 0;
        } else {
            next = *(void **)((char *)entry + 0x38);
            *(void **)((char *)region + 0x18) = next;
            *(void **)((char *)next + 0x14) = 0;
        }
    } else {
        tail = *(void **)((char *)region + 0x1c);

        if (node == tail) {
            prev = *(void **)((char *)entry + 0x34);
            *(void **)((char *)region + 0x1c) = prev;
            *(void **)((char *)prev + 0x18) = 0;
        } else {
            prev = *(void **)((char *)entry + 0x34);
            next = *(void **)((char *)entry + 0x38);
            *(
}
}
}
