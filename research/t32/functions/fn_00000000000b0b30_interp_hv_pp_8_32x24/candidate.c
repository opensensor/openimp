#pragma GCC optimize ("no-pic")

int32_t interp_hv_pp_8_32x24(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[2048];
    char *s0 = (char *)(((uintptr_t)buf + 63) & ~(uintptr_t)31);

    interp_horiz_ps_8_32x24(arg1, arg2, s0, 32, arg5, 1);
    return filterVertical_sp_8_0x0(s0 + 192, 32, arg3, arg4, 32, 24, arg6);
}
