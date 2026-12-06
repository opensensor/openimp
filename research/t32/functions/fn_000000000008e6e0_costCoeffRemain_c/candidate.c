
int32_t costCoeffRemain_c(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17b3c0;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;
    v1 = 3;
    v0 = 0;
    a3 = 0;
    t3 = 1;
    t4 = 3;

costCoeffRemain_c0x34:
    /* fragment 2: MemoryAccess */
    t0 = *(uint16_t *)((char *)a0 + 0);
    t1 = a2 < 8;
    v1 = t0 - v1;

    /* fragment 3: Branch */
    if (v1 < 0) { goto costCoeffRemain_c0xa8; }

    /* fragment 4: Arithmetic */
    v1 = v1 >> a3;
    t2 = v1 - 3;

    /* fragment 5: Branch */
    t1 = t2;
    if (t2 < 0) { goto costCoeffRemain_c0x78; }

    /* fragment 6: Arithmetic */
    v1 = v1 - 2;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8e740:	70631820 	clz	v1,v1 */

    /* fragment 8: Branch */
    v1 = v1 ^ 31;
    if (t2 != 0) { goto costCoeffRemain_c0x74; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28592);
    if (v1 != 0) { goto costCoeffRemain_c0xc8; }

costCoeffRemain_c0x74:
    /* fragment 10: Arithmetic */
    t1 = v1 << 1;

costCoeffRemain_c0x78:
    /* fragment 11: Arithmetic */
    v0 = a3 + v0;
    v1 = t4 << a3;
    v0 = v0 + 4;
    t0 = v1 < t0;

    /* fragment 12: Branch */
    v0 = t1 + v0;
    if (t0 == 0) { goto costCoeffRemain_c0x9c; }

    /* fragment 13: Arithmetic */
    v1 = a3 >> 2;
    a3 = a3 + 1;
    a3 = a3 - v1;

costCoeffRemain_c0x9c:
    /* fragment 14: Arithmetic */
    v1 = a3 < 5;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28592);
    if (v1 == 0) { goto costCoeffRemain_c0xec; }

costCoeffRemain_c0xa8:
    /* fragment 16: Arithmetic */
    a2 = a2 + 1;
    t0 = a2 < a1;
    a0 = a0 + 2;

    /* fragment 17: Branch */
    v1 = 2;
    if (t0 != 0) { goto costCoeffRemain_c0x34; }

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

costCoeffRemain_c0xc8:
    /* fragment 19: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32716);
    a1 = 0;
    a2 = a2 - 14192;

costCoeffRemain_c0xd4:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

costCoeffRemain_c0xec:
    /* fragment 22: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    a1 = 0;

    /* fragment 23: Branch */
    a2 = a2 - 5680;
    goto costCoeffRemain_c0xd4;

    return (int32_t)v0;
}
