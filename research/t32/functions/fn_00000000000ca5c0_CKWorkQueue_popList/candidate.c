
int32_t CKWorkQueue_popList(uintptr_t a0, uintptr_t a1)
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
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 2848;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    s0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 124);
    v1 = s1 + 120;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == v1) { goto CKWorkQueue_popList0x54; }

CKWorkQueue_popList0x40:
    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    if (s0 == v0) { goto CKWorkQueue_popList0x70; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 5: Branch */
    if (v0 != v1) { goto CKWorkQueue_popList0x40; }

CKWorkQueue_popList0x54:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    a0 = s1;

    /* fragment 8: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31244);
    s1 = local_20;

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ca628:	03200008 	jr	t9 */
    /* asm: ca62c:	27bd0028 	addiu	sp,sp,40 */

CKWorkQueue_popList0x70:
    /* fragment 10: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(v0) + 0)) + 4) = (*(uint32_t *)((char *)(v0) + 4));
    t9 = t9 - 24368;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(v0) + 4)) + 0) = (*(uint32_t *)((char *)(v0) + 0));
    *(uint32_t *)((char *)s0 + 0) = s0;
    *(uint32_t *)((char *)s0 + 4) = s0;
    v0 = (uintptr_t)CKThreadSafeInteger_decr(s1 + 128, *(uint32_t *)((char *)(v0) + 4));

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(s1 + 72); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_10;
    ra = local_24;
    s0 = local_1c;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s1 = local_20;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: ca680:	03200008 	jr	t9 */
    /* asm: ca684:	27bd0028 	addiu	sp,sp,40 */

CKThreadSafeInteger_decr:
    ;
    return (int32_t)v0;
}
