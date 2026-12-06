
int64_t vbv_init_isra_54(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x7ac54;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a2 + 20);
    local_10 = gp;
    local_18 = s0;
    local_1c = ra;

    /* fragment 2: Branch */
    s0 = a2;
    if (v0 != 0) { goto vbv_init_isra_540x80; }

    /* fragment 3: MemoryAccess */
    t0 = *(uint32_t *)((char *)a2 + 728);
    t1 = *(uint32_t *)((char *)a2 + 752);
    v1 = *(uint32_t *)((char *)a2 + 756);
    a2 = (int32_t)t0 >> 31;
    a3 = t1 << 1;
    t2 = t1 >> 31;
    t3 = v1 << 1;
    t4 = t2 | t3;
    t5 = 0;
    t6 = 0;
    *(uint32_t *)((char *)s0 + 1072) = 0;
    *(uint32_t *)((char *)s0 + 1064) = t5;
    *(uint32_t *)((char *)s0 + 1068) = t6;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18eeac:	71880000 	madd	t4,t0 */

    /* fragment 5: Arithmetic */
    ra = t7 + t9;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1060) = ra;
    *(uint32_t *)((char *)s0 + 1056) = t8;

vbv_init_isra_540x80:
    /* fragment 7: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 20);

    /* fragment 8: Branch */
    v0 = 1;
    if (a2 == 0) { goto vbv_init_isra_540x104; }

    /* fragment 9: MemoryAccess */
    a1 = *(uint8_t *)((char *)a1 + 0);

    /* fragment 10: Branch */
    t0 = a1 - 2;
    if (a1 == v0) { goto vbv_init_isra_540xf4; }

    /* fragment 11: Arithmetic */
    t1 = t0 < 4;

    /* fragment 12: Branch */
    if (t1 != 0) { goto vbv_init_isra_540xb0; }

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

vbv_init_isra_540xb0:
    /* fragment 14: CallSetup */
    t2 = *(uint32_t *)((char *)a0 + 16);
    v1 = *(uint32_t *)((char *)s0 + 756);
    a0 = *(uint32_t *)((char *)s0 + 752);

vbv_init_isra_540xbc:
    /* fragment 15: CallSetup */
    t4 = v1 * t2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__divdi3)(a0, (v1 * t2) + t3); /* jalr target resolved by relocation */

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)s0 + 1080) = v0;
    *(uint32_t *)((char *)s0 + 1084) = v1;
    s0 = local_18;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

vbv_init_isra_540xf4:
    /* fragment 19: MemoryAccess */
    t2 = *(uint32_t *)((char *)a0 + 16);
    v1 = *(uint32_t *)((char *)s0 + 740);

    /* fragment 20: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 736);
    goto vbv_init_isra_540xbc;

vbv_init_isra_540x104:
    /* fragment 21: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32724);
    t5 = *(uint32_t *)((char *)(gp) + -32724);
    t6 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32724)) - 27844, (*(uint32_t *)((char *)(gp) + -32724)) - 27868, 284, s0 - 26312); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
