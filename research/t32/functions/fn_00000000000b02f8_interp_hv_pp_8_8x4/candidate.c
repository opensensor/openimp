/* 0xb02f8 */ extern int interp_horiz_ps_8_8x4(void*, int, void*, int, int, int) __attribute__((visibility("hidden")));

__attribute__((visibility("hidden")))
int32_t interp_hv_pp_8_8x4(void* arg1, int32_t arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char buf[208];
    char* aligned = (char*)(((uintptr_t)buf + 63) & ~(uintptr_t)31);

    interp_horiz_ps_8_8x4(arg1, arg2, aligned, 8, arg5, 1);
    return filterVertical_sp_8_0x0(aligned + 0x30, 8, arg3, arg4, 8, 4, arg6);
}
