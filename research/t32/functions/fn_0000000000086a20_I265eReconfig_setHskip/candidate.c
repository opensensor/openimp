
int32_t I265eReconfig_setHskip(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x183080;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a2 + 0);
    local_10 = gp;
    v0 = a3 < 7;
    local_24 = ra;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    v1 = a1;
    if (v0 == 0) { goto I265eReconfig_setHskip0xe4; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 452);
    v0 = v0 < a3;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30680);
    if (v0 != 0) { goto I265eReconfig_setHskip0xe4; }

    /* fragment 5: CallSetup */
    s0 = a2;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a6c:	8a080003 	lwl	t0,3(s0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a70:	8a070007 	lwl	a3,7(s0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a74:	8a06000b 	lwl	a2,11(s0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a78:	9a080000 	lwr	t0,0(s0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a7c:	8a05000f 	lwl	a1,15(s0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a80:	8a040013 	lwl	a0,19(s0) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a84:	8a030017 	lwl	v1,23(s0) */

    /* fragment 13: Arithmetic */
    v0 = s1 + 368;

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a8c:	9a060008 	lwr	a2,8(s0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a90:	9a070004 	lwr	a3,4(s0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 86a94:	9a05000c 	lwr	a1,12(s0) */

    /* fragment 17: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s1 + 24) = (*(uint32_t *)((char *)(s1) + 24) | 512);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKLock_release)(s1, a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

I265eReconfig_setHskip0xe4:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(v1, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 32256); /* jalr target resolved by relocation */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = -1;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
