
int32_t sub_fb0c0(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{

    /* fragment 0: Arithmetic */
    a3 = a3 << 4;
    a2 = a2 + a3;

    /* fragment 1: Branch */
    *(uint16_t *)((char *)a1 + 2) = a2;
    goto gen_undistort_lut0x350;

gen_undistort_lut0x350:
    ;
    return 0;
}
