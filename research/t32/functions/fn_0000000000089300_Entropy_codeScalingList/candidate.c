
int32_t Entropy_codeScalingList(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1807a0;

    /* fragment 1: CallSetup */
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_24 = s2;
    local_10 = gp;
    local_34 = ra;
    local_20 = s1;
    local_1c = s0;
    s3 = a0;
    s4 = a1;
    s2 = 0;
    s5 = 3;

Entropy_codeScalingList0x40:
    /* fragment 2: CallSetup */
    s0 = 0;

Entropy_codeScalingList0x44:
    /* fragment 3: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -26844);

Entropy_codeScalingList0x48:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eScalingList_checkPredMode)(s4, s2, s0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)SyntaxElementWriter_writeFlag)(s3, v0 >> 31); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    a1 = s0 - s1;
    a0 = s3;

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29964);
    if (s1 < 0) { goto Entropy_codeScalingList0xb0; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)SyntaxElementWriter_writeUvlc)(a0); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_10;

Entropy_codeScalingList0x90:
    /* fragment 10: Branch */
    if (s2 == s5) { goto Entropy_codeScalingList0xd0; }

    /* fragment 11: Arithmetic */
    s0 = s0 + 1;
    v0 = s0 < 6;

    /* fragment 12: Branch */
    if (v0 != 0) { goto Entropy_codeScalingList0x44; }

    /* fragment 13: Branch */
    s2 = s2 + 1;
    goto Entropy_codeScalingList0x40;

Entropy_codeScalingList0xb0:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)Entropy_codeScalingListData)(s3, s4, s2, s0); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_10;
    goto Entropy_codeScalingList0x90;

Entropy_codeScalingList0xd0:
    /* fragment 16: Arithmetic */
    s0 = s0 + 3;
    v0 = s0 < 6;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26844);
    if (v0 != 0) { goto Entropy_codeScalingList0x48; }

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
