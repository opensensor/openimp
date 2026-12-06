
int32_t i264e_threadpool_delete(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 2632;
    gp = gp + t9;
    s0 = a0 + 172;
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 172); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s1 + 0) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(s1 + 200); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 <= 0) { goto i264e_threadpool_delete0x9c; }

i264e_threadpool_delete0x6c:
    /* fragment 5: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 8)) + (s0 << 2)) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    v0 = s0 < v0;

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_threadpool_delete0x6c; }

i264e_threadpool_delete0x9c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s1 + 24); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s1 + 160); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_sync_elem_list_delete)(s1 + 296); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 8)); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_10;
    ra = local_24;
    s0 = local_1c;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s1 = local_20;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 6a5d8:	03200008 	jr	t9 */
    /* asm: 6a5dc:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
