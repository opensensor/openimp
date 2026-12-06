
int64_t IMP_AO_SetVol(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa60d0;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_44 = ra;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    if (a0 != 0) { goto IMP_AO_SetVol0x1a0; }

    /* fragment 3: Arithmetic */
    s0 = s0 + 22712;

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_AO_SetVol0x1d4; }

    /* fragment 6: Branch */
    if (a1 != 0) { goto IMP_AO_SetVol0x144; }

    /* fragment 7: CallSetup */
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 11672;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12716;
    local_14 = 2431;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    v0 = s1 < -30;

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_AO_SetVol0x134; }

    /* fragment 11: Arithmetic */
    v0 = s1 < 121;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 != 0;
    v0 = *(uint32_t *)((char *)(gp) + -32704);
    if (_bc_v0_12) { goto IMP_AO_SetVol0x238; }

    /* fragment 13: CallSetup */
    s1 = 120;

IMP_AO_SetVol0xbc:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pow)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;

IMP_AO_SetVol0xd0:
    /* fragment 16: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2 + 22852); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 64) = (-30);
    *(uint32_t *)((char *)s0 + 68) = 120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2 + 22852); /* jalr target resolved by relocation */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163adc:	d7a00030 	ldc1	$f0,48(sp) */

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 176) = s1;
    v0 = 0;

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163ae8:	f60000b8 	sdc1	$f0,184(s0) */

IMP_AO_SetVol0x11c:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_SetVol0x134:
    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163b04:	44800000 	mtc1	zero,$f0 */

    /* fragment 23: Arithmetic */
    s1 = -30;

    /* fragment 24: Branch */
    goto IMP_AO_SetVol0xd0;

IMP_AO_SetVol0x144:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12716;
    local_18 = v1;
    v1 = 2427;

IMP_AO_SetVol0x170:
    /* fragment 27: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    v0 = -1;
    goto IMP_AO_SetVol0x11c;

IMP_AO_SetVol0x1a0:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12716;
    local_18 = v1;

    /* fragment 31: Branch */
    v1 = 2417;
    goto IMP_AO_SetVol0x170;

IMP_AO_SetVol0x1d4:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    local_24 = 2422;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 12716;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 12716;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 3680;
    local_14 = 2422;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = -1;
    goto IMP_AO_SetVol0x11c;

IMP_AO_SetVol0x238:
    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c08:	44800000 	mtc1	zero,$f0 */

    /* fragment 36: Arithmetic */
    v0 = -30;

    /* fragment 37: Branch */
    if (s1 == v0) { goto IMP_AO_SetVol0xd0; }

    /* fragment 38: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);

    /* fragment 39: Unknown */
    /* unmatched fragment 39 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c1c:	44910000 	mtc1	s1,$f0 */

    /* fragment 40: Unknown */
    /* unmatched fragment 40 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c20:	d44e7e48 	ldc1	$f14,32328(v0) */

    /* fragment 41: Unknown */
    /* unmatched fragment 41 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c24:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 42: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c2c:	462e0382 	mul.d	$f14,$f0,$f14 */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c30:	d4402490 	ldc1	$f0,9360(v0) */

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c38:	46207381 	sub.d	$f14,$f14,$f0 */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 163c3c:	d4402498 	ldc1	$f0,9368(v0) */

    /* fragment 48: Branch */
    goto IMP_AO_SetVol0xbc;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
