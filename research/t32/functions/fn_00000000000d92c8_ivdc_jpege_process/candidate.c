
void* ivdc_jpege_process(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_bc = 0;
    uint32_t local_190 = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d4 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t local_1f4 = 0;
    uint32_t local_1f8 = 0;
    uint32_t local_1fc = 0;
    uint32_t local_200 = 0;
    uint32_t local_204 = 0;
    uint32_t local_208 = 0;
    uint32_t local_20c = 0;
    uint32_t local_210 = 0;
    uint32_t local_214 = 0;
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uint32_t local_220 = 0;
    uint32_t local_224 = 0;
    uint32_t a1 = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1307d8;

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)a0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_200 = s0;
    s0 = (uintptr_t)&local_190;
    local_224 = ra;
    a2 = a2 + 14336;
    local_30 = gp;
    local_220 = s8;
    local_21c = s7;
    s8 = a0;
    local_218 = s6;
    local_214 = s5;
    local_210 = s4;
    local_20c = s3;
    local_208 = s2;
    local_204 = s1;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s0, 64, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s3 = s8 + 5276;
    s2 = s8 + 5732;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    s1 = s8 + 384;
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s7 = (uintptr_t)&local_1e4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sched_get_priority_max)(2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_30;
    local_1dc = v0;
    s5 = *(uint32_t *)((char *)(gp) + -32716);
    s6 = (uintptr_t)&local_1e0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_1dc); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_30;
    v0 = *(uint32_t *)((char *)gp + -32716);

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: d93a8:	d45a77b0 	ldc1	$f26,30640(v0) */

    /* fragment 9: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -32704);
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = *(uint32_t *)((char *)gp + -32716);
    v0 = s8 + 4920;
    local_1ec = v0;
    v0 = *(uint32_t *)((char *)gp + -32640);
    v0 = v0 + 29264;
    local_1e8 = v0;
    v0 = (uintptr_t)&local_38;
    local_1f0 = v0;
    v0 = s8 + 556;
    local_1f4 = v0;
    v0 = s8 + 336;
    local_1f8 = v0;

ivdc_jpege_process0x128:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s3); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 5756);
    v0 = 2;

    /* fragment 15: Branch */
    gp = local_30;
    if (v1 == v0) { goto ivdc_jpege_process0x4cc; }

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 328);

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto ivdc_jpege_process0x4d0; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(s5 + 14384, 0); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    s0 = *(uint32_t *)((char *)s8 + 5256);
    v1 = 4043243520;
    v1 = v1 | 65535;
    a0 = 2158690304;
    v0 = v0 < 1;
    v1 = s0 & v1;
    a0 = a0 | 43947;
    gp = local_30;

    /* fragment 20: Branch */
    *(uint8_t *)((char *)s8 + 496) = v0;
    if (v1 == a0) { goto ivdc_jpege_process0x1d4; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    *(uint32_t *)((char *)s0 + 128) = v0;
    *(uint32_t *)((char *)s0 + 132) = v1;

ivdc_jpege_process0x1d4:
    /* fragment 23: CallSetup */
    /* unmatched fragment 23 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: d949c:	8fb901e8 	lw	t9,488(sp) */
    /* asm: d94a0:	0320f809 	jalr	t9 */
    /* asm: d94a4:	03c02025 	move	a0,s8 */

    /* fragment 24: StackAccess */
    gp = local_30;
    s0 = v0;
    a0 = s1;

    /* fragment 25: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v0 == 0) { goto ivdc_jpege_process0xc08; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 264) = ((*(uint32_t *)((char *)(s8) + 264)) + 1);
    *(uint32_t *)((char *)s8 + 212) = 0;
    *(uint32_t *)((char *)s8 + 268) = (((*(uint32_t *)((char *)(s8) + 264)) + 1) < (*(uint32_t *)((char *)(s8) + 264)) + (*(uint32_t *)((char *)(s8) + 268)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 28: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 5256);
    a1 = *(uint32_t *)((char *)s8 + 12);
    v0 = 4043243520;
    v0 = v0 | 65535;
    v1 = 2158690304;
    a2 = s0 + 16;
    v0 = a0 & v0;
    v1 = v1 | 43947;
    gp = local_30;
    *(uint32_t *)((char *)s8 + 5044) = a2;

    /* fragment 29: Branch */
    *(uint32_t *)((char *)s8 + 5048) = a1;
    if (v0 == v1) { goto ivdc_jpege_process0x2d4; }

    /* fragment 30: Arithmetic */
    v1 = a0 + 48;
    v0 = s8 + 5056;
    a0 = a0 + 240;

ivdc_jpege_process0x268:
    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9530:	886b0003 	lwl	t3,3(v1) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9534:	88650007 	lwl	a1,7(v1) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9538:	8867000b 	lwl	a3,11(v1) */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: d953c:	8866000f 	lwl	a2,15(v1) */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9540:	986b0000 	lwr	t3,0(v1) */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9544:	98650004 	lwr	a1,4(v1) */

    /* fragment 37: Unknown */
    /* unmatched fragment 37 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9548:	9866000c 	lwr	a2,12(v1) */

    /* fragment 38: Unknown */
    /* unmatched fragment 38 (Unknown): no deterministic matcher for Unknown */
    /* asm: d954c:	98670008 	lwr	a3,8(v1) */

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9550:	a84b0003 	swl	t3,3(v0) */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9554:	b84b0000 	swr	t3,0(v0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9558:	a8450007 	swl	a1,7(v0) */

    /* fragment 42: Unknown */
    /* unmatched fragment 42 (Unknown): no deterministic matcher for Unknown */
    /* asm: d955c:	b8450004 	swr	a1,4(v0) */

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9560:	a847000b 	swl	a3,11(v0) */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9564:	b8470008 	swr	a3,8(v0) */

    /* fragment 45: Arithmetic */
    v1 = v1 + 16;

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: d956c:	a846000f 	swl	a2,15(v0) */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: d9570:	b846000c 	swr	a2,12(v0) */

    /* fragment 48: Branch */
    v0 = v0 + 16;
    if (v1 != a0) { goto ivdc_jpege_process0x268; }

    /* fragment 49: CallSetup */
    /* unmatched fragment 49 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: d957c:	88650003 	lwl	a1,3(v1) */
    /* asm: d9580:	88640007 	lwl	a0,7(v1) */
    /* asm: d9584:	98650000 	lwr	a1,0(v1) */
    /* asm: d9588:	98640004 	lwr	a0,4(v1) */
    /* asm: d958c:	a8450003 	swl	a1,3(v0) */
    /* asm: d9590:	b8450000 	swr	a1,0(v0) */
    /* asm: d9594:	a8440007 	swl	a0,7(v0) */
    /* asm: d9598:	b8440004 	swr	a0,4(v0) */

ivdc_jpege_process0x2d4:
    /* fragment 50: CallSetup */
    local_10 = local_1f0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ijpege_encode)(*(uint32_t *)((char *)(s8) + 4916), s6, s7, local_1ec); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_30;
    if (v0 < 0) { goto ivdc_jpege_process0x9d8; }

    /* fragment 52: StackAccess */
    v0 = local_1e0;
    v1 = *(uint32_t *)((char *)s8 + 12);
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v1 < v0;

    /* fragment 53: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29728);
    if (v0 != 0) { goto ivdc_jpege_process0x540; }

    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 5160) = v0;
    *(uint32_t *)((char *)s8 + 5164) = v1;
    *(uint32_t *)((char *)s8 + 5264) = ((*(uint32_t *)((char *)(s8) + 5264)) + 1);
    *(uint32_t *)((char *)s8 + 5268) = (((*(uint32_t *)((char *)(s8) + 5264)) + 1) < (*(uint32_t *)((char *)(s8) + 5264)) + (*(uint32_t *)((char *)(s8) + 5268)));
    *(uint32_t *)((char *)s0 + 12) = (*(uint32_t *)((char *)(s8) + 5264));
    *(uint32_t *)((char *)s0 + 24) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s1, *(uint32_t *)((char *)(s8) + 5264), (*(uint32_t *)((char *)(s8) + 5264)) + 1, *(uint32_t *)((char *)(s8) + 5268)); /* jalr target resolved by relocation */

    /* fragment 56: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 5160);
    a1 = *(uint32_t *)((char *)s8 + 5136);
    a2 = *(uint32_t *)((char *)s8 + 5164);
    v0 = *(uint32_t *)((char *)s8 + 5140);
    a0 = *(uint32_t *)((char *)s8 + 272);
    gp = local_30;
    a1 = v1 - a1;
    t3 = *(uint32_t *)((char *)s8 + 276);
    v1 = v1 < a1;
    v0 = a2 - v0;
    a3 = a0 + 1;
    v0 = v0 - v1;
    v1 = local_bc;
    a0 = a3 < a0;
    t9 = *(uint32_t *)((char *)gp + -31244);
    a0 = a0 + t3;
    *(uint32_t *)((char *)s8 + 276) = a0;
    *(uint32_t *)((char *)s8 + 272) = a3;
    *(uint32_t *)((char *)s8 + 5568) = v1;
    *(uint32_t *)((char *)s8 + 5560) = a1;
    *(uint32_t *)((char *)s8 + 5564) = v0;

    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 58: MemoryAccess */
    v0 = *(uint8_t *)((char *)s8 + 496);

    /* fragment 59: Branch */
    gp = local_30;
    if (v0 != 0) { goto ivdc_jpege_process0x850; }

    /* fragment 60: StackAccess */
    v1 = local_1e0;
    a2 = *(uint32_t *)((char *)s0 + 16);
    v0 = 268435456;
    a1 = *(uint32_t *)((char *)v1 + 0);
    v1 = *(uint32_t *)((char *)v1 + 8);
    a0 = v0 + 1;
    *(uint32_t *)((char *)s0 + 36) = a2;

    /* fragment 61: Branch */
    *(uint32_t *)((char *)s0 + 40) = a1;
    if (v1 == a0) { goto ivdc_jpege_process0x8ec; }

ivdc_jpege_process0x3e8:
    /* fragment 62: Arithmetic */
    a0 = v0 + 2;

    /* fragment 63: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27440);
    if (v1 == a0) { goto ivdc_jpege_process0xb20; }

    /* fragment 64: Arithmetic */
    v0 = v0 + 4;

    /* fragment 65: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (v1 != v0) { goto ivdc_jpege_process0x658; }

    /* fragment 66: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_1f4, s0, -1); /* jalr target resolved by relocation */

    /* fragment 67: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_1f8); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 69: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 288);
    v1 = *(uint32_t *)((char *)s8 + 280);
    a3 = *(uint32_t *)((char *)s8 + 292);
    t3 = *(uint32_t *)((char *)s8 + 284);
    a0 = v0 + 1;
    a1 = v1 + 1;
    v0 = a0 < v0;
    v0 = v0 + a3;
    v1 = a1 < v1;
    a2 = *(uint32_t *)((char *)s8 + 4916);
    gp = local_30;
    v1 = v1 + t3;
    *(uint32_t *)((char *)s8 + 292) = v0;
    v0 = 1;
    *(uint32_t *)((char *)s8 + 280) = a1;
    *(uint32_t *)((char *)s8 + 284) = v1;
    *(uint32_t *)((char *)s8 + 288) = a0;
    *(uint32_t *)((char *)s8 + 212) = v0;
    v0 = *(uint8_t *)((char *)a2 + 85);

    /* fragment 70: Branch */
    if (v0 != 0) { goto ivdc_jpege_process0xa9c; }

    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32716)) + 14608); /* jalr target resolved by relocation */

    /* fragment 72: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32724)) - 27164, s4 - 284, 1374, (*(uint32_t *)((char *)(gp) + -32716)) + 29916); /* jalr target resolved by relocation */

