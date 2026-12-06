
int32_t IMP_AENC_RegisterEncoder(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa2728;

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32636);
    a2 = 6;
    v1 = v1 + 23572;
    local_20 = gp;
    local_2c = ra;
    a3 = 11;

IMP_AENC_RegisterEncoder0x28:
    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 3: Branch */
    v1 = v1 + 40;
    if (v0 == 0) { goto IMP_AENC_RegisterEncoder0xa4; }

    /* fragment 4: Arithmetic */
    a2 = a2 + 1;

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a2 != a3) { goto IMP_AENC_RegisterEncoder0x28; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14516;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 14620;
    local_14 = 448;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14060;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14004); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = -1;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AENC_RegisterEncoder0xa4:
    /* fragment 11: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32636);
    t4 = a2 << 3;
    t5 = a2 << 5;
    v1 = t4 + t5;
    a3 = a3 + 23332;
    v1 = a3 + v1;
    v1 = v1 + 4;
    t6 = a1 + 32;

IMP_AENC_RegisterEncoder0xc4:
    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16743c:	88ab0003 	lwl	t3,3(a1) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167440:	88aa0007 	lwl	t2,7(a1) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167444:	88a9000b 	lwl	t1,11(a1) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167448:	88a8000f 	lwl	t0,15(a1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 16744c:	98ab0000 	lwr	t3,0(a1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167450:	98aa0004 	lwr	t2,4(a1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167454:	98a90008 	lwr	t1,8(a1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167458:	98a8000c 	lwr	t0,12(a1) */

    /* fragment 20: Arithmetic */
    a1 = a1 + 16;

    /* fragment 21: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t3;
    *(uint32_t *)((char *)v1 + 4) = t2;
    *(uint32_t *)((char *)v1 + 8) = t1;
    *(uint32_t *)((char *)v1 + 12) = t0;

    /* fragment 22: Branch */
    v1 = v1 + 16;
    if (a1 != t6) { goto IMP_AENC_RegisterEncoder0xc4; }

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167478:	88a80003 	lwl	t0,3(a1) */

    /* fragment 24: Arithmetic */
    t4 = t4 + t5;
    a3 = a3 + t4;

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 167484:	98a80000 	lwr	t0,0(a1) */

    /* fragment 26: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = t0;
    ra = local_2c;
    v1 = 1;
    *(uint32_t *)((char *)a3 + 0) = v1;
    *(uint32_t *)((char *)a0 + 0) = a2;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
