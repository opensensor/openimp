int32_t IMP_ISP_OSD_Alloc(int32_t *arg1, void *arg2, int32_t arg3)
{
    char buf[148];
    int32_t *handle_ptr;
    int32_t handle;

    memset(buf, 0, 148);
    IMP_Alloc_direct(buf, arg3, (void *)0x1d9eb0, 1, 0);
    handle_ptr = *(int32_t **)(buf + 160);
    memcpy(handle_ptr, arg2, arg3);
    handle = *(int32_t *)(buf + 164);
    *arg1 = handle;
    return 0;
}