ivdc_jpege_process0x4cc:
    /* fragment 74: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31104);

ivdc_jpege_process0x4d0:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s8) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14352;
    local_10 = s4 - 284;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29936;
    local_14 = 1265;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_30;

ivdc_jpege_process0x52c:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_30;
    goto ivdc_jpege_process0x128;

ivdc_jpege_process0x540:
    /* fragment 80: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_1f4, s0, -1); /* jalr target resolved by relocation */

    /* fragment 81: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_1f8); /* jalr target resolved by relocation */

    /* fragment 82: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 83: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 288);
    a0 = *(uint32_t *)((char *)s8 + 272);
    v1 = *(uint32_t *)((char *)s8 + 280);
    gp = local_30;
    t4 = *(uint32_t *)((char *)s8 + 292);
    a2 = v0 + 1;
    t5 = *(uint32_t *)((char *)s8 + 284);
    a1 = *(uint32_t *)((char *)s8 + 276);
    a3 = v1 + 1;
    t3 = a0 + 1;
    v0 = a2 < v0;
    a0 = t3 < a0;
    v1 = a3 < v1;
    v0 = v0 + t4;
    t9 = *(uint32_t *)((char *)gp + -31244);
    a1 = a0 + a1;
    v1 = v1 + t5;
    *(uint32_t *)((char *)s8 + 292) = v0;
    v0 = 1;
    a0 = s1;
    *(uint32_t *)((char *)s8 + 276) = a1;
    *(uint32_t *)((char *)s8 + 280) = a3;
    *(uint32_t *)((char *)s8 + 284) = v1;
    *(uint32_t *)((char *)s8 + 288) = a2;
    *(uint32_t *)((char *)s8 + 272) = t3;

    /* fragment 84: CallSetup */
    *(uint32_t *)((char *)s8 + 212) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 85: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 86: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 12);
    gp = local_30;
    a0 = s4 - 284;
    local_24 = v1;
    v1 = local_1e0;
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = *(uint32_t *)((char *)v1 + 0);
    a3 = a3 - 368;
    local_10 = a0;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a2 = 2;
    a1 = v0;
    v1 = v1 + 14448;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = 6;
    v1 = v1 + 29936;
    local_18 = v1;
    v1 = 1314;
    local_14 = v1;

