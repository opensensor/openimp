extern unsigned char g_framevolumes[];
extern unsigned char data_1b7410[];

int32_t VBMDumpPool(int32_t arg1) {
    char *pool_list;
    char *pool_entry;
    char *pool;
    char *frame_vol;
    char *vol;
    int32_t i;
    int32_t n;
    int32_t k;

    pool_list = (char *)VBMGetInstance();
    pool_entry = pool_list + (arg1 << 2);
    pool = *(char **)pool_entry;
    if (pool == 0)
        return 0;
    if (*(int32_t *)(pool + 0xd4) <= 0)
        return 0;

    n = 0;
    k = 0;
    do {
        vol = (char *)g_framevolumes;
        frame_vol = pool + 0x2b0 + k;
        i = 0;
        while (1) {
            i++;
            if (frame_vol == *(char **)vol)
                break;
            vol += 0x28;
            if (i == 30) {
                IMP_Log_Get_Option();
                trap(0);
            }
        }
        n++;
        k += 0xf8;
        imp_log_fun(3, IMP_Log_Get_Option(), 2, &data_1b7410,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/vbm.c", 0x525, "VBMDumpPool",
            "%s(%d):frame->pool_idx=%d, frame->index=%d, frameVol->ref=%d\n", "VBMDumpPool", 0x525,
            *(int32_t *)(frame_vol + 4), *(int32_t *)frame_vol,
            *(int32_t *)((char *)g_framevolumes + (i - 1) * 0x28 + 0xc));
        pool = *(char **)pool_entry;
    } while (n < *(int32_t *)(pool + 0xd4));

    return 0;
}
