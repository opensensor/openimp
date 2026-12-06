
int32_t i264e_sync_elem_list_push(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp + 84;
    gp = gp + t9;
    s1 = a0 + 12;
    local_10 = gp;
    s0 = a0;
    local_2c = a1;
    local_30 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 12, a1, a2); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 2: Branch */
    gp = local_10;
    if (v1 != v0) { goto i264e_sync_elem_list_push0x74; }

    /* fragment 3: CallSetup */
    s2 = s0 + 88;

i264e_sync_elem_list_push0x54:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s2, s1); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 == v1) { goto i264e_sync_elem_list_push0x54; }

i264e_sync_elem_list_push0x74:
    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)s0 + 8) = (v0 + 1);
    *(uint32_t *)((char *)((*(uint32_t *)((char *)(s0) + 0)) + (v0 << 3)) + 0) = local_2c;
    *(uint32_t *)((char *)((*(uint32_t *)((char *)(s0) + 0)) + (v0 << 3)) + 4) = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_10;
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    a0 = s0 + 40;
    t9 = *(uint32_t *)((char *)gp + -27472);
    s0 = local_18;

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 69b0c:	03200008 	jr	t9 */
    /* asm: 69b10:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
