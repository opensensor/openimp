int32_t interp_hv_pp_8_24x32(void *arg1, int32_t arg2, char *arg3,
                             int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[1904];
    void *aligned = (void *)(((uintptr_t)buf + 63) & ~(uintptr_t)0x1f);

    interp_horiz_ps_8_24x32(arg1, arg2, aligned, 24, arg5, 1);

    return filterVertical_sp_8_0x0((char *)aligned + 0x90, 24,
                                   arg3, arg4, 24, 32, arg6);
}
