int32_t interp_hv_pp_8_16x4(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t buf[192];
    int16_t *aligned_buf;
    int32_t result;

    aligned_buf = (int16_t *)(((uintptr_t)buf + 31) & ~31);

    interp_horiz_ps_8_16x4(arg1, arg2, aligned_buf, 16, arg5, 1);

    result = filterVertical_sp_8_0x0((int32_t)(aligned_buf + 48), 16, arg3, arg4, 16, 4, arg6);

    return result;
}
