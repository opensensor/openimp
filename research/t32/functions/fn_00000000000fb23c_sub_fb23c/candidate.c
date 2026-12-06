
int32_t sub_fb23c(uintptr_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_38 = 0;

    /* fragment 0: Arithmetic */
    a1 = a1 << 4;
    a2 = a2 + a1;

    /* fragment 1: StackAccess */
    a1 = local_38;

    /* fragment 2: Branch */
    *(uint16_t *)((char *)a1 + 0) = a2;
    goto gen_undistort_lut0x360;

gen_undistort_lut0x360:
    ;
    return 0;
}
