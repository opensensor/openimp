
int32_t Entropy_writeEpExGolomb(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17de08;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t1 = 0;
    if (v0 != 0) { goto Entropy_writeEpExGolomb0x88; }

    /* fragment 3: Arithmetic */
    v0 = 0;

    /* fragment 4: Branch */
    t3 = 1;
    goto Entropy_writeEpExGolomb0x3c;

Entropy_writeEpExGolomb0x38:
    /* fragment 5: Arithmetic */
    t1 = a3;

Entropy_writeEpExGolomb0x3c:
    /* fragment 6: Arithmetic */
    a3 = t1 + 1;
    t0 = a3 + a2;
    a1 = a1 - v1;
    v1 = t3 << t0;
    v0 = v0 << 1;
    t2 = a1 < v1;

    /* fragment 7: Branch */
    v0 = v0 + 1;
    if (t2 == 0) { goto Entropy_writeEpExGolomb0x38; }

    /* fragment 8: Arithmetic */
    v0 = v0 << 1;
    v0 = v0 << t0;
    a2 = t1 + 2;

Entropy_writeEpExGolomb0x68:
    /* fragment 9: Arithmetic */
    a2 = t0 + a2;
    v1 = a2 < 33;

    /* fragment 10: Branch */
    a1 = a1 | v0;
    if (v1 == 0) { goto Entropy_writeEpExGolomb0x98; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28924);

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8bd18:	03200008 	jr	t9 */
    /* asm: 8bd1c:	27bd0020 	addiu	sp,sp,32 */

Entropy_writeEpExGolomb0x88:
    /* fragment 14: Arithmetic */
    t0 = a2;
    v0 = 0;

    /* fragment 15: Branch */
    a2 = 1;
    goto Entropy_writeEpExGolomb0x68;

Entropy_writeEpExGolomb0x98:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 14248); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
