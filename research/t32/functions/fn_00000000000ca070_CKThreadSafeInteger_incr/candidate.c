
int32_t CKThreadSafeInteger_incr(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 1488;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 72) = ((*(uint32_t *)((char *)(s0) + 72)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(s0 + 24); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;
    ra = local_1c;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s0 = local_18;

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ca0c8:	03200008 	jr	t9 */
    /* asm: ca0cc:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