ivdc_jpege_process0x648:
    /* fragment 87: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_30;
    goto ivdc_jpege_process0x52c;

ivdc_jpege_process0x658:
    /* fragment 89: CallSetup */
    *(uint8_t *)((char *)s0 + 56) = 1;
    *(uint32_t *)((char *)s0 + 52) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5256)) + 44));
    *(uint32_t *)((char *)s0 + 48) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 5256)) + 40));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 90: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 5600) = ((*(uint32_t *)((char *)(s8) + 5600)) + (*(uint32_t *)((char *)(s0) + 40)));
    *(uint32_t *)((char *)s8 + 5604) = ((*(uint32_t *)((char *)(s8) + 5604)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(*(uint32_t *)((char *)(s0) + 40)); /* jalr target resolved by relocation */

    /* fragment 91: MemoryAccess */
    a2 = *(uint32_t *)((char *)s8 + 5628);
    gp = local_30;

    /* fragment 92: Branch */
    a0 = *(uint32_t *)((char *)(s8) + 5624);
    if (a2 <= 0) { goto ivdc_jpege_process0xc94; }

ivdc_jpege_process0x6b4:
    /* fragment 93: Arithmetic */
    a0 = v0 - a0;
    a1 = a0 < 4000;

    /* fragment 94: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (a1 != 0) { goto ivdc_jpege_process0x728; }

    /* fragment 95: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__floatdidf)(a0); /* jalr target resolved by relocation */

    /* fragment 96: Unknown */
    /* unmatched fragment 96 (Unknown): no deterministic matcher for Unknown */
    /* asm: d99a0:	46340183 	div.d	$f6,$f0,$f20 */

    /* fragment 97: CallSetup */
    v0 = 0;
    v1 = 0;
    gp = local_30;
    *(uint32_t *)((char *)s8 + 5600) = 0;
    *(uint32_t *)((char *)s8 + 5604) = 0;
    *(uint32_t *)((char *)s8 + 5624) = v0;
    *(uint32_t *)((char *)s8 + 5628) = v1;

ivdc_jpege_process0x724:
    /* fragment 98: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

ivdc_jpege_process0x728:
    /* fragment 99: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 100: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(s8 + 520, s0, -1); /* jalr target resolved by relocation */

    /* fragment 101: CallSetup */
    gp = local_30;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 29568;
    v0 = (uintptr_t)mark_filled_framestream_isra_8(s8);

    /* fragment 102: CallSetup */
    gp = local_30;
    local_1fc = *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20764)) + 0)) + (((*(uint32_t *)((char *)(*(uint32_t *)((char *)(s8) + 4)) + 0)) + 10) << 2)) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 103: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s8 + 352, &local_1d8); /* jalr target resolved by relocation */

    /* fragment 104: CallSetup */
    gp = local_30;
    s0 = *(uint32_t *)((char *)(local_1fc) + 4);
    *(uint32_t *)((char *)s8 + 204) = local_1d8;
    *(uint32_t *)((char *)s8 + 208) = (*(uint32_t *)((char *)(s0) + 24));
    *(uint32_t *)((char *)s8 + 200) = ((*(uint32_t *)((char *)(s8) + 12)) - (*(uint32_t *)((char *)(s0) + 40)));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s0 + 252, &local_1d4); /* jalr target resolved by relocation */

    /* fragment 105: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_getvalue)(s0 + 236, &local_1d0); /* jalr target resolved by relocation */

    /* fragment 106: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 196) = (16 - local_1d4);
    *(uint32_t *)((char *)s8 + 212) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 107: CallSetup */
    gp = local_30;
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s8) + 4916)) + 85) = (*(uint32_t *)((char *)(s8) + 72));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 108: Branch */
    gp = local_30;
    goto ivdc_jpege_process0x128;

