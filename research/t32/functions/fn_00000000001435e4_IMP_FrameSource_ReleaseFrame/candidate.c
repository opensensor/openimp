int32_t IMP_FrameSource_ReleaseFrame(int32_t chnNum, void *frame)
{
    int32_t s1;
    int32_t s2;
    int32_t s0;
    int32_t count;
    int32_t log_opt;
    void *fs;
    void *mutex;
    void *base;
    void *head;
    void *node;
    void *prev;
    void *next;
    void *list;
    void *tail;
    int32_t paddr;
    int32_t chn_offset;

    if (chnNum >= 12) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, "Framesource",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
            0xdf6, "IMP_FrameSource_ReleaseFrame",
            "%s(): Invalid chnNum %d\n", "IMP_FrameSource_ReleaseFrame", chnNum);
        return 0x80010001;
    }

    s1 = chnNum << 2;
    s2 = chnNum << 4;
    fs = get_framesource();
    s0 = (s1 + s2 - chnNum) << 6;
    mutex = (void *)((char *)fs + s0 + 0x2b0);
    base = (void *)((char *)fs + s0);

    pthread_mutex_lock(mutex);

    count = *(int32_t *)((char *)base + 0x248);
    if (count > 0) {
        head = *(void **)((char *)base + 0x2cc);
        node = *(void **)((char *)head + 4);

        if (head != node) {
            do {
                paddr = *(int32_t *)node;
                if (paddr == (int32_t)(uintptr_t)frame) {
                    chn_offset = (s1 + s2 - chnNum) << 6;
                    if (*(int32_t *)((char *)fs + chn_offset + 0x24c) != 0) {
                        VBMUnlockFrameByPaddr(*(int32_t *)((char *)frame + 0x18));
                    }

                    prev = *(void **)((char *)node + 0x8);
                    next = *(void **)((char *)node + 0x4);

                    *(void **)((char *)prev + 0x4) = next;
                    *(void **)((char *)next + 0x8) = prev;

                    *(void **)((char *)node + 0x8) = node;
                    *(void **)((char *)node + 0x4) = node;

                    list = *(void **)((char *)fs + chn_offset + 0x2d0);
                    tail = *(void **)((char *)list + 0x8);

                    *(void **)((char *)tail + 0x4) = node;
                    *(void **)((char *)node + 0x8) = tail;
                    *(void **)((char *)node + 0x4) = list;
                    *(void **)((char *)list + 0x8) = node;

                    break;
                }

                node = *(void **)((char *)node + 0x4);
            } while (head != node);
        }
    }

    pthread_mutex_unlock(mutex);

    s1 = s1 + s2;
    s1 = s1 - chnNum;
    s1 = s1 << 6;
    s1 = (int32_t)((char *)fs + s1);

    log_opt = IMP_Log_Get_Option();
    imp_log_fun(2, log_opt, 2, "Framesource",
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
        0xe0c, "IMP_FrameSource_ReleaseFrame",
        "%s chnNum:%d\n", "IMP_FrameSource_ReleaseFrame",
        *(int32_t *)((char *)s1 + 0x20));

    return 0;
}
