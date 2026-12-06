int32_t interp_hv_pp_8_8x8(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t buf[15][8];
    int32_t *buf_ptr = (int32_t *)buf;
    
    interp_horiz_ps_8_8x8(arg1, arg2, (int32_t)buf_ptr, 8, arg5, 1);
    
    return filterVertical_sp_8_0x0((int32_t)buf_ptr + 0x30, 8, arg3, arg4, 8, 8, arg6);
}
