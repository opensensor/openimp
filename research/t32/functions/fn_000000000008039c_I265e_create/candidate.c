
int32_t I265e_create(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 26876;
    gp = gp + t9;
    local_28 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(9952, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto I265e_create0x3bc; }

    /* fragment 2: Arithmetic */
    s0 = v0;
    v1 = -1;
    v0 = -1;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)s0 + 888) = v0;
    *(uint32_t *)((char *)s0 + 892) = v1;
    *(uint32_t *)((char *)s0 + 896) = v0;
    *(uint32_t *)((char *)s0 + 900) = v1;
    *(uint32_t *)((char *)s0 + 904) = 0;
    *(uint32_t *)((char *)s0 + 908) = 0;
    v0 = s1;
    v1 = s0;
    t0 = s1 + 880;

I265e_create0x74:
    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80410:	88470003 	lwl	a3,3(v0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80414:	88460007 	lwl	a2,7(v0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80418:	8845000b 	lwl	a1,11(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8041c:	8844000f 	lwl	a0,15(v0) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80420:	98470000 	lwr	a3,0(v0) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80424:	98460004 	lwr	a2,4(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80428:	98450008 	lwr	a1,8(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8042c:	9844000c 	lwr	a0,12(v0) */

    /* fragment 12: Arithmetic */
    v0 = v0 + 16;

    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a3;
    *(uint32_t *)((char *)v1 + 4) = a2;
    *(uint32_t *)((char *)v1 + 8) = a1;
    *(uint32_t *)((char *)v1 + 12) = a0;

    /* fragment 14: Branch */
    v1 = v1 + 16;
    if (v0 != t0) { goto I265e_create0x74; }

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8044c:	88450003 	lwl	a1,3(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80450:	88440007 	lwl	a0,7(v0) */

    /* fragment 17: MemoryAccess */
    t9 = *(uint32_t *)((char *)s1 + 880);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 80458:	98450000 	lwr	a1,0(v0) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8045c:	98440004 	lwr	a0,4(v0) */

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)v1 + 0) = a1;

    /* fragment 21: Branch */
    *(uint32_t *)((char *)v1 + 4) = a0;
    if (t9 == 0) { goto I265e_create0xdc; }

    /* fragment 22: CallSetup */
    /* unmatched fragment 22 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 8046c:	0320f809 	jalr	t9 */
    /* asm: 80470:	02202025 	move	a0,s1 */

    /* fragment 23: CallSetup */
    gp = local_28;

I265e_create0xdc:
    /* fragment 24: CallSetup */
    *(uint32_t *)((char *)s0 + 2808) = 0;
    *(uint32_t *)((char *)s0 + 2812) = 0;
    *(uint32_t *)((char *)s0 + 2816) = 0;
    *(uint32_t *)((char *)s0 + 2820) = 0;
    *(uint32_t *)((char *)s0 + 2824) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_configure)(s0); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_28;
    s1 = s0 + 2404;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)enforceLevel)(s0, s0 + 2404); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_28;
    if (v0 == 0) { goto I265e_create0x3c4; }

    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)determineLevel)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 1052) = 0;
    *(uint8_t *)((char *)s0 + 2400) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initVPS)(s0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initSPS)(s0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initPPS)(s0); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    v1 = *(uint8_t *)((char *)s0 + 583);
    v0 = 1;
    gp = local_28;
    *(uint32_t *)((char *)s0 + 8272) = 0;
    *(uint32_t *)((char *)s0 + 8276) = 0;
    *(uint8_t *)((char *)s0 + 8280) = 0;
    *(uint8_t *)((char *)s0 + 8281) = 0;
    *(uint32_t *)((char *)s0 + 8292) = v0;
    *(uint32_t *)((char *)s0 + 8300) = v0;

    /* fragment 32: Branch */
    *(uint32_t *)((char *)s0 + 8304) = 0;
    if (v1 != 0) { goto I265e_create0x3a0; }

I265e_create0x190:
    /* fragment 33: CallSetup */
    *(uint32_t *)((char *)s0 + 2828) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initRefIdx)(s0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)c_mc_init)(s0 + 3356); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)codec_init)(s0); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_28;
    if (v0 < 0) { goto I265e_create0x3ec; }

    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_rcInit)(s0 + 8240, s0); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    s1 = s0 + 9416;
    s3 = 0;
    s2 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eReconfig_init)(s0 + 9416); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eReconfig_initH)(s1, s0); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eEncodeTask_createEncodeFrame)(s0 + 912, s0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_malloc_check_zero)(((*(uint32_t *)((char *)(s0) + 12)) << 3) + ((*(uint32_t *)((char *)(s0) + 12)) << 7), 32, (*(uint32_t *)((char *)(gp) + -32704)) + 31380); /* jalr target resolved by relocation */

    /* fragment 42: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 1048) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(912); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 3352) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkTaskPool_init)(v0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_init)((*(uint32_t *)((char *)(s0) + 3352)) + 704); /* jalr target resolved by relocation */

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);

    /* fragment 46: Branch */
    gp = local_28;
    if (v0 == 0) { goto I265e_create0x300; }

I265e_create0x28c:
    /* fragment 47: CallSetup */
    s1 = *(uint32_t *)((char *)(s0) + 1048);
    s1 = s1 + s3;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eEncodeTask_init)(s1, 0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_28;
    s2 = s2 + 1;
    s3 = s3 + 136;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eEncodeTask_createEncodeFrame)(s1, s0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_taskQueue)(*(uint32_t *)((char *)(s0) + 3352), s1); /* jalr target resolved by relocation */

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 12);
    v0 = s2 < v0;

    /* fragment 51: Branch */
    gp = local_28;
    if (v0 != 0) { goto I265e_create0x28c; }

I265e_create0x300:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(712); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 9944) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkThreadPool_init)(v0, *(uint32_t *)((char *)(s0) + 16)); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(20); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 9948) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKWorkBond_init)(v0, *(uint32_t *)((char *)(s0) + 3352), *(uint32_t *)((char *)(s0) + 9944), (*(uint32_t *)((char *)(gp) + -32704)) + 31412); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_bondTaskToThreadPool)(*(uint32_t *)((char *)(s0) + 9948)); /* jalr target resolved by relocation */

    /* fragment 57: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)codec_request_vbinfo)(s0); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_28;
    if (v0 < 0) { goto I265e_create0x400; }

    /* fragment 59: Arithmetic */
    v0 = s0;

I265e_create0x384:
    /* fragment 60: Epilogue */
    /* function epilogue: restore registers and return */

I265e_create0x3a0:
    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_initHRD)(s0 + 8240, s0, s0 + 2520); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    gp = local_28;
    goto I265e_create0x190;

I265e_create0x3bc:
    /* fragment 63: Branch */
    v0 = 0;
    goto I265e_create0x384;

I265e_create0x3c4:
    /* fragment 64: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;
    a2 = a2 + 31336;

I265e_create0x3d4:
    /* fragment 65: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_log)(0); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

I265e_create0x3ec:
    /* fragment 67: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 68: Branch */
    a2 = a2 + 31360;
    goto I265e_create0x3d4;

I265e_create0x400:
    /* fragment 69: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -28592);
    a1 = 0;

    /* fragment 70: Branch */
    a2 = a2 + 31424;
    goto I265e_create0x3d4;

    return (int32_t)v0;
}
