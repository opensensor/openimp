
int32_t SyntaxElementWriter_writeSvlc(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t t9 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1811c8;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (a1 <= 0) { goto SyntaxElementWriter_writeSvlc0x20; }

    /* fragment 2: Arithmetic */
    a1 = a1 << 1;

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 888f0:	03200008 	jr	t9 */
    /* asm: 888f4:	24a5ffff 	addiu	a1,a1,-1 */

SyntaxElementWriter_writeSvlc0x20:
    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 888f8:	00052823 	negu	a1,a1 */

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 888fc:	03200008 	jr	t9 */
    /* asm: 88900:	00052840 	sll	a1,a1,0x1 */

    return 0;
}
