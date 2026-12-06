
int32_t i265e_setup_primitives(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17b9a8;

    /* fragment 1: StackAccess */
    local_18 = s0;
    s0 = *(uint32_t *)((char *)gp + -27888);
    local_10 = gp;
    local_1c = ra;
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 2: Branch */
    if (v0 == 0) { goto i265e_setup_primitives0x38; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

i265e_setup_primitives0x38:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)setupCPrimitives)(s0); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;
    ra = local_1c;
    *(uint32_t *)((char *)s0 + 1692) = 0;
    *(uint32_t *)((char *)s0 + 1932) = 0;
    *(uint32_t *)((char *)s0 + 2172) = 0;
    *(uint32_t *)((char *)s0 + 2412) = 0;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -27952);
    s0 = local_18;

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8e160:	03200008 	jr	t9 */
    /* asm: 8e164:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
