
int32_t CKWorkQueue_popHead(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 2344;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s4 = a1;
    s1 = a0 + 128;
    s3 = s0 + 24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    goto CKWorkQueue_popHead0x5c;

CKWorkQueue_popHead0x4c:
    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s3, s0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;

CKWorkQueue_popHead0x5c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    s2 = *(uint32_t *)((char *)(s0) + 200);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (s2 <= 0) { goto CKWorkQueue_popHead0x4c; }

    /* fragment 8: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    *(uint32_t *)((char *)s4 + 0) = (*(uint32_t *)((char *)(s0) + 124));
    t9 = t9 - 24368;
    *(uint32_t *)((char *)s0 + 124) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 124)) + 4));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 124)) + 4)) + 0) = (s0 + 120);
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s4) + 0)) + 0) = (*(uint32_t *)((char *)(s4) + 0));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s4) + 0)) + 4) = (*(uint32_t *)((char *)(s4) + 0));
    v0 = (uintptr_t)CKThreadSafeInteger_decr(s1);

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;
    ra = local_2c;
    s4 = local_28;
    s3 = local_24;
    s2 = local_20;
    s1 = local_1c;
    a0 = s0 + 72;
    t9 = *(uint32_t *)((char *)gp + -31396);
    s0 = local_18;

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ca4bc:	03200008 	jr	t9 */
    /* asm: ca4c0:	27bd0030 	addiu	sp,sp,48 */

CKThreadSafeInteger_decr:
    ;
    return (int32_t)v0;
}
