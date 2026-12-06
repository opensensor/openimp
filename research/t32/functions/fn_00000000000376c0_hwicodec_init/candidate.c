
int32_t hwicodec_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 9184;
    gp = gp + t9;
    local_18 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(15080, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 == 0) { goto hwicodec_init0x284; }

    /* fragment 2: Arithmetic */
    s0 = v0;
    v1 = s1;
    t0 = s1 + 160;

hwicodec_init0x48:
    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37708:	88670003 	lwl	a3,3(v1) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 3770c:	88660007 	lwl	a2,7(v1) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37710:	8865000b 	lwl	a1,11(v1) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37714:	8864000f 	lwl	a0,15(v1) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37718:	98670000 	lwr	a3,0(v1) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 3771c:	98660004 	lwr	a2,4(v1) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37720:	98650008 	lwr	a1,8(v1) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37724:	9864000c 	lwr	a0,12(v1) */

    /* fragment 11: Arithmetic */
    v1 = v1 + 16;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint32_t *)((char *)v0 + 8) = a1;
    *(uint32_t *)((char *)v0 + 12) = a0;

    /* fragment 13: Branch */
    v0 = v0 + 16;
    if (v1 != t0) { goto hwicodec_init0x48; }

    /* fragment 14: CallSetup */
    *(uint32_t *)((char *)v0 + 0) = a1;
    *(uint32_t *)((char *)v0 + 4) = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)hwicodec_validate_common_parameters)(s0, a1); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_init0x1e4; }

    /* fragment 16: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 4);
    t1 = *(uint32_t *)((char *)s0 + 8);
    v1 = *(uint32_t *)((char *)gp + -30724);
    v0 = a3 << 3;
    v0 = v0 + t1;
    v0 = v0 << 2;
    v0 = v1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 17: Branch */
    a2 = *(uint32_t *)((char *)(gp) + -32704);
    if (v1 == 0) { goto hwicodec_init0x228; }

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 12);

    /* fragment 19: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30080);
    if (a0 == 0) { goto hwicodec_init0x22c; }

    /* fragment 20: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 21: Branch */
    if (a1 == 0) { goto hwicodec_init0x22c; }

    /* fragment 22: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 16);

    /* fragment 23: Branch */
    if (a2 == 0) { goto hwicodec_init0x224; }

    /* fragment 24: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 20);

    /* fragment 25: Branch */
    if (t0 == 0) { goto hwicodec_init0x224; }

    /* fragment 26: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 27: Branch */
    if (t9 == 0) { goto hwicodec_init0x224; }

    /* fragment 28: CallSetup */
    /* unmatched fragment 28 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 377dc:	ae0400b4 	sw	a0,180(s0) */
    /* asm: 377e0:	ae1900a8 	sw	t9,168(s0) */
    /* asm: 377e4:	ae0300ac 	sw	v1,172(s0) */
    /* asm: 377e8:	ae0500b0 	sw	a1,176(s0) */
    /* asm: 377ec:	ae0600b8 	sw	a2,184(s0) */
    /* asm: 377f0:	ae0800bc 	sw	t0,188(s0) */
    /* asm: 377f4:	0320f809 	jalr	t9 */
    /* asm: 377f8:	02002025 	move	a0,s0 */

    /* fragment 29: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_init0x264; }

    /* fragment 30: CallSetup */
    /* unmatched fragment 30 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 37804:	8e1900ac 	lw	t9,172(s0) */
    /* asm: 37808:	0320f809 	jalr	t9 */
    /* asm: 3780c:	02002025 	move	a0,s0 */

    /* fragment 31: Branch */
    gp = local_18;
    if (v0 < 0) { goto hwicodec_init0x2a4; }

    /* fragment 32: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 4);

    /* fragment 33: Branch */
    v0 = 3;
    if (v1 == 0) { goto hwicodec_init0x188; }

    /* fragment 34: Branch */
    a0 = 4;
    if (v1 == v0) { goto hwicodec_init0x1c4; }

    /* fragment 35: Branch */
    v0 = s0;
    if (v1 == a0) { goto hwicodec_init0x1a8; }

hwicodec_init0x174:
    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_init0x188:
    /* fragment 37: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 136);
    v0 = s0;
    *(uint32_t *)((char *)s1 + 136) = v1;
    ra = local_2c;
    s1 = local_28;
    s0 = local_24;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_init0x1a8:
    /* fragment 39: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 48);
    *(uint32_t *)((char *)s1 + 48) = v1;
    ra = local_2c;
    s1 = local_28;
    s0 = local_24;

    /* fragment 40: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_init0x1c4:
    /* fragment 41: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 84);
    v0 = s0;
    *(uint32_t *)((char *)s1 + 84) = v1;
    ra = local_2c;
    s1 = local_28;
    s0 = local_24;

    /* fragment 42: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_init0x1e4:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31532); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_18;

hwicodec_init0x200:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 47: Arithmetic */
    v0 = 0;

    /* fragment 48: Epilogue */
    /* function epilogue: restore registers and return */

hwicodec_init0x224:
    /* fragment 49: CallSetup */
    a2 = *(uint32_t *)((char *)gp + -32704);

hwicodec_init0x228:
    /* fragment 50: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30080);

hwicodec_init0x22c:
    /* fragment 51: CallSetup */
    local_10 = t1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(s0, 0, a2 - 31496); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31468); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_18;
    goto hwicodec_init0x200;

hwicodec_init0x264:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31440); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    gp = local_18;
    goto hwicodec_init0x200;

hwicodec_init0x284:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31556); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    v0 = 0;
    goto hwicodec_init0x174;

hwicodec_init0x2a4:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32720)) + 21720); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_18;
    goto hwicodec_init0x200;

    return (int32_t)v0;
}
