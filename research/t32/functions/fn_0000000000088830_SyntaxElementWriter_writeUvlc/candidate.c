
int32_t SyntaxElementWriter_writeUvlc(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x181270;

    /* fragment 1: StackAccess */
    local_1c = s1;
    local_10 = gp;
    s1 = a1 + 1;
    local_24 = ra;
    local_20 = s2;
    local_18 = s0;

    /* fragment 2: Branch */
    if (s1 == 0) { goto SyntaxElementWriter_writeUvlc0x80; }

    /* fragment 3: CallSetup */
    s2 = a0;
    s0 = s0 ^ 31;
    s0 = s0 << 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)BitInterface_write)(*(uint32_t *)((char *)(a0) + 0), 0, ((s0 ^ 31) << 1) >> 1); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    a0 = *(uint32_t *)((char *)s2 + 0);
    a2 = s0 + 2;
    ra = local_24;
    s2 = local_20;
    s0 = local_18;
    a1 = s1;
    t9 = *(uint32_t *)((char *)gp + -27328);
    s1 = local_1c;
    a2 = a2 >> 1;

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 888a8:	03200008 	jr	t9 */
    /* asm: 888ac:	27bd0028 	addiu	sp,sp,40 */

SyntaxElementWriter_writeUvlc0x80:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 14804); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
