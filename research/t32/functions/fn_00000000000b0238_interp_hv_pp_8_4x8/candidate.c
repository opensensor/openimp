int32_t interp_hv_pp_8_4x8(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[152];
    void* s0;
    char* s1;
    int32_t s2;
    int32_t v0;

    s0 = (void *)(((uintptr_t)buf + 63) & ~31);
    s1 = arg3;
    s2 = arg4;

    interp_horiz_ps_8_4x8(arg1, arg2, s0, 4, arg5, 1);

    v0 = filterVertical_sp_8_0x0((int32_t)((char *)s0 + 24), 4, s1, s2, 4, 8, arg6);

    return v0;
}
