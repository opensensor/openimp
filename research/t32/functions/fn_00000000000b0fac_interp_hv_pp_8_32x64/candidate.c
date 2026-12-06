int32_t interp_hv_pp_8_32x64(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[4576];
    char *s0 = (char *)(((uintptr_t)buf + 63) & ~31);
    char *s1 = arg3;
    char *s2 = (char *)arg4;

    interp_horiz_ps_8_32x64(arg1, arg2, s0, 32, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(s0 + 192), 32, s1, (int32_t)s2, 32, 64, arg6);
}
