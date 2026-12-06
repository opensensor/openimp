
int32_t mark_direct_channel_used(uint32_t a0)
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
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 11360;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -29396)); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v0 = 0;
    a1 = 4;
    a2 = *(uint32_t *)((char *)gp + -27892);
    v1 = a2;

mark_direct_channel_used0x44:
    /* fragment 2: MemoryAccess */
    a0 = *(uint8_t *)((char *)v1 + 0);

    /* fragment 3: Branch */
    v1 = v1 + 8;
    if (a0 == 0) { goto mark_direct_channel_used0x70; }

    /* fragment 4: Arithmetic */
    v0 = v0 + 1;

    /* fragment 5: Branch */
    if (v0 != a1) { goto mark_direct_channel_used0x44; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -29396);
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 8: IndirectTailCall */
    /* unmatched fragment 8 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 36ea8:	03200008 	jr	t9 */
    /* asm: 36eac:	27bd0020 	addiu	sp,sp,32 */

mark_direct_channel_used0x70:
    /* fragment 9: Arithmetic */
    v0 = v0 << 3;
    v0 = a2 + v0;

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)v0 + 4) = s0;
    ra = local_1c;
    s0 = local_18;
    a0 = *(uint32_t *)((char *)gp + -29396);
    t9 = *(uint32_t *)((char *)gp + -31244);
    v1 = 1;
    *(uint8_t *)((char *)v0 + 0) = v1;

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 36ed4:	03200008 	jr	t9 */
    /* asm: 36ed8:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
