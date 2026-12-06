
int32_t costCoeffNxN_c(uintptr_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_2f = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uintptr_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17b2c4;

    /* fragment 1: StackAccess */
    local_38 = s8;
    local_24 = s3;
    local_20 = s2;
    local_1c = s1;
    local_18 = s0;
    local_3c = ra;
    local_34 = s7;
    local_30 = s6;
    local_2c = s5;
    local_28 = s4;
    local_10 = gp;
    t1 = *(uint32_t *)((char *)s8 + 96);
    s0 = (uintptr_t)&local_2f;
    s0 = s0 >> 5;
    t6 = *(uint32_t *)((char *)s8 + 84);
    s2 = *(uint32_t *)((char *)s8 + 88);
    s3 = *(uint32_t *)((char *)s8 + 92);
    t8 = *(uint32_t *)((char *)s8 + 100);
    s0 = s0 << 5;
    t4 = t1 < 15;
    s1 = t4 << 1;
    a2 = a2 << 1;
    v0 = s0;
    t7 = s0 + 32;

costCoeffNxN_c0x78:
    /* fragment 2: MemoryAccess */
    v1 = *(uint16_t *)((char *)a1 + 0);
    t3 = *(uint16_t *)((char *)a1 + 2);
    t2 = *(uint16_t *)((char *)a1 + 4);
    t0 = *(uint16_t *)((char *)a1 + 6);
    s5 = (int32_t)v1 >> 31;
    s4 = (int32_t)t3 >> 31;
    t9 = (int32_t)t2 >> 31;
    t5 = (int32_t)t0 >> 31;
    v1 = s5 ^ v1;
    t3 = s4 ^ t3;
    t2 = t9 ^ t2;
    t0 = t5 ^ t0;
    v1 = v1 - s5;
    t3 = t3 - s4;
    t2 = t2 - t9;
    t0 = t0 - t5;
    *(uint16_t *)((char *)v0 + 0) = v1;
    *(uint16_t *)((char *)v0 + 2) = t3;
    *(uint16_t *)((char *)v0 + 4) = t2;
    *(uint16_t *)((char *)v0 + 6) = t0;
    v0 = v0 + 8;

    /* fragment 3: Branch */
    a1 = a1 + a2;
    if (t7 != v0) { goto costCoeffNxN_c0x78; }

    /* fragment 4: MemoryAccess */
    s7 = *(uint32_t *)((char *)gp + -31988);
    s6 = *(uint32_t *)((char *)gp + -30708);
    s5 = *(uint32_t *)((char *)gp + -32372);
    v0 = t1 << 1;
    a0 = a0 + v0;
    s4 = 1;
    v0 = 0;

costCoeffNxN_c0xf0:
    /* fragment 5: MemoryAccess */
    a2 = *(uint16_t *)((char *)a0 + 0);
    a1 = t8 + t1;
    a1 = 0 < a1;
    v1 = a2 << 1;
    v1 = s0 + v1;
    t7 = *(uint16_t *)((char *)v1 + 0);
    t2 = t6 & 1;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8e8e8:	00052823 	negu	a1,a1 */

    /* fragment 7: Arithmetic */
    v1 = 0 < t7;

    /* fragment 8: Branch */
    t6 = t6 >> 1;
    if (t2 != v1) { goto costCoeffNxN_c0x248; }

    /* fragment 9: Branch */
    if (t1 != 0) { goto costCoeffNxN_c0x164; }

    /* fragment 10: Branch */
    v1 = *(uint32_t *)((char *)(s8) + 80);
    if (t8 == 0) { goto costCoeffNxN_c0x168; }

    /* fragment 11: Branch */
    if (t4 != 0) { goto costCoeffNxN_c0x168; }

    /* fragment 12: Arithmetic */
    a2 = a2 < 16;

    /* fragment 13: Branch */
    a3 = a3 - s1;
    if (a2 != 0) { goto costCoeffNxN_c0x20c; }

costCoeffNxN_c0x140:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 5472, (*(uint32_t *)((char *)(gp) + -32716)) - 5576, 951, (*(uint32_t *)((char *)(gp) + -32716)) - 5104); /* jalr target resolved by relocation */

