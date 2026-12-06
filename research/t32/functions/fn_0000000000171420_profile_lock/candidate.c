
int32_t profile_lock(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x98680;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    local_20 = s1;
    v0 = *(uint32_t *)((char *)s0 + 25008);
    local_24 = ra;

    /* fragment 2: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 != 0) { goto profile_lock0x4c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s1 + 25012, 0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    v0 = 1;
    *(uint32_t *)((char *)s0 + 25008) = v0;

profile_lock0x4c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    a0 = s1 + 25012;

    /* fragment 7: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31428);
    s1 = local_20;

    /* fragment 8: IndirectTailCall */
    /* unmatched fragment 8 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 171480:	03200008 	jr	t9 */
    /* asm: 171484:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
