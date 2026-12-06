
int32_t ads_x4_64x48(uintptr_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x14ac7c;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32644);
    t9 = t9 - 4856;

    /* fragment 2: Branch */
    goto ads_x4_64x16;

ads_x4_64x16:
    ;
    return 0;
}
