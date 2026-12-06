
int32_t Entropy_resetEntropy(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uintptr_t s5 = 0;
    uintptr_t s6 = 0;
    uintptr_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17ecb8;

    /* fragment 1: StackAccess */
    local_34 = s3;
    s3 = *(uint32_t *)((char *)a1 + 1908);
    local_3c = s5;
    s5 = *(uint32_t *)((char *)gp + -32716);
    local_38 = s4;
    local_28 = s0;
    s4 = s3 << 1;
    s0 = *(uint32_t *)((char *)a1 + 1912);
    local_40 = s6;
    s5 = s5 - 12408;
    s6 = s4 + s3;
    local_44 = s7;
    local_30 = s2;
    local_2c = s1;
    local_10 = gp;
    local_4c = ra;
    local_48 = s8;
    s1 = a0;
    s5 = s5 + s6;
    s2 = a0 + 16;
    s7 = a0 + 19;

Entropy_resetEntropy0x64:
    /* fragment 2: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s5 = s5 + 1;

    /* fragment 4: StackAccess */
    gp = local_10;

    /* fragment 5: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s2 != s7) { goto Entropy_resetEntropy0x64; }

    /* fragment 6: CallSetup */
    s5 = *(uint32_t *)((char *)gp + -32716);
    s7 = s1 + 22;
    s5 = s5 - 12420;
    s5 = s5 + s6;

Entropy_resetEntropy0x98:
    /* fragment 7: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    s5 = s5 + 1;

    /* fragment 9: StackAccess */
    gp = local_10;

    /* fragment 10: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s2 != s7) { goto Entropy_resetEntropy0x98; }

    /* fragment 11: CallSetup */
    local_1c = s3 << 2;
    s8 = s3 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12424) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 22) = v0;
    s2 = s1 + 24;
    s7 = s1 + 28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12428) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 23) = v0;
    s5 = *(uint32_t *)((char *)gp + -32716);
    s5 = s5 - 12440;
    s5 = s5 + s8;

Entropy_resetEntropy0x124:
    /* fragment 14: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s5 = s5 + 1;

    /* fragment 16: StackAccess */
    gp = local_10;

    /* fragment 17: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s2 != s7) { goto Entropy_resetEntropy0x124; }

    /* fragment 18: CallSetup */
    s5 = s4 + 1;
    s8 = s1 + 32;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12444) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 28) = v0;
    s2 = s1 + 35;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12448) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 29) = v0;
    s7 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = s7 - 12456;
    s7 = s7 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)((s7 - 12456) + s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 30) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 31) = v0;
    s7 = *(uint32_t *)((char *)gp + -32716);
    s7 = s7 - 12500;
    s7 = s7 + s6;

Entropy_resetEntropy0x1e8:
    /* fragment 23: CallSetup */
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 24: Arithmetic */
    s7 = s7 + 1;

    /* fragment 25: StackAccess */
    gp = local_10;

    /* fragment 26: Branch */
    *(uint8_t *)((char *)s8 + -1) = v0;
    if (s2 != s8) { goto Entropy_resetEntropy0x1e8; }

    /* fragment 27: CallSetup */
    v0 = local_1c;
    s7 = s1 + 40;
    v1 = v0 + s3;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 12472;
    s8 = v0 + v1;

Entropy_resetEntropy0x224:
    /* fragment 28: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s8) + 0)); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    s8 = s8 + 1;

    /* fragment 30: StackAccess */
    gp = local_10;

    /* fragment 31: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s7 != s2) { goto Entropy_resetEntropy0x224; }

    /* fragment 32: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 - 12488;
    local_20 = s3 << 3;
    local_18 = (s3 << 3) - s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)((s2 - 12488) + s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    s2 = s2 + s5;
    *(uint8_t *)((char *)s1 + 40) = v0;
    s8 = s1 + 44;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 41) = v0;
    s2 = s1 + 50;
    s7 = (*(uint32_t *)((char *)(gp) + -32716)) - 12480;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12480) + s4) + 0), *(uint32_t *)((char *)(gp) + -32716)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 42) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s7 + s5) + 0), s7 + s5); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 43) = v0;
    v0 = local_18;
    a2 = *(uint32_t *)((char *)gp + -32716);
    a2 = a2 - 12520;
    s7 = a2 + v0;

Entropy_resetEntropy0x2f0:
    /* fragment 37: CallSetup */
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 38: Arithmetic */
    s7 = s7 + 1;

    /* fragment 39: StackAccess */
    gp = local_10;

    /* fragment 40: Branch */
    *(uint8_t *)((char *)s8 + -1) = v0;
    if (s2 != s8) { goto Entropy_resetEntropy0x2f0; }

    /* fragment 41: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -32716);
    s7 = s2;
    s2 = s1 + 53;
    v0 = v0 - 12836;
    s6 = v0 + s6;

Entropy_resetEntropy0x328:
    /* fragment 42: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 43: Arithmetic */
    s6 = s6 + 1;

    /* fragment 44: StackAccess */
    gp = local_10;

    /* fragment 45: Branch */
    *(uint8_t *)((char *)s7 + -1) = v0;
    if (s2 != s7) { goto Entropy_resetEntropy0x328; }

    /* fragment 46: CallSetup */
    s6 = s1 + 54;
    s2 = s1 + 58;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12524) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 53) = v0;
    v1 = local_1c;
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 12592;
    s8 = v0 + v1;

