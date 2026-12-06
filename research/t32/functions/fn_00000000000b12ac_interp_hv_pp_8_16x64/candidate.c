int interp_hv_pp_8_16x64(void *arg1, int arg2, char *arg3, int arg4, int arg5, int arg6)
{
    char buf[2304 + 32] __attribute__((aligned(32)));

    interp_horiz_ps_8_16x64(arg1, arg2, buf, 16, arg5, 1);
    return filterVertical_sp_8_0x0(buf + 96, 16, arg3, arg4, 16, 64, arg6);
}
