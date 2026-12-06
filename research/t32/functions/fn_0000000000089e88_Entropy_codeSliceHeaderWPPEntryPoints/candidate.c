
int32_t Entropy_codeSliceHeaderWPPEntryPoints(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17fc18;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_28 = s4;
    local_24 = s3;
    local_1c = s1;
    local_18 = s0;
    s4 = a0;
    local_2c = ra;
    local_20 = s2;
    s1 = a1;
    s3 = a2;
    s0 = 1;
    v1 = 1;

    /* fragment 2: Branch */
    a0 = 32;
    goto Entropy_codeSliceHeaderWPPEntryPoints0x50;

Entropy_codeSliceHeaderWPPEntryPoints0x48:
    /* fragment 3: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (s0 == a0) { goto Entropy_codeSliceHeaderWPPEntryPoints0xfc; }

Entropy_codeSliceHeaderWPPEntryPoints0x50:
    /* fragment 4: Arithmetic */
    v0 = v1 << s0;
    v0 = a3 < v0;

    /* fragment 5: Branch */
    s0 = s0 + 1;
    if (v0 == 0) { goto Entropy_codeSliceHeaderWPPEntryPoints0x48; }

    /* fragment 6: CallSetup */
    s0 = s0 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s4, s3); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (s3 != 0) { goto Entropy_codeSliceHeaderWPPEntryPoints0x9c; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeSliceHeaderWPPEntryPoints0x9c:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(s4, s0 - 1); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    s2 = 0;

Entropy_codeSliceHeaderWPPEntryPoints0xb4:
    /* fragment 11: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeCode)(s4, (*(uint32_t *)((char *)(s1) + 0)) - 1, s0); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s1 = s1 + 4;

    /* fragment 13: Branch */
    gp = local_10;
    if (s3 != s2) { goto Entropy_codeSliceHeaderWPPEntryPoints0xb4; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_codeSliceHeaderWPPEntryPoints0xfc:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, a2 - 14760); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
