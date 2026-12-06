extern unsigned char data_1b7410[];
extern unsigned char g_framevolumes[];
int32_t VBMUnlockFrameByVaddr(uint32_t vaddr)
{
    int32_t i;
    int32_t idx;
    uint32_t *fvol;
    uint32_t *mutex;
    uint32_t *frame;
    uint32_t ref;
    uint32_t pool_idx;
    uint32_t index;
    uint32_t *pool;
    uint32_t *pool_entry;
    uint32_t *pool_ops;
    uint32_t *pool_ops_vtbl;
    extern uint32_t print_cnt_vtv;
    for (i = 0; i < 30; i++) {
        fvol = g_framevolumes + i * 10;
        if (fvol[1] == vaddr)
            break;
    }
    if (i == 30) {
        if (print_cnt_vtv-- == 0) {
            for (i = 0; i < 30; i++) {
                fvol = g_framevolumes + i * 10;
                imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x73,
                    "vaddr_to_vol", "fval[%d].frame=%p\n", i, fvol[0]);
                imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x74,
                    "vaddr_to_vol", "fval[%d].vaddr=0x%x\n", i, fvol[1]);
                imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x75,
                    "vaddr_to_vol", "fval[%d].paddr=0x%x\n", i, fvol[2]);
                imp_log_fun(4, IMP_Log_Get_Option(), 2, &data_1b7410,
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x76,
                    "vaddr_to_vol", "fval[%d].ref=%d\n", i, fvol[3]);
            }
        }
        imp_log_fun(2, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xe5,
            "VBMUnlockFrameByVaddr", "vaddr=%x failed to get fvol\n", vaddr, 0);
        return -1;
    }
    idx = i;
    fvol = g_framevolumes + idx * 10;
    mutex = fvol + 4;
    frame = (uint32_t *)fvol[0];
    pthread_mutex_lock(mutex);
    ref = fvol[3];
    if (ref == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xa7, "vbm_unlock_vol",
            "%s(%d):fvol->ref=%d, fvol->frame->pool_idx=%d, fvol->frame->index=%d\n",
            "vbm_unlock_vol", 0xa7, ref, frame[1], frame[0]);
        pthread_mutex_unlock(mutex);
        return -1;
    }
    ((void **)fvol)[3] = ref - 1;
    if (ref != 1) {
        pthread_mutex_unlock(mutex);
        return 0;
    }
    pool = (uint32_t *)VBMGetInstance();
    pool_entry = (uint32_t *)pool[frame[1]];
    pool_ops = (uint32_t *)frame[9];
    pool_ops_vtbl = (uint32_t *)pool_ops[61];
    if ((int32_t)((int (*)(uint32_t, uint32_t))pool_ops_vtbl[0])(frame, pool_entry[1]) < 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0xb6, "vbm_unlock_vol",
            "%s:releaseFrame failed:frame->pool_idx=%d, frame->index=%d\n",
            "vbm_unlock_vol", frame[1], frame[0]);
    }
    pthread_mutex_unlock(mutex);
    return 0;
}
