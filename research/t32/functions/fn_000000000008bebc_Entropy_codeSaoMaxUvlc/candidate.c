
int32_t Entropy_codeSaoMaxUvlc(uint32_t a0, uint32_t a1, uint32_t a2)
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
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17dbe4;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_24 = ra;
    local_20 = s2;
    local_1c = s1;
    local_18 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29580);
    if (a2 == 0) { goto Entropy_codeSaoMaxUvlc0x9c; }

    /* fragment 3: CallSetup */
    s0 = a1;
    s1 = a2;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Entropy_encodeBinEP)(a0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (s0 != 0) { goto Entropy_codeSaoMaxUvlc0x60; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeSaoMaxUvlc0x60:
    /* fragment 6: Arithmetic */
    a2 = s0 - 1;
    a1 = 1;
    a1 = a1 << a2;
    s0 = s0 < s1;
    a1 = a1 - 1;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    a2 = s0 + a2;
    a1 = a1 << s0;
    a0 = s2;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28924);

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8bf50:	03200008 	jr	t9 */
    /* asm: 8bf54:	27bd0028 	addiu	sp,sp,40 */

Entropy_codeSaoMaxUvlc0x9c:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 14272); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
