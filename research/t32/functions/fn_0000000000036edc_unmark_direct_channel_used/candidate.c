
int32_t unmark_direct_channel_used(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 11204;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -29396)); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    a1 = 0;
    a2 = -1;
    v0 = *(uint32_t *)((char *)gp + -27892);
    a0 = v0 + 32;

unmark_direct_channel_used0x44:
    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);

    /* fragment 3: Branch */
    if (v1 == 0) { goto unmark_direct_channel_used0x5c; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 5: Branch */
    if (v1 == s0) { goto unmark_direct_channel_used0xb4; }

unmark_direct_channel_used0x5c:
    /* fragment 6: Arithmetic */
    v0 = v0 + 8;

    /* fragment 7: Branch */
    if (v0 != a0) { goto unmark_direct_channel_used0x44; }

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27472);
    if (a1 != 0) { goto unmark_direct_channel_used0x8c; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) - 31716, s0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    t9 = *(uint32_t *)((char *)gp + -27472);

unmark_direct_channel_used0x8c:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_broadcast)(*(uint32_t *)((char *)(gp) + -28904)); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_10;
    ra = local_1c;
    s0 = local_18;
    a0 = *(uint32_t *)((char *)gp + -29396);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 36f88:	03200008 	jr	t9 */
    /* asm: 36f8c:	27bd0020 	addiu	sp,sp,32 */

unmark_direct_channel_used0xb4:
    /* fragment 14: MemoryAccess */
    *(uint8_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = a2;

    /* fragment 15: Branch */
    a1 = 1;
    goto unmark_direct_channel_used0x5c;

    return (int32_t)v0;
}
