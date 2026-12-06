
int32_t CKWorkQueue_pushTail(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 2200;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s1 + 0) = (*(uint32_t *)((char *)(s0) + 120));
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    *(uint32_t *)((char *)s1 + 4) = (s0 + 120);
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 120)) + 4) = s1;
    t9 = t9 - 24464;
    *(uint32_t *)((char *)s0 + 120) = s1;
    v0 = (uintptr_t)CKThreadSafeInteger_incr(s0 + 128);

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;
    ra = local_24;
    s1 = local_20;
    a0 = s0 + 24;
    t9 = *(uint32_t *)((char *)gp + -31396);
    s0 = local_1c;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ca3c0:	03200008 	jr	t9 */
    /* asm: ca3c4:	27bd0028 	addiu	sp,sp,40 */

CKThreadSafeInteger_incr:
    ;
    return (int32_t)v0;
}
