int32_t interp_hv_pp_8_16x32(char* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[1280];
    char* s0 = (char*)(((uintptr_t)buf + 63) & ~31);
    char* s1 = arg3;
    int32_t s2 = arg4;

    interp_horiz_ps_8_16x32(arg1, arg2, (int32_t)s0, 16, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(s0 + 96), 16, s1, s2, 16, 32, arg6);
}
