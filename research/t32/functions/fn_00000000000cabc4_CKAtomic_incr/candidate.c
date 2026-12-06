
int32_t CKAtomic_incr(uintptr_t a0)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13eedc;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32640);
    t9 = t9 - 24464;

    /* fragment 2: Branch */
    goto CKThreadSafeInteger_incr;

CKThreadSafeInteger_incr:
    ;
    return 0;
}
