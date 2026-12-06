
int32_t sub_188258(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;

    /* fragment 0: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_IVS_DestroyBaseMoveInterface0x2c; }

    /* fragment 1: IndirectTailCall */
    /* unmatched fragment 1 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 188260:	03200008 	jr	t9 */
    /* asm: 188264:	00000000 	nop */

IMP_IVS_DestroyBaseMoveInterface0x2c:
    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18826c:	00000000 	nop */

    return 0;
}
