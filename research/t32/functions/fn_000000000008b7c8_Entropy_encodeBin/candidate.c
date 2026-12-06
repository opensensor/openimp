
int64_t Entropy_encodeBin(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17e2d8;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;
    v0 = *(uint8_t *)((char *)a2 + 0);
    v1 = *(uint32_t *)((char *)gp + -30708);
    a3 = v0 << 1;
    v1 = v1 + a3;
    v1 = v1 + a1;
    v1 = *(uint8_t *)((char *)v1 + 0);
    *(uint8_t *)((char *)a2 + 0) = v1;
    v1 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 2: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -28588);
    if (v1 == 0) { goto Entropy_encodeBin0x144; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 180);
    t0 = v0 >> 1;
    a2 = t0 << 2;
    a2 = a3 + a2;
    a2 = a2 + t1;
    a3 = *(uint8_t *)((char *)a2 + 0);
    a2 = a3 < 2;

    /* fragment 4: Branch */
    v1 = v1 - a3;
    if (a2 != 0) { goto Entropy_encodeBin0x1b0; }

    /* fragment 5: Arithmetic */
    a2 = v0 & 1;
    v0 = v0 ^ a1;
    a1 = a2 ^ a1;
    v0 = v0 & 1;
    a1 = 0 < a1;

    /* fragment 6: Branch */
    a2 = *(uint32_t *)((char *)(a0) + 176);
    if (a1 != v0) { goto Entropy_encodeBin0x1c4; }

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 == 0;
    v0 = v1 - 256;
    if (_bc_v0_7) { goto Entropy_encodeBin0xf0; }

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8b854:	70e21020 	clz	v0,a3 */

    /* fragment 9: Arithmetic */
    t1 = 63;

    /* fragment 10: Branch */
    a1 = v0 ^ 31;
    if (t0 == t1) { goto Entropy_encodeBin0x124; }

    /* fragment 11: Arithmetic */
    t0 = t0 < 63;

    /* fragment 12: Branch */
    v0 = 6;
    if (t0 == 0) { goto Entropy_encodeBin0x180; }

    /* fragment 13: Arithmetic */
    v0 = 8;
    v0 = v0 - a1;
    a1 = v0 < 7;

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28592);
    if (a1 == 0) { goto Entropy_encodeBin0x18c; }

Entropy_encodeBin0xbc:
    /* fragment 15: Arithmetic */
    a2 = a2 + v1;
    v1 = a3;

Entropy_encodeBin0xc4:
    /* fragment 16: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 192);
    a2 = a2 << v0;
    v1 = v1 << v0;
    v0 = v0 + a1;
    *(uint32_t *)((char *)a0 + 176) = a2;
    *(uint32_t *)((char *)a0 + 180) = v1;

    /* fragment 17: Branch */
    int _bc_v0_17 = v0 >= 0;
    *(uint32_t *)((char *)a0 + 192) = v0;
    if (_bc_v0_17) { goto Entropy_encodeBin0x114; }

Entropy_encodeBin0xe4:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_encodeBin0xf0:
    /* fragment 19: MemoryAccess */
    a1 = *(uint32_t *)((char *)a0 + 192);
    v0 = v0 >> 31;
    a2 = a2 << v0;
    v1 = v1 << v0;
    v0 = v0 + a1;
    *(uint32_t *)((char *)a0 + 176) = a2;
    *(uint32_t *)((char *)a0 + 180) = v1;

    /* fragment 20: Branch */
    int _bc_v0_20 = v0 < 0;
    *(uint32_t *)((char *)a0 + 192) = v0;
    if (_bc_v0_20) { goto Entropy_encodeBin0xe4; }

Entropy_encodeBin0x114:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31380);

    /* fragment 23: IndirectTailCall */
    /* unmatched fragment 23 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8b8e4:	03200008 	jr	t9 */
    /* asm: 8b8e8:	27bd0020 	addiu	sp,sp,32 */

Entropy_encodeBin0x124:
    /* fragment 24: Arithmetic */
    t0 = 1;

    /* fragment 25: Branch */
    v0 = 6;
    if (a1 == t0) { goto Entropy_encodeBin0xbc; }

    /* fragment 26: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 27: Branch */
    a2 = a2 - 14308;
    goto Entropy_encodeBin0x198;

Entropy_encodeBin0x144:
    /* fragment 28: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32372);
    v0 = v0 ^ a1;
    v0 = v0 << 2;
    v0 = v1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = *(uint32_t *)((char *)a0 + 200);
    a1 = *(uint32_t *)((char *)a0 + 204);
    ra = local_1c;
    v0 = v1 + v0;
    v1 = v0 < v1;
    v1 = v1 + a1;
    *(uint32_t *)((char *)a0 + 200) = v0;
    *(uint32_t *)((char *)a0 + 204) = v1;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

Entropy_encodeBin0x180:
    /* fragment 30: Arithmetic */
    a2 = a2 + v1;

    /* fragment 31: Branch */
    v1 = a3;
    goto Entropy_encodeBin0xc4;

Entropy_encodeBin0x18c:
    /* fragment 32: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32716);
    a1 = 0;
    a2 = a2 - 14292;

Entropy_encodeBin0x198:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

Entropy_encodeBin0x1b0:
    /* fragment 35: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 36: Branch */
    a2 = a2 - 14348;
    goto Entropy_encodeBin0x198;

Entropy_encodeBin0x1c4:
    /* fragment 37: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 38: Branch */
    a2 = a2 - 14328;
    goto Entropy_encodeBin0x198;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
