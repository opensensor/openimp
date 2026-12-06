int32_t interp_hv_pp_8_32x8(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int32_t buf[256];
    int32_t* aligned_buf = (int32_t *)(((uintptr_t)buf + 63) & ~31);
    int32_t* temp_buf = aligned_buf + 48;
    int32_t result;

    interp_horiz_ps_8_32x8(arg1, arg2, aligned_buf, 32, arg5, 1);
    result = filterVertical_sp_8_0x0(temp_buf, 32, arg3, arg4, 32, 8, arg6);

    return result;
}
