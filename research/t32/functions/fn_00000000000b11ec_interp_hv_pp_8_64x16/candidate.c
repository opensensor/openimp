int32_t interp_hv_pp_8_64x16(void* arg1, int32_t arg2, char* arg3,
                             int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *buf = (char *)0x40000000;

    interp_horiz_ps_8_64x16(arg1, arg2, buf, 64, arg5, 1);
    return filterVertical_sp_8_0x0(buf + 384, 64, arg3, arg4, 64, 16, arg6);
}
