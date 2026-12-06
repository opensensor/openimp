
int64_t i264e_reconfig_roi_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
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
    gp = 0x199fc0;

    /* fragment 1: StackAccess */
    local_24 = s1;
    local_20 = s0;
    local_10 = gp;
    local_2c = ra;
    local_28 = s2;
    a3 = *(uint8_t *)((char *)a1 + 0);
    s0 = a1;

    /* fragment 2: Branch */
    s1 = a0;
    if (a3 == 0) { goto i264e_reconfig_roi_set0xb8; }

    /* fragment 3: Arithmetic */
    v0 = 1;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a3 != v0) { goto i264e_reconfig_roi_set0x130; }

    /* fragment 5: CallSetup */
    s2 = a0 + 11312;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_reconfig_roi_set0x174; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 0);
    a0 = *(uint32_t *)((char *)s1 + 11000);
    *(uint8_t *)((char *)s1 + 10996) = v0;
    v0 = *(uint32_t *)((char *)s0 + 8);
    *(uint32_t *)((char *)s1 + 11004) = v0;

    /* fragment 9: Branch */
    a2 = *(uint32_t *)((char *)(s0) + 8);
    if (a0 == 0) { goto i264e_reconfig_roi_set0x14c; }

i264e_reconfig_roi_set0x74:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s0) + 4)), a2); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = *(uint32_t *)((char *)s1 + 9940);
    a0 = s2;
    t9 = *(uint32_t *)((char *)gp + -31244);

i264e_reconfig_roi_set0x90:
    /* fragment 12: CallSetup */
    *(uint32_t *)((char *)s1 + 9940) = (v0 | 4);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    v0 = 0;

i264e_reconfig_roi_set0xa0:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_roi_set0xb8:
    /* fragment 15: CallSetup */
    s2 = a0 + 11312;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_reconfig_roi_set0x174; }

    /* fragment 18: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 1);
    v0 = v1 < 17;

    /* fragment 19: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 == 0) { goto i264e_reconfig_roi_set0x1a4; }

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbc4:	8a050003 	lwl	a1,3(s0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbc8:	8a040007 	lwl	a0,7(s0) */

    /* fragment 22: Arithmetic */
    v0 = v1 << 3;

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbd0:	9a050000 	lwr	a1,0(s0) */

    /* fragment 24: Arithmetic */
    v1 = v0 + v1;
    v1 = v1 + 10848;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbdc:	9a040004 	lwr	a0,4(s0) */

    /* fragment 26: Arithmetic */
    v1 = s1 + v1;
    v0 = v1 + 4;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbe8:	a8650007 	swl	a1,7(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbec:	b8450000 	swr	a1,0(v0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbf0:	a8440007 	swl	a0,7(v0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6fbf4:	b8440004 	swr	a0,4(v0) */

    /* fragment 31: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 8);
    t9 = *(uint32_t *)((char *)gp + -31244);
    a0 = s2;
    *(uint8_t *)((char *)v0 + 8) = v1;

    /* fragment 32: Branch */
    v0 = *(uint32_t *)((char *)(s1) + 9940);
    goto i264e_reconfig_roi_set0x90;

i264e_reconfig_roi_set0x130:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = -1;
    goto i264e_reconfig_roi_set0xa0;

i264e_reconfig_roi_set0x14c:
    /* fragment 35: CallSetup */
    local_18 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(a2); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_10;

    /* fragment 37: Branch */
    int _bc_v0_37 = v0 == 0;
    *(uint32_t *)((char *)s1 + 11000) = v0;
    if (_bc_v0_37) { goto i264e_reconfig_roi_set0x1b4; }

    /* fragment 38: Arithmetic */
    a0 = v0;

    /* fragment 39: Branch */
    a2 = local_18;
    goto i264e_reconfig_roi_set0x74;

i264e_reconfig_roi_set0x174:
    /* fragment 40: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27452);
    a0 = s1;
    a2 = a2 + 20716;

i264e_reconfig_roi_set0x184:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_log)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    v0 = -1;
    goto i264e_reconfig_roi_set0xa0;

i264e_reconfig_roi_set0x1a4:
    /* fragment 44: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27452);
    a0 = s1;

    /* fragment 45: Branch */
    a2 = a2 + 20692;
    goto i264e_reconfig_roi_set0x184;

i264e_reconfig_roi_set0x1b4:
    /* fragment 46: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27452);
    a0 = s1;

    /* fragment 47: Branch */
    a2 = a2 + 20744;
    goto i264e_reconfig_roi_set0x184;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
