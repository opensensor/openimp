
int32_t SEIMasteringDisplayColorVolume_writeSEI(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 15552;
    gp = gp + t9;
    local_20 = s2;
    local_1c = s1;
    local_18 = s0;
    local_10 = gp;
    local_24 = ra;
    s0 = a0;
    s1 = a0 + 12;
    s2 = a0 + 18;

SEIMasteringDisplayColorVolume_writeSEI0x30:
    /* fragment 1: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, *(uint16_t *)((char *)(s1) + 0), 16); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    s1 = s1 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, *(uint16_t *)((char *)(s1) + 6), 16); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_10;
    if (s1 != s2) { goto SEIMasteringDisplayColorVolume_writeSEI0x30; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, *(uint16_t *)((char *)(s0) + 24), 16); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, *(uint16_t *)((char *)(s0) + 26), 16); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s0, *(uint32_t *)((char *)(s0) + 28), 32); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_10;
    a1 = *(uint32_t *)((char *)s0 + 32);
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31852);
    s0 = local_18;
    a2 = 32;

    /* fragment 8: IndirectTailCall */
    /* unmatched fragment 8 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c5eb0:	03200008 	jr	t9 */
    /* asm: c5eb4:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
