extern unsigned char data_1b7410[];
extern unsigned char g_framevolumes[];
int32_t VBMUnLockFrame(int32_t *arg1)
{
    uint32_t pool_id;
    uint32_t i;
    int32_t *fvol;
    int32_t *fvol_base;
    void *mutex;
    int32_t ref;
    int32_t *frame;
    int32_t *pool;
    int32_t pool_idx;
    int32_t *pool_entry;
    int32_t (*release_frame)(void *, void *);
    int32_t ret;
    int32_t log_opt;

    if (((uintptr_t)arg1 & 0xf0ffffff) == 0x80ababab) {
        return 0;
    }

    pool_id = *(uint8_t *)((char *)arg1 + 0x64);
    i = 0;
    fvol = g_framevolumes;

    while (1) {
        if (arg1 == *(int32_t *)fvol) {
            if ((pool_id - 2) < 2) {
                return 0;
            }
            fvol_base = g_framevolumes + (i * 0x28);
            mutex = (char *)fvol_base + 0x10;
            pthread_mutex_lock(mutex);
            ref = *(int32_t *)((char *)fvol_base + 0xc);
            if (ref == 0) {
                log_opt = IMP_Log_Get_Option();
                frame = *(int32_t **)fvol_base;
                imp_log_fun(6, log_opt, 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xa7, "vbm_unlock_vol",
                    "%s(%d):fvol->ref=%d, fvol->frame->pool_idx=%d, fvol->frame->index=%d\n",
                    "vbm_unlock_vol", 0xa7, ref, *(int32_t *)((char *)frame + 4), *frame);
                pthread_mutex_unlock(mutex);
                return -1;
            }
            *(int32_t *)((char *)fvol_base + 0xc) = ref - 1;
            if (ref != 1) {
                pthread_mutex_unlock(mutex);
                return 0;
            }
            pool = (int32_t *)VBMGetInstance();
            frame = *(int32_t **)fvol_base;
            pool_idx = *(int32_t *)((char *)frame + 4);
            pool_entry = (int32_t *)((char *)pool + (pool_idx << 2));
            release_frame = (int32_t (*)(void *, void *))(*(int32_t *)((char *)*(int32_t *)((char *)arg1 + 0x24) + 0x178));
            ret = release_frame(frame, *(void **)((char *)*pool_entry + 4));
            if (ret < 0) {
                log_opt = IMP_Log_Get_Option();
                frame = *(int32_t **)fvol_base;
                imp_log_fun(6, log_opt, 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xb6, "vbm_unlock_vol",
                    "%s:releaseFrame failed:frame->pool_idx=%d, frame->index=%d\n",
                    "vbm_unlock_vol", *(int32_t *)((char *)frame + 4), *frame);
            }
            pthread_mutex_unlock(mutex);
            return 0;
        }
        i++;
        if (i == 30) {
            if ((pool_id - 2) < 2) {
                return 0;
            }
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, &data_1b7410,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xd3, "VBMUnLockFrame",
                "fvol is NULL, frame->pool_id=%d, frame->index=%d\n",
                *(int32_t *)((char *)arg1 + 4), *arg1);
            return -1;
        }
        fvol = (int32_t *)((char *)fvol + 0x28);
    }
}
