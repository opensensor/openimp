
int32_t SEI_writeSEI(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x143848;

    /* fragment 1: Branch */
    int _bc_a2_1 = a2 == v0;
    v0 = 137;
    if (_bc_a2_1) { goto SEI_writeSEI0x6c; }

    /* fragment 2: Branch */
    int _bc_a2_2 = a2 == v0;
    v0 = 144;
    if (_bc_a2_2) { goto SEI_writeSEI0x78; }

    /* fragment 3: Branch */
    int _bc_a2_3 = a2 == v0;
    v0 = 132;
    if (_bc_a2_3) { goto SEI_writeSEI0x8c; }

    /* fragment 4: Branch */
    int _bc_a2_4 = a2 == v0;
    v0 = 129;
    if (_bc_a2_4) { goto SEI_writeSEI0x98; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28660);
    if (a2 == v0) { goto SEI_writeSEI0xa4; }

    /* fragment 6: Branch */
    v0 = 1;
    if (a2 == 0) { goto SEI_writeSEI0x60; }

    /* fragment 7: Branch */
    int _bc_a2_7 = a2 == v0;
    v0 = 6;
    if (_bc_a2_7) { goto SEI_writeSEI0xac; }

    /* fragment 8: Branch */
    int _bc_a2_8 = a2 == v0;
    v0 = 4;
    if (_bc_a2_8) { goto SEI_writeSEI0xb8; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29092);
    if (a2 == v0) { goto SEI_writeSEI0x84; }

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: c62b4:	00000000 	nop */

SEI_writeSEI0x60:
    /* fragment 12: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31568);

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62bc:	03200008 	jr	t9 */
    /* asm: c62c0:	00000000 	nop */

SEI_writeSEI0x6c:
    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31096);

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62c8:	03200008 	jr	t9 */
    /* asm: c62cc:	00000000 	nop */

SEI_writeSEI0x78:
    /* fragment 16: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29480);

    /* fragment 17: IndirectTailCall */
    /* unmatched fragment 17 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62d4:	03200008 	jr	t9 */
    /* asm: c62d8:	00000000 	nop */

SEI_writeSEI0x84:
    /* fragment 18: IndirectTailCall */
    /* unmatched fragment 18 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62dc:	03200008 	jr	t9 */
    /* asm: c62e0:	00000000 	nop */

SEI_writeSEI0x8c:
    /* fragment 19: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31716);

    /* fragment 20: IndirectTailCall */
    /* unmatched fragment 20 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62e8:	03200008 	jr	t9 */
    /* asm: c62ec:	00000000 	nop */

SEI_writeSEI0x98:
    /* fragment 21: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30532);

    /* fragment 22: IndirectTailCall */
    /* unmatched fragment 22 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62f4:	03200008 	jr	t9 */
    /* asm: c62f8:	00000000 	nop */

SEI_writeSEI0xa4:
    /* fragment 23: IndirectTailCall */
    /* unmatched fragment 23 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c62fc:	03200008 	jr	t9 */
    /* asm: c6300:	00000000 	nop */

SEI_writeSEI0xac:
    /* fragment 24: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28740);

    /* fragment 25: IndirectTailCall */
    /* unmatched fragment 25 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c6308:	03200008 	jr	t9 */
    /* asm: c630c:	00000000 	nop */

SEI_writeSEI0xb8:
    /* fragment 26: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31384);

    /* fragment 27: IndirectTailCall */
    /* unmatched fragment 27 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: c6314:	03200008 	jr	t9 */
    /* asm: c6318:	00000000 	nop */

    return (int32_t)v0;
}
