extern unsigned char g_framevolumes[];
int32_t VBMFlushFrame(int32_t arg1) {
    int i = 0;
    if (arg1 >= 13) {
        return -1;
    }

    void *pool = VBMGetInstance();
    void *frame = *(void **)((char *)pool + (arg1 << 2));

    if (frame == 0) {
        return -1;
    }

    int32_t count = *(int32_t *)((char *)frame + 0xd4);
    if (count <= 0) {
        return 0;
    }

    void *g_framevolumes = *(void **)0x2020f0;
    char *s4 = (char *)frame + 0x2b0;
    int32_t s1 = 0;
    int32_t s6 = 0;
    int32_t v0_5 = 0;
    int32_t v1_2 = 0;

    while (1) {
        void *v0 = g_framevolumes;
        int32_t s0 = 0;
        int32_t s3 = 0;
        void *mutex = 0;

        while (1) {
            s0 += 1;
            if (*(void **)v0 == s4) {
                s0 -= 1;
                v0_5 = s0 << 3;
                v1_2 = s0 << 5;
                s3 = v0_5 + v1_2;
                mutex = (char *)g_framevolumes + s3 + 0x10;
                break;
            }
            v0 = (char *)v0 + 40;
            if (s0 == 30) {
                IMP_Log_Get_Option();
                return -1;
            }
        }

        int32_t i;
        do {
            pthread_mutex_lock(mutex);
            int32_t s0_4 = *(int32_t *)((char *)g_framevolumes + s3 + 0xc);
            pthread_mutex_unlock(mutex);

            if (s0_4 <= 0) {
                goto label_2defc;
            }

            s1 += 1;
            if (s1 - 1 >= 1000) {
                break;
            }
            i = usleep(10000);
        } while (i == 0);

        if (s1 >= 1000) {
            break;
        }

    label_2defc:
        s6 += 1;
        s4 = s4 + 248;
        if (s6 >= count) {
            return 0;
        }
    }

    if (s1 >= 1000) {
        IMP_Log_Get_Option();
        imp_log_fun(5, 0, 2, (void *)0x1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x41a, "VBMFlushFrame",
            "frame:pool_idx=%d, index=%d, ref=%d, virAddr=%x maybe deadlocked\n",
            *(int32_t *)(s4 + 0x1c), *(int32_t *)s4,
            *(int32_t *)((char *)g_framevolumes + v0_5 + v1_2 + 0xc),
            *(int32_t *)(s4 + 0x1c), 0);
        return -1;
    }

    return 0;
}
