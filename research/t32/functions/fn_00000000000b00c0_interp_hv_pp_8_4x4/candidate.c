int32_t interp_hv_pp_8_4x4(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t buf[32];
    int32_t* s0 = (int32_t *)(((uintptr_t)buf + 63) & ~31);
    char* s1 = arg3;
    int32_t s2 = arg4;

    interp_horiz_ps_8_4x4(arg1, arg2, (int32_t)s0, 4, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(s0 + 6), 4, s1, s2, 4, 4, arg6);
}