costCoeffNxN_c0x164:
    /* fragment 15: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 80);

costCoeffNxN_c0x168:
    /* fragment 16: Arithmetic */
    v1 = v1 + a2;

    /* fragment 17: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);
    v1 = v1 + s3;
    a1 = v1 & a1;
    a1 = s2 + a1;
    v1 = *(uint8_t *)((char *)a1 + 0);
    t0 = t2 ^ v1;
    t3 = t0 << 2;
    t5 = s7 + t3;

    /* fragment 18: Branch */
    t5 = *(uint32_t *)((char *)(t5) + 0);
    if (t0 == s4) { goto costCoeffNxN_c0x204; }

    /* fragment 19: Arithmetic */
    t0 = v1 & 1;
    t9 = t5 >> 24;
    t0 = t0 + t9;

costCoeffNxN_c0x1a0:
    /* fragment 20: Arithmetic */
    v1 = v1 << 1;
    v1 = s6 + v1;
    v1 = v1 + t2;

    /* fragment 21: MemoryAccess */
    v1 = *(uint8_t *)((char *)v1 + 0);

    /* fragment 22: Branch */
    t3 = s5 + t3;
    if (t0 != v1) { goto costCoeffNxN_c0x2a8; }

    /* fragment 23: MemoryAccess */
    t3 = *(uint32_t *)((char *)t3 + 0);

    /* fragment 24: Branch */
    int _bc_t3_24 = t3 != v1;
    v1 = t4 < 16;
    if (_bc_t3_24) { goto costCoeffNxN_c0x294; }

    /* fragment 25: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = t0;

    /* fragment 26: Branch */
    v0 = v0 + t5;
    if (v1 == 0) { goto costCoeffNxN_c0x270; }

    /* fragment 27: Arithmetic */
    a2 = a2 < 16;

    /* fragment 28: Branch */
    v1 = t4 << 1;
    if (a2 == 0) { goto costCoeffNxN_c0x140; }

    /* fragment 29: Arithmetic */
    v1 = v1 - s1;
    v1 = a3 + v1;
    t1 = t1 - 1;

    /* fragment 30: MemoryAccess */
    *(uint16_t *)((char *)v1 + 0) = t7;
    t4 = t4 + t2;

    /* fragment 31: Branch */
    a0 = a0 - 2;
    if (t1 >= 0) { goto costCoeffNxN_c0xf0; }

    /* fragment 32: Branch */
    goto costCoeffNxN_c0x210;

costCoeffNxN_c0x204:
    /* fragment 33: Branch */
    t0 = t2;
    goto costCoeffNxN_c0x1a0;

costCoeffNxN_c0x20c:
    /* fragment 34: MemoryAccess */
    *(uint16_t *)((char *)a3 + 0) = t7;

costCoeffNxN_c0x210:
    /* fragment 35: Arithmetic */
    /* unmatched fragment 35 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 8e9ec:	03c0e825 	move	sp,s8 */

    /* fragment 36: MemoryAccess */
    ra = *(uint32_t *)((char *)s8 + 60);
    s8 = local_38;
    s7 = local_34;
    s6 = local_30;
    s5 = local_2c;
    s4 = local_28;
    s3 = local_24;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;

    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

costCoeffNxN_c0x248:
    /* fragment 38: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;
    a2 = a2 - 5652;

costCoeffNxN_c0x258:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

costCoeffNxN_c0x270:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 5492, (*(uint32_t *)((char *)(gp) + -32716)) - 5576, 950, (*(uint32_t *)((char *)(gp) + -32716)) - 5104); /* jalr target resolved by relocation */

costCoeffNxN_c0x294:
    /* fragment 42: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 43: Branch */
    a2 = a2 - 5604;
    goto costCoeffNxN_c0x258;

costCoeffNxN_c0x2a8:
    /* fragment 44: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 45: Branch */
    a2 = a2 - 5632;
    goto costCoeffNxN_c0x258;

    return (int32_t)v0;
}