ivdc_jpege_process0x850:
    /* fragment 109: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 110: MemoryAccess */
    a0 = *(uint32_t *)((char *)s8 + 0);
    gp = local_30;
    a3 = *(uint32_t *)((char *)s8 + 5568);
    a2 = *(uint32_t *)((char *)s8 + 24);
    a1 = *(uint32_t *)((char *)s8 + 20);
    local_20 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    local_2c = a3;
    a3 = *(uint32_t *)((char *)gp + -32716);
    a0 = a0 + 14484;
    local_1c = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = s4 - 284;
    a0 = a0 + 29936;
    local_18 = a0;
    a0 = 1335;
    local_28 = a2;
    local_24 = a1;
    local_14 = a0;
    a1 = v0;
    local_10 = v1;
    a2 = 2;
    a0 = 3;

    /* fragment 111: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 112: StackAccess */
    v1 = local_1e0;
    a2 = *(uint32_t *)((char *)s0 + 16);
    v0 = 268435456;
    a1 = *(uint32_t *)((char *)v1 + 0);
    v1 = *(uint32_t *)((char *)v1 + 8);
    a0 = v0 + 1;
    gp = local_30;
    *(uint32_t *)((char *)s0 + 36) = a2;

    /* fragment 113: Branch */
    *(uint32_t *)((char *)s0 + 40) = a1;
    if (v1 != a0) { goto ivdc_jpege_process0x3e8; }

