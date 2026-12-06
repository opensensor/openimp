
int32_t I265eReconfig_setRoi(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1840f4;

    /* fragment 1: StackAccess */
    local_28 = s2;
    local_24 = s1;
    local_20 = s0;
    local_10 = gp;
    local_2c = ra;
    a3 = *(uint8_t *)((char *)a2 + 0);
    s0 = a2;
    s1 = a0;

    /* fragment 2: Branch */
    s2 = a1;
    if (a3 != 0) { goto I265eReconfig_setRoi0xcc; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint8_t *)((char *)a2 + 1);
    v0 = a3 < 16;

    /* fragment 4: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto I265eReconfig_setRoi0x140; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 1);

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 85a04:	8a050003 	lwl	a1,3(s0) */

    /* fragment 8: CallSetup */
    v0 = v1 << 3;
    v1 = v0 + v1;
    v1 = v1 + 56;
    v1 = s1 + v1;
    gp = local_10;
    v0 = v1 + 4;
    v1 = *(uint8_t *)((char *)s0 + 8);
    t9 = *(uint32_t *)((char *)gp + -27476);
    a0 = s1;
    *(uint8_t *)((char *)v0 + 8) = v1;
    v0 = *(uint32_t *)((char *)s1 + 28);

I265eReconfig_setRoi0xa4:
    /* fragment 9: CallSetup */
    *(uint32_t *)((char *)s1 + 28) = (v0 | 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(a0); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 0;

I265eReconfig_setRoi0xb4:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_setRoi0xcc:
    /* fragment 12: Arithmetic */
    v0 = 1;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30680);
    if (a3 != v0) { goto I265eReconfig_setRoi0x120; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 0);
    gp = local_10;
    a0 = *(uint32_t *)((char *)s1 + 208);
    *(uint8_t *)((char *)s1 + 204) = v0;
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)s1 + 212) = v0;

    /* fragment 16: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 8);
    if (a0 == 0) { goto I265eReconfig_setRoi0x14c; }

I265eReconfig_setRoi0x100:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 4)), a2); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_10;
    v0 = *(uint32_t *)((char *)s1 + 28);
    a0 = s1;

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27476);
    goto I265eReconfig_setRoi0xa4;

I265eReconfig_setRoi0x120:
    /* fragment 20: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a2 = a2 + 20764;

I265eReconfig_setRoi0x12c:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = -1;
    goto I265eReconfig_setRoi0xb4;

I265eReconfig_setRoi0x140:
    /* fragment 23: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28592);

    /* fragment 24: Branch */
    a2 = a2 - 32416;
    goto I265eReconfig_setRoi0x12c;

I265eReconfig_setRoi0x14c:
    /* fragment 25: CallSetup */
    local_18 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(a2); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_10;

    /* fragment 27: Branch */
    int _bc_v0_27 = v0 == 0;
    *(uint32_t *)((char *)s1 + 208) = v0;
    if (_bc_v0_27) { goto I265eReconfig_setRoi0x174; }

    /* fragment 28: Arithmetic */
    a0 = v0;

    /* fragment 29: Branch */
    a2 = local_18;
    goto I265eReconfig_setRoi0x100;

I265eReconfig_setRoi0x174:
    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s2, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 32356); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s1); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    v0 = -1;
    goto I265eReconfig_setRoi0xb4;

    return (int32_t)v0;
}
