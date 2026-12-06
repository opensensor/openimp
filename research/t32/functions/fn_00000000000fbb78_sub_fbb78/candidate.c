
int32_t sub_fbb78(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t t0 = 0;

    /* fragment 0: Arithmetic */
    t0 = t0 << 4;
    a2 = a2 + t0;

    /* fragment 1: Branch */
    *(uint16_t *)((char *)a1 + 2) = a2;
    goto ldc_param_to_lut0x5b4;

ldc_param_to_lut0x5b4:
    ;
    return 0;
}
