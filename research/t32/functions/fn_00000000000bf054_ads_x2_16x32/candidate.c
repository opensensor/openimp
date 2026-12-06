
int32_t ads_x2_16x32(uintptr_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x14aa4c;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32644);
    t9 = t9 - 4204;

    /* fragment 2: Branch */
    goto ads_x2_32x64;

ads_x2_32x64:
    ;
    return 0;
}
