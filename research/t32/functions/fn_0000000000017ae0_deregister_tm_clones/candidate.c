
int32_t deregister_tm_clones(void)
{
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1f1fc0;

    /* fragment 1: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32740);
    v0 = *(uint32_t *)((char *)gp + -32744);
    a0 = a0 + 6832;
    v0 = v0 + 3;
    v0 = v0 - a0;
    v0 = v0 < 7;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28620);
    if (v0 != 0) { goto deregister_tm_clones0x3c; }

    /* fragment 3: Branch */
    if (t9 == 0) { goto deregister_tm_clones0x3c; }

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 17b14:	03200008 	jr	t9 */
    /* asm: 17b18:	00000000 	nop */

deregister_tm_clones0x3c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17b20:	00000000 	nop */

    return (int32_t)v0;
}
