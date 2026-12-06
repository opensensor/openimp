extern unsigned char data_1b7410[];
extern unsigned char g_framevolumes[];
int32_t VBMUnlockFrameByPaddr(int32_t arg1)
{
    int32_t i = 0;
    int32_t *paddr_ptr = (int32_t *)((char *)g_framevolumes + 8);
    int32_t found = 0;
    int32_t offset;
    int32_t *fvol;
    void *mutex;
    void *frame;
    int32_t ref;
    int32_t ret;
    void *vbm_inst;
    void *pool;
    int32_t pool_idx;
    int32_t *pool_entry;
    int32_t (*releaseFrame)(void *, int32_t);
    int32_t log_opt;

    while (1) {
        if (arg1 == *paddr_ptr) {
            found = 1;
            break;
        }
        i++;
        if (i == 30) {
            log_opt = IMP_Log_Get_Option();
            imp_log_fun(6, log_opt, 2, &data_1b7410, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 251, "VBMUnlockFrameByPaddr", "%s(): not found paddr\n", "VBMUnlockFrameByPaddr");
            return -1;
        }
        paddr_ptr = (int32_t *)((char *)paddr_ptr + 40);
    }

    if (!found) {
        return -1;
    }

    offset = i * 40;
    fvol = (int32_t *)((char *)g_framevolumes + offset);
    mutex = (void *)((char *)fvol + 16);
    frame = *(void **)fvol;

    pthread_mutex_lock(mutex);

    ref = fvol[3];
    if (ref == 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1b7410, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 167, "vbm_unlock_vol", "%s(%d):fvol->ref=%d, fvol->frame->pool_idx=%d, fvol->frame->index=%d\n", "vbm_unlock_vol", 167, fvol[3], *(int32_t *)((char *)frame + 4), *(int32_t *)frame);
        pthread_mutex_unlock(mutex);
        return -1;
    }

    ((void **)fvol)[3] = ref - 1;

    if (ref != 1) {
        pthread_mutex_unlock(mutex);
        return 0;
    }

    vbm_inst = VBMGetInstance();
    pool = *(void **)((char *)frame + 36);
    pool_idx = *(int32_t *)((char *)frame + 4);
    pool_entry = (int32_t *)((char *)vbm_inst + (pool_idx << 2));
    releaseFrame = (int32_t (*)(void *, int32_t)) *(void **)((char *)pool + 376);
    
    ret = releaseFrame(frame, *(int32_t *)((char *)*pool_entry + 4));

    if (ret < 0) {
        log_opt = IMP_Log_Get_Option();
        imp_log_fun(6, log_opt, 2, &data_1b7410, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 182, "vbm_unlock_vol", "%s:releaseFrame failed:frame->pool_idx=%d, frame->index=%d\n", "vbm_unlock_vol", *(int32_t *)((char *)frame + 4), *(int32_t *)frame);
    }

    pthread_mutex_unlock(mutex);
    return 0;
}
