int32_t interp_hv_pp_8_12x16(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t buf[144];
    int32_t *dst;
    int32_t tmp;

    dst = (int32_t *)(((uintptr_t)buf + 63) & ~31);

    interp_horiz_ps_8_12x16(arg1, arg2, dst, 12, arg5, 1);

    return filterVertical_sp_8_0x0(dst + 18, 12, arg3, arg4, 12, 16, arg6);
}
