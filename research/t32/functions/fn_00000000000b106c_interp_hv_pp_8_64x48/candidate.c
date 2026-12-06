#pragma GCC optimize("no-pic")
#pragma GCC optimize("no-mips-((char *)entry_gp)")

int32_t interp_hv_pp_8_64x48(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf_raw[7072 + 32];
    char* buf = (char*)(((uintptr_t)buf_raw + 63) & ~(uintptr_t)31);

    interp_horiz_ps_8_64x48(arg1, arg2, buf, 64, arg5, 1);
    return filterVertical_sp_8_0x0(buf + 384, 64, arg3, arg4, 64, 48, arg6);
}
