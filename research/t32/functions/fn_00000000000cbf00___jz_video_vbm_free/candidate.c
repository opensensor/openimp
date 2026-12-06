extern unsigned char g_video_vbm_info[];
int32_t __jz_video_vbm_free(int32_t arg1, int32_t arg2)
{
    int32_t vbm_info = g_video_vbm_info;
    int32_t ret;
    int32_t i;
    int32_t s0;
    int32_t pool;
    void *ptr;
    void *vbm_entry;

    if (vbm_info == 0) {
        ret = imp_log_fun(5, IMP_Log_Get_Option(), 2, "VIDEOCOMMON",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
            0x71, "__jz_video_vbm_free", "video vbm info han't been init\n");
        if (arg2 == 0)
            return ret;
    } else if (arg2 == 0) {
        return vbm_info;
    }

    i = 0;
    s0 = 0;
    while (1) {
        int32_t *v1 = (int32_t *)((char *)g_video_vbm_info + 0x98 + i);
        int32_t a0 = *v1;
        s0 = i;
        i += 0x9c;
        if (arg2 == a0) {
            a0 = *(v1 - 1);
            if (a0 == 1) {
                if (arg1 < 0)
                    goto free_direct;
                goto free_pool;
            }
        }
        if (i == 0x9c0) {
            s0 = 0x9c0;
            imp_log_fun(5, IMP_Log_Get_Option(), 2, "VIDEOCOMMON",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/video/imp_video_common.c",
                0x7e, "__jz_video_vbm_free", "%s:can't free vaddr=%x\n", "__jz_video_vbm_free");
            if (arg1 < 0)
                goto free_direct;
            goto free_pool;
        }
    }

free_pool:
    pool = IMP_Encoder_GetPool(arg1);
    if (pool < 0)
        goto free_direct;
    ptr = (char *)g_video_vbm_info + s0;
    IMP_PoolFree(pool, ptr, *(uint32_t *)((char *)ptr + 0x80));
    return memset((char *)g_video_vbm_info + s0, 0, 0x9c);

free_direct:
    vbm_entry = (char *)g_video_vbm_info + s0;
    IMP_Free(vbm_entry, *(uint32_t *)((char *)vbm_entry + 0x80));
    return memset((char *)g_video_vbm_info + s0, 0, 0x9c);
}
