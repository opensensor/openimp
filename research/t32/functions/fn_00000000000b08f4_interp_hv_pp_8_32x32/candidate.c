int32_t interp_hv_pp_8_32x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4,
                             int32_t arg5, int32_t arg6)
{
    char buf[2560];
    char *tmp = (char *)(((uintptr_t)buf + 63) & ~(uintptr_t)31);

    interp_horiz_ps_8_32x32(arg1, arg2, tmp, 32, arg5, 1);
    return filterVertical_sp_8_0x0(tmp + 192, 32, arg3, arg4, 32, 32, arg6);
}
