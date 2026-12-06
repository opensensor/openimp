
int32_t __jz_imp_video_push_queue_head(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 10176;
    gp = gp + t9;
    local_10 = gp;
    s0 = a1;
    s1 = a2;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    gp = local_10;
    ra = local_24;
    *(uint32_t *)((char *)s1 + 4) = v0;
    v0 = *(uint32_t *)((char *)s0 + 4);
    *(uint32_t *)((char *)s1 + 0) = s0;
    a0 = s2;
    *(uint32_t *)((char *)v0 + 0) = s1;
    s2 = local_20;
    *(uint32_t *)((char *)s0 + 4) = s1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s1 = local_1c;
    s0 = local_18;

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: cc2cc:	03200008 	jr	t9 */
    /* asm: cc2d0:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
