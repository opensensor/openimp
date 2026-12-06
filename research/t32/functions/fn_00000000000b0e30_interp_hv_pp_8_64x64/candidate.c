int32_t interp_hv_pp_8_64x64(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[9120];
    char* s0 = (char *)(((uintptr_t)buf + 63) & ~31);
    char* s1 = arg3;
    int32_t s2 = arg4;

    interp_horiz_ps_8_64x64(arg1, arg2, (int32_t)s0, 64, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(s0 + 384), 64, s1, s2, 64, 64, arg6);
}