ivdc_jpege_process0x8ec:
    /* fragment 114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_1f4, s0, -1); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_1f8); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 117: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 312);
    a0 = *(uint32_t *)((char *)s8 + 280);
    v1 = *(uint32_t *)((char *)s8 + 288);
    gp = local_30;
    t3 = *(uint32_t *)((char *)s8 + 316);
    a1 = v0 + 1;
    t4 = *(uint32_t *)((char *)s8 + 292);
    t5 = *(uint32_t *)((char *)s8 + 284);
    a3 = a0 + 1;
    a2 = v1 + 1;
    v0 = a1 < v0;
    a0 = a3 < a0;
    v0 = v0 + t3;
    v1 = a2 < v1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    t5 = a0 + t5;
    v1 = v1 + t4;
    *(uint32_t *)((char *)s8 + 316) = v0;
    v0 = 1;
    a0 = s1;
    *(uint32_t *)((char *)s8 + 292) = v1;
    *(uint32_t *)((char *)s8 + 312) = a1;
    *(uint32_t *)((char *)s8 + 280) = a3;
    *(uint32_t *)((char *)s8 + 284) = t5;
    *(uint32_t *)((char *)s8 + 288) = a2;

    /* fragment 118: CallSetup */
    *(uint32_t *)((char *)s8 + 212) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 120: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 0);
    gp = local_30;
    a1 = *(uint32_t *)((char *)s0 + 12);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = s4 - 284;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 14544;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a1;
    v1 = v1 + 29936;
    local_18 = v1;

    /* fragment 121: Branch */
    v1 = 1349;
    goto ivdc_jpege_process0xb00;

