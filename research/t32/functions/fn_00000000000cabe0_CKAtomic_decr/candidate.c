
int32_t CKAtomic_decr(uintptr_t a0)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13eec0;

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32640);
    t9 = t9 - 24368;

    /* fragment 2: Branch */
    goto CKThreadSafeInteger_decr;

CKThreadSafeInteger_decr:
    ;
    return 0;
}
