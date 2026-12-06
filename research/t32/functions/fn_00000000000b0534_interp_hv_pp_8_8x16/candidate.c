int32_t interp_hv_pp_8_8x16(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t buffer[256];
    int16_t *aligned_buf = (int16_t *)(((uintptr_t)buffer + 31) & ~31);

    interp_horiz_ps_8_8x16(arg1, arg2, aligned_buf, 8, arg5, 1);

    return filterVertical_sp_8_0x0((int32_t)(aligned_buf + 24), 8, arg3, arg4, 8, 16, arg6);
}
