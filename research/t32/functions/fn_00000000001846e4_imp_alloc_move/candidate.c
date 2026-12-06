
struct Elf32_Header* imp_alloc_move(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_370 = 0;
    uint32_t local_440 = 0;
    uint32_t local_444 = 0;
    uint32_t local_448 = 0;
    uint32_t local_44c = 0;
    uint32_t local_450 = 0;
    uint32_t local_458 = 0;
    uint32_t local_45c = 0;
    uint32_t local_460 = 0;
    uint32_t local_464 = 0;
    uint32_t local_468 = 0;
    uint32_t local_46c = 0;
    uint32_t local_470 = 0;
    uint32_t local_474 = 0;
    uint32_t local_478 = 0;
    uint32_t local_47c = 0;
    uint32_t local_484 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x853bc;

    /* fragment 1: CallSetup */
    s7 = a0;
    local_484 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(a0) + 1096), 0, 52); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_28;
    local_440 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 1120); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    local_448 = v0;

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto imp_alloc_move0x2b4; }

    /* fragment 5: StackAccess */
    v0 = local_448;
    t1 = s7 + 1104;
    s2 = v0 + 8;
    a0 = s2;
    v0 = s7;

imp_alloc_move0x90:
    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184774:	88480003 	lwl	t0,3(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184778:	88470007 	lwl	a3,7(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18477c:	8846000b 	lwl	a2,11(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184780:	8845000f 	lwl	a1,15(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184784:	98480000 	lwr	t0,0(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184788:	98470004 	lwr	a3,4(v0) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18478c:	98460008 	lwr	a2,8(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 184790:	9845000c 	lwr	a1,12(v0) */

    /* fragment 14: Arithmetic */
    v0 = v0 + 16;

    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = t0;
    *(uint32_t *)((char *)a0 + 4) = a3;
    *(uint32_t *)((char *)a0 + 8) = a2;
    *(uint32_t *)((char *)a0 + 12) = a1;

    /* fragment 16: Branch */
    a0 = a0 + 16;
    if (v0 != t1) { goto imp_alloc_move0x90; }

    /* fragment 17: StackAccess */
    v0 = local_440;

    /* fragment 18: Branch */
    int _bc_v0_18 = v0 <= 0;
    v0 = (uintptr_t)&local_30;
    if (_bc_v0_18) { goto imp_alloc_move0x314; }

    /* fragment 19: StackAccess */
    local_450 = v0;
    s0 = v0;
    v0 = *(uint32_t *)((char *)gp + -32724);
    a0 = local_448;
    s6 = *(uint32_t *)((char *)gp + -32724);
    s5 = *(uint32_t *)((char *)gp + -32724);
    s4 = *(uint32_t *)((char *)gp + -32724);
    v1 = (uintptr_t)&local_370;
    v0 = v0 - 32592;
    local_44c = v1;
    s1 = a0 + 272;
    s3 = v1;
    s8 = 0;
    s6 = s6 - 32000;
    s5 = s5 - 32536;
    s4 = s4 - 32240;
    local_444 = v0;

imp_alloc_move0x11c:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 0), 0, (*(uint32_t *)((char *)(s7) + 224)) - 1); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 0) = ((int32_t)v0 >> 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 4), 0, (*(uint32_t *)((char *)(s7) + 228)) - 1); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 4) = ((int32_t)v0 >> 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 8), 0, (*(uint32_t *)((char *)(s7) + 224)) - 1); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 8) = ((int32_t)v0 >> 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s1) + 12), 0, (*(uint32_t *)((char *)(s7) + 228)) - 1); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 12) = ((int32_t)v0 >> 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint32_t *)((char *)(s2) + 0), 0, 4); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s3 + 0) = v0;
    s1 = s1 + 16;
    s0 = s0 + 16;
    s2 = s2 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s2) + -4);
    local_14 = 420;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, local_444); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    v0 = local_440;
    s8 = s8 + 1;
    gp = local_28;

    /* fragment 28: Branch */
    s3 = s3 + 4;
    if (v0 != s8) { goto imp_alloc_move0x11c; }

imp_alloc_move0x22c:
    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: CallSetup */
    local_444 = *(uint32_t *)((char *)(s0) + 216);
    *(uint32_t *)((char *)s0 + 0) = 0;
    *(uint32_t *)((char *)s0 + 1116) = local_484;
    local_14 = local_450;
    local_10 = local_440;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)IVSMove_init)((*(uint32_t *)((char *)(s0) + 232)) >> 1, (*(uint32_t *)((char *)(s0) + 236)) >> 1, local_44c, local_444); /* jalr target resolved by relocation */

    /* fragment 31: StackAccess */
    gp = local_28;

    /* fragment 32: Branch */
    int _bc_v0_32 = v0 == 0;
    *(uint32_t *)((char *)s0 + 4) = v0;
    if (_bc_v0_32) { goto imp_alloc_move0x328; }

    /* fragment 33: Arithmetic */
    v0 = s0;

imp_alloc_move0x284:
    /* fragment 34: Epilogue */
    /* function epilogue: restore registers and return */

imp_alloc_move0x2b4:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32264;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 32000;
    local_14 = 407;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 32536;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    v0 = 0;
    goto imp_alloc_move0x284;

imp_alloc_move0x314:
    /* fragment 38: Arithmetic */
    v0 = (uintptr_t)&local_370;

    /* fragment 39: StackAccess */
    local_44c = v0;
    v0 = (uintptr_t)&local_30;

    /* fragment 40: Branch */
    local_450 = v0;
    goto imp_alloc_move0x22c;

imp_alloc_move0x328:
    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32724)) - 32212;
    local_18 = (*(uint32_t *)((char *)(gp) + -32724)) - 32000;
    local_14 = 435;
    local_10 = (*(uint32_t *)((char *)(gp) + -32724)) - 32536;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32724)) - 32592); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(local_448); /* jalr target resolved by relocation */

    /* fragment 44: Branch */
    v0 = 0;
    goto imp_alloc_move0x284;

    return (struct Elf32_Header*)v0;
}
