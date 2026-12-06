int32_t interp_hv_pp_8_48x64(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buffer[6848];
    char* s0 = (char *)(((uintptr_t)buffer + 63) & ~31);
    char* s1 = arg3;
    char* s2 = (char *)arg4;

    interp_horiz_ps_8_48x64(arg1, arg2, s0, 48, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(s0 + 288), 48, s1, (int32_t)s2, 48, 64, arg6);
}
