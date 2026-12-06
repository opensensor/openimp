int32_t interp_hv_pp_8_64x32(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t buf[2560];
    int16_t *s0 = (int16_t *)(((uintptr_t)buf + 63) & ~31);
    char *s1 = arg3;
    int32_t s2 = arg4;

    interp_horiz_ps_8_64x32((char *)arg1, arg2, (int32_t)s0, 64, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)((char *)s0 + 0x180), 64, s1, s2, 64, 32, arg6);
}