Entropy_resetEntropy0x388:
    /* fragment 48: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s8) + 0)); /* jalr target resolved by relocation */

    /* fragment 49: Arithmetic */
    s8 = s8 + 1;

    /* fragment 50: StackAccess */
    gp = local_10;

    /* fragment 51: Branch */
    *(uint8_t *)((char *)s6 + -1) = v0;
    if (s2 != s6) { goto Entropy_resetEntropy0x388; }

    /* fragment 52: CallSetup */
    v0 = local_20;
    s8 = *(uint32_t *)((char *)gp + -32716);
    s6 = v0 - s4;
    v0 = s6 << 3;
    s6 = v0 - s6;
    v0 = s8 - 12720;
    s8 = s6 + 42;
    s8 = v0 + s8;
    s6 = v0 + s6;

Entropy_resetEntropy0x3d0:
    /* fragment 53: CallSetup */
    s6 = s6 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 54: Arithmetic */
    s2 = s2 + 1;

    /* fragment 55: StackAccess */
    gp = local_10;

    /* fragment 56: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s8 != s6) { goto Entropy_resetEntropy0x3d0; }

    /* fragment 57: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32716);
    v0 = s3 << 4;
    v0 = s4 + v0;
    s6 = s6 - 12580;
    s2 = s6 + v0;
    v0 = v0 + 18;
    s7 = s1 + 100;
    s6 = s6 + v0;
    s8 = s2;

Entropy_resetEntropy0x418:
    /* fragment 58: CallSetup */
    s8 = s8 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s8) + 0)); /* jalr target resolved by relocation */

    /* fragment 59: Arithmetic */
    s7 = s7 + 1;

    /* fragment 60: StackAccess */
    gp = local_10;

    /* fragment 61: Branch */
    *(uint8_t *)((char *)s7 + -1) = v0;
    if (s8 != s6) { goto Entropy_resetEntropy0x418; }

    /* fragment 62: CallSetup */
    s8 = s1 + 118;

Entropy_resetEntropy0x440:
    /* fragment 63: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 64: Arithmetic */
    s8 = s8 + 1;

    /* fragment 65: StackAccess */
    gp = local_10;

    /* fragment 66: Branch */
    *(uint8_t *)((char *)s8 + -1) = v0;
    if (s2 != s6) { goto Entropy_resetEntropy0x440; }

    /* fragment 67: CallSetup */
    v1 = local_20;
    s6 = *(uint32_t *)((char *)gp + -32716);
    v0 = s3 << 5;
    s7 = v0 - v1;
    v0 = s6 - 12792;
    s6 = s7 + 24;
    s2 = s1 + 136;
    s7 = v0 + s7;
    s6 = v0 + s6;

Entropy_resetEntropy0x488:
    /* fragment 68: CallSetup */
    s7 = s7 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s7) + 0)); /* jalr target resolved by relocation */

    /* fragment 69: Arithmetic */
    s2 = s2 + 1;

    /* fragment 70: StackAccess */
    gp = local_10;

    /* fragment 71: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s6 != s7) { goto Entropy_resetEntropy0x488; }

    /* fragment 72: CallSetup */
    s6 = *(uint32_t *)((char *)gp + -32716);
    v0 = local_18;
    s2 = s1 + 160;
    s6 = s6 - 12812;
    s7 = s1 + 166;
    s6 = s6 + v0;

Entropy_resetEntropy0x4c4:
    /* fragment 73: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s6) + 0)); /* jalr target resolved by relocation */

    /* fragment 74: Arithmetic */
    s6 = s6 + 1;

    /* fragment 75: StackAccess */
    gp = local_10;

    /* fragment 76: Branch */
    *(uint8_t *)((char *)s2 + -1) = v0;
    if (s2 != s7) { goto Entropy_resetEntropy0x4c4; }

    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12816) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 78: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 166) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12820) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 79: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 167) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32716)) - 12824) + s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 168) = v0;
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s2 = s2 - 12844;
    s4 = s2 + s4;
    s5 = s2 + s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s4) + 0)); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 169) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 170) = v0;
    s3 = ((*(uint32_t *)((char *)(gp) + -32716)) - 12396) + s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sbacInit)(s0, *(uint8_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 83: StackAccess */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 171) = v0;
    ra = local_4c;
    s8 = local_48;
    s7 = local_44;
    s6 = local_40;
    s5 = local_3c;
    s4 = local_38;
    s3 = local_34;
    s2 = local_30;
    s0 = local_28;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -31444);
    s1 = local_2c;

    /* fragment 84: IndirectTailCall */
    /* unmatched fragment 84 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8b3d0:	03200008 	jr	t9 */
    /* asm: 8b3d4:	27bd0050 	addiu	sp,sp,80 */

    return (int32_t)v0;
}
