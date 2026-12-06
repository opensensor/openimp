extern unsigned char g_framevolumes[];
int32_t VBMReleaseJointI2dPool(int32_t arg1, int32_t *arg2)
{
    void *pool;
    int32_t *pool_entry;
    int32_t *frame;
    int32_t i;
    int32_t ret;
    int32_t pool_idx;
    int32_t frame_idx;
    int32_t log_opt;
    int32_t (*release_frame)(int32_t *, int32_t);
    int32_t *mutex;

    pool = (char *)VBMGetInstance() + (arg1 << 2);
    if (*(int32_t *)((char *)pool + 0x30) == 0) {
        return -1;
    }
    frame = (int32_t *)g_framevolumes;
    for (i = 0; i < 30; i++) {
        if (*frame == (int32_t)arg2) {
            break;
        }
        frame = (int32_t *)((char *)frame + 0x28);
    }

    if (i == 30) {
        mutex = NULL;
    } else {
        mutex = (int32_t *)((char *)g_framevolumes + i * 0x28);
    }

    pthread_mutex_lock((char *)mutex + 0x10);

    release_frame = *(void (**)(void *, void *))((char *)arg2 + 0x24);
    ret = release_frame(arg2, *(int32_t *)((char *)(*(int32_t *)((char *)pool + 0x30)) + 4));

    pthread_mutex_unlock((char *)mutex + 0x10);

    if (ret >= 0) {
        return 0;
    }

    log_opt = IMP_Log_Get_Option();
    pool_idx = *(int32_t *)((char *)arg2 + 4);
    frame_idx = *(int32_t *)arg2;

    imp_log_fun(6, log_opt, 2, (void *)0x1b7410,
        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c",
        0x477, "VBMReleaseJointI2dPool",
        "%s:releaseFrame failed:frame->pool_idx=%d, frame->index=%d\n",
        "VBMReleaseJointI2dPool", pool_idx, frame_idx);

    return 0;
}