ivdc_jpege_process0x9d8:
    /* fragment 122: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_1f4, s0, -1); /* jalr target resolved by relocation */

    /* fragment 123: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_1f8); /* jalr target resolved by relocation */

    /* fragment 124: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 125: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 288);
    a2 = *(uint32_t *)((char *)s8 + 296);
    a1 = *(uint32_t *)((char *)s8 + 272);
    a0 = *(uint32_t *)((char *)s8 + 280);
    gp = local_30;
    v0 = *(uint32_t *)((char *)s8 + 292);
    t8 = *(uint32_t *)((char *)s8 + 300);
    t7 = *(uint32_t *)((char *)s8 + 276);
    t6 = *(uint32_t *)((char *)s8 + 284);
    a3 = v1 + 1;
    t5 = a2 + 1;
    t4 = a1 + 1;
    t3 = a0 + 1;
    v1 = a3 < v1;
    a0 = t3 < a0;
    v0 = v1 + v0;
    a2 = t5 < a2;
    a1 = t4 < a1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    t6 = a0 + t6;
    a2 = a2 + t8;
    a1 = a1 + t7;
    *(uint32_t *)((char *)s8 + 292) = v0;
    v0 = 1;
    a0 = s1;
    *(uint32_t *)((char *)s8 + 296) = t5;
    *(uint32_t *)((char *)s8 + 300) = a2;
    *(uint32_t *)((char *)s8 + 272) = t4;
    *(uint32_t *)((char *)s8 + 276) = a1;
    *(uint32_t *)((char *)s8 + 280) = t3;

    /* fragment 126: CallSetup */
    *(uint32_t *)((char *)s8 + 284) = t6;
    *(uint32_t *)((char *)s8 + 288) = a3;
    *(uint32_t *)((char *)s8 + 212) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 127: Branch */
    gp = local_30;
    goto ivdc_jpege_process0x52c;

ivdc_jpege_process0xa9c:
    /* fragment 128: Arithmetic */
    v1 = v1 < 5;

    /* fragment 129: Branch */
    v0 = v0 - 5;
    if (v1 == 0) { goto ivdc_jpege_process0xcb0; }

    /* fragment 130: CallSetup */
    *(uint8_t *)((char *)a2 + 85) = 0;

