
int32_t i264e_thread_notify_wait(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp + 32280;
    gp = gp + t9;
    s0 = a0 + 888;
    local_10 = gp;
    s1 = a0;
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 888); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 832);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_thread_notify_wait0x5c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s1 + 912, s0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;

i264e_thread_notify_wait0x5c:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)s2 + 0) = 0;
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s0 = local_18;

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 71d00:	03200008 	jr	t9 */
    /* asm: 71d04:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
