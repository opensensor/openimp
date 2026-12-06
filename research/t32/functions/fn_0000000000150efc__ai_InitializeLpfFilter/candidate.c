
int32_t _ai_InitializeLpfFilter(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb8ba4;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31900);
    if (a0 == 0) { goto _ai_InitializeLpfFilter0x40; }

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 150f1c:	8f828084 	lw	v0,-32636(gp) */
    /* asm: 150f20:	8c5956e8 	lw	t9,22248(v0) */
    /* asm: 150f24:	0320f809 	jalr	t9 */
    /* asm: 150f28:	00000000 	nop */

    /* fragment 4: Arithmetic */
    v0 = 0;

_ai_InitializeLpfFilter0x34:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

_ai_InitializeLpfFilter0x40:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 1004); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    v0 = -1;
    goto _ai_InitializeLpfFilter0x34;

    return (int32_t)v0;
}