ivdc_jpege_process0xaac:
    /* fragment 131: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 132: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 133: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 0);
    gp = local_30;
    a1 = *(uint32_t *)((char *)s0 + 12);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = s4 - 284;
    v1 = v1 + 14680;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a1;
    v1 = v1 + 29936;
    local_18 = v1;
    v1 = 1382;

ivdc_jpege_process0xb00:
    /* fragment 134: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32716);
    local_10 = a0;
    local_14 = v1;
    a3 = a3 - 368;
    a2 = 2;
    a1 = v0;

    /* fragment 135: Branch */
    a0 = 3;
    goto ivdc_jpege_process0x648;

ivdc_jpege_process0xb20:
    /* fragment 136: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Queue)(local_1f4, s0, -1); /* jalr target resolved by relocation */

    /* fragment 137: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_1f8); /* jalr target resolved by relocation */

    /* fragment 138: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 139: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 304);
    a0 = *(uint32_t *)((char *)s8 + 280);
    v1 = *(uint32_t *)((char *)s8 + 288);
    gp = local_30;
    t3 = *(uint32_t *)((char *)s8 + 308);
    a1 = v0 + 1;
    t4 = *(uint32_t *)((char *)s8 + 292);
    t5 = *(uint32_t *)((char *)s8 + 284);
    a3 = a0 + 1;
    a2 = v1 + 1;
    v0 = a1 < v0;
    a0 = a3 < a0;
    v0 = v0 + t3;
    v1 = a2 < v1;
    t9 = *(uint32_t *)((char *)gp + -31244);
    t5 = a0 + t5;
    v1 = v1 + t4;
    *(uint32_t *)((char *)s8 + 308) = v0;
    v0 = 1;
    a0 = s1;
    *(uint32_t *)((char *)s8 + 292) = v1;
    *(uint32_t *)((char *)s8 + 304) = a1;
    *(uint32_t *)((char *)s8 + 280) = a3;
    *(uint32_t *)((char *)s8 + 284) = t5;
    *(uint32_t *)((char *)s8 + 288) = a2;

    /* fragment 140: CallSetup */
    *(uint32_t *)((char *)s8 + 212) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 141: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 142: MemoryAccess */
    v1 = *(uint32_t *)((char *)s8 + 0);
    gp = local_30;
    a1 = *(uint32_t *)((char *)s0 + 12);
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = s4 - 284;
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 14572;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a1;
    v1 = v1 + 29936;
    local_18 = v1;

    /* fragment 143: Branch */
    v1 = 1361;
    goto ivdc_jpege_process0xb00;

ivdc_jpege_process0xc08:
    /* fragment 144: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 145: CallSetup */
    gp = local_30;
    *(uint32_t *)((char *)s8 + 5544) = ((*(uint32_t *)((char *)(s8) + 5544)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 146: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 147: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s8) + 0);
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 14404;
    local_10 = s4 - 284;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29936;
    local_14 = 1279;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 148: Branch */
    gp = local_30;
    goto ivdc_jpege_process0x52c;

ivdc_jpege_process0xc94:
    /* fragment 149: Branch */
    if (a2 != 0) { goto ivdc_jpege_process0xca4; }

    /* fragment 150: Branch */
    if (a0 != 0) { goto ivdc_jpege_process0x6b4; }

ivdc_jpege_process0xca4:
    /* fragment 151: MemoryAccess */
    *(uint32_t *)((char *)s8 + 5624) = v0;

    /* fragment 152: Branch */
    *(uint32_t *)((char *)s8 + 5628) = v1;
    goto ivdc_jpege_process0x724;

ivdc_jpege_process0xcb0:
    /* fragment 153: Branch */
    *(uint8_t *)((char *)a2 + 85) = v0;
    goto ivdc_jpege_process0xaac;

mark_filled_framestream_isra_8:
    ;
    return (void*)v0;
}
