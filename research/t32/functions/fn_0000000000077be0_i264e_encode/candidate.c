
int64_t i264e_encode(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x191ec0;

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 40);
    local_18 = gp;
    v0 = a2 < 2;
    local_2c = s2;
    local_24 = s0;
    local_34 = ra;
    local_30 = s3;
    local_28 = s1;
    s0 = a0;

    /* fragment 2: Branch */
    s2 = a1;
    if (v0 != 0) { goto i264e_encode0x51c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 16856);
    v0 = *(uint32_t *)((char *)v0 + 4);
    s3 = v0 + 1;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77c28:	0266001a 	div	zero,s3,a2 */

    /* fragment 5: Arithmetic */
    /* trap/BUG_ON check */
    s1 = v0 + 4212;
    v0 = a3 + 4212;
    v0 = v0 << 2;
    v0 = a0 + v0;

    /* fragment 6: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v0 = *(uint32_t *)((char *)a0 + 840);

    /* fragment 7: Branch */
    *(uint32_t *)((char *)s0 + 16856) = a0;
    if (v0 != 0) { goto i264e_encode0x64c; }

i264e_encode0x74:
    /* fragment 8: Arithmetic */
    a1 = a3 + 1;

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77c58:	00a6001a 	div	zero,a1,a2 */

    /* fragment 10: Arithmetic */
    /* trap/BUG_ON check */
    v0 = s1 << 2;
    v0 = s0 + v0;

    /* fragment 11: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    v0 = a0;
    *(uint32_t *)((char *)a0 + 880) = a0;
    v1 = t0;
    *(uint32_t *)((char *)a0 + 876) = t0;
    t1 = t0 + 160;
    a1 = a1 + 4212;
    a1 = a1 << 2;
    a1 = s0 + a1;
    a1 = *(uint32_t *)((char *)a1 + 0);
    *(uint32_t *)((char *)a0 + 884) = a1;

i264e_encode0xb8:
    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77c98:	88680003 	lwl	t0,3(v1) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77c9c:	88660007 	lwl	a2,7(v1) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77ca0:	8865000b 	lwl	a1,11(v1) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77ca4:	8864000f 	lwl	a0,15(v1) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77ca8:	98680000 	lwr	t0,0(v1) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cac:	98660004 	lwr	a2,4(v1) */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cb0:	9864000c 	lwr	a0,12(v1) */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cb4:	98650008 	lwr	a1,8(v1) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cb8:	a8480003 	swl	t0,3(v0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cbc:	b8480000 	swr	t0,0(v0) */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cc0:	a8460007 	swl	a2,7(v0) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cc4:	b8460004 	swr	a2,4(v0) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cc8:	a845000b 	swl	a1,11(v0) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77ccc:	b8450008 	swr	a1,8(v0) */

    /* fragment 26: Arithmetic */
    v1 = v1 + 16;

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cd4:	a844000f 	swl	a0,15(v0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 77cd8:	b844000c 	swr	a0,12(v0) */

    /* fragment 29: Branch */
    v0 = v0 + 16;
    if (v1 != t1) { goto i264e_encode0xb8; }

    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 4) = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)((*(uint32_t *)((char *)(s0) + 16856)) + 888, a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 844) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 884)) + 840));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)((*(uint32_t *)((char *)(s0) + 16856)) + 888); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_18;
    a0 = *(uint32_t *)((char *)s0 + 16856);

i264e_encode0x170:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_update_fenc)(s0, *(uint32_t *)((char *)(a0) + 1008), s2); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_encode0x784; }

    /* fragment 35: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 16856);
    v0 = *(uint32_t *)((char *)a1 + 1012);

    /* fragment 36: Branch */
    if (v0 == 0) { goto i264e_encode0x1ac; }

    /* fragment 37: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 204);
    v1 = *(uint32_t *)((char *)s2 + 208);
    *(uint32_t *)((char *)v0 + 76) = a0;
    *(uint32_t *)((char *)v0 + 80) = v1;

i264e_encode0x1ac:
    /* fragment 38: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 3560);
    a0 = *(uint32_t *)((char *)a1 + 0);
    v0 = *(uint32_t *)((char *)a1 + 852);
    *(uint32_t *)((char *)a1 + 2192) = 0;
    *(uint32_t *)((char *)a1 + 872) = a0;
    *(uint32_t *)((char *)a1 + 2196) = 0;
    *(uint32_t *)((char *)a1 + 2820) = 0;
    *(uint32_t *)((char *)s2 + 4) = v0;

    /* fragment 39: Branch */
    *(uint32_t *)((char *)a1 + 4116) = v0;
    if (v1 != 0) { goto i264e_encode0x1e4; }

    /* fragment 40: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3544);
    v0 = v0 < 2;

    /* fragment 41: Branch */
    if (v0 != 0) { goto i264e_encode0x710; }

i264e_encode0x1e4:
    /* fragment 42: CallSetup */
    v0 = *(uint32_t *)((char *)a1 + 1008);

i264e_encode0x1e8:
    /* fragment 43: CallSetup */
    *(uint8_t *)((char *)v0 + 337) = 0;
    *(uint8_t *)((char *)v0 + 338) = 0;
    *(uint8_t *)((char *)v0 + 339) = 0;
    t9 = *(uint32_t *)((char *)gp + -28524);

i264e_encode0x1f8:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_decide_slice_type_and_rd)(s0); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_encode0x744; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_start)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_encode0x764; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_qp)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16856);
    v0 = 1;
    v1 = *(uint32_t *)((char *)v1 + 848);

    /* fragment 50: Branch */
    gp = local_18;
    if (v1 == v0) { goto i264e_encode0x5fc; }

i264e_encode0x240:
    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_reconfig)(s0); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_18;
    if (v0 < 0) { goto i264e_encode0x724; }

i264e_encode0x254:
    /* fragment 53: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 212);

    /* fragment 54: Branch */
    s1 = *(uint32_t *)((char *)(s0) + 16856);
    if (v0 == 0) { goto i264e_encode0x270; }

    /* fragment 55: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 4992);
    v0 = 3;

    /* fragment 56: Branch */
    if (v1 == v0) { goto i264e_encode0x684; }

i264e_encode0x270:
    /* fragment 57: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 852);

i264e_encode0x274:
    /* fragment 58: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 0);
    t1 = *(uint32_t *)((char *)s1 + 1024);
    v0 = *(uint32_t *)((char *)s1 + 1008);
    a1 = *(uint32_t *)((char *)s1 + 848);
    v1 = v1 << 1;
    a2 = 1;
    *(uint32_t *)((char *)s2 + 4) = a0;
    *(uint32_t *)((char *)s1 + 4116) = a0;
    *(uint32_t *)((char *)v0 + 4) = v1;

    /* fragment 59: Branch */
    *(uint32_t *)((char *)t1 + 4) = v1;
    if (a1 == a2) { goto i264e_encode0x5e0; }

    /* fragment 60: Arithmetic */
    v1 = 3;

    /* fragment 61: Branch */
    int _bc_a1_61 = a1 == v1;
    v1 = 2;
    if (_bc_a1_61) { goto i264e_encode0x6b4; }

i264e_encode0x2ac:
    /* fragment 62: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 24);
    a1 = *(uint32_t *)((char *)v0 + 28);
    t0 = *(uint32_t *)((char *)s1 + 4072);
    t2 = *(uint32_t *)((char *)s1 + 4068);
    *(uint32_t *)((char *)t1 + 24) = a0;
    *(uint32_t *)((char *)t1 + 28) = a1;
    s2 = t0 & 3;
    a0 = *(uint32_t *)((char *)v0 + 40);
    a1 = *(uint32_t *)((char *)v0 + 44);
    a2 = *(uint32_t *)((char *)v0 + 24);
    a3 = *(uint32_t *)((char *)v0 + 28);

    /* fragment 63: CallSetup */
    t0 = t0 + t2;
    *(uint32_t *)((char *)t1 + 44) = a1;
    *(uint32_t *)((char *)t1 + 32) = a2;
    *(uint32_t *)((char *)t1 + 36) = a3;
    *(uint32_t *)((char *)t1 + 40) = a0;
    *(uint32_t *)((char *)s1 + 4076) = (t0 - s2);
    *(uint32_t *)((char *)s1 + 4080) = (t0 - s2);
    *(uint32_t *)((char *)s1 + 4084) = t0;
    *(uint32_t *)((char *)s1 + 4092) = ((v0 << 3) + 32);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)endian_fix32)(*(uint32_t *)((char *)(t0 - s2) + 0), a1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 64: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    v1 = 4;
    v1 = v1 - s2;
    a1 = *(uint32_t *)((char *)a0 + 848);
    v1 = v1 << 3;
    v0 = v0 >> v1;
    v1 = 1;
    gp = local_18;
    *(uint32_t *)((char *)s1 + 4088) = v0;

    /* fragment 65: Branch */
    *(uint32_t *)((char *)a0 + 4056) = 0;
    if (a1 == v1) { goto i264e_encode0x544; }

i264e_encode0x344:
    /* fragment 66: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 1008);
    s1 = 0;
    v1 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 67: Branch */
    s2 = 0;
    if (v1 > 0) { goto i264e_encode0x3ac; }

    /* fragment 68: Branch */
    t9 = *(uint32_t *)((char *)(v0) + 60);
    goto i264e_encode0x444;

i264e_encode0x360:
    /* fragment 69: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    v0 = *(uint32_t *)((char *)a0 + 1008);
    t9 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 70: Branch */
    s2 = s2 + 1;
    if (t9 == 0) { goto i264e_encode0x39c; }

    /* fragment 71: CallSetup */
    /* unmatched fragment 71 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 77f54:	8c420038 	lw	v0,56(v0) */
    /* asm: 77f58:	00511021 	addu	v0,v0,s1 */
    /* asm: 77f5c:	0320f809 	jalr	t9 */
    /* asm: 77f60:	8c440008 	lw	a0,8(v0) */

    /* fragment 72: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    gp = local_18;
    v0 = *(uint32_t *)((char *)a0 + 1008);
    v1 = *(uint32_t *)((char *)v0 + 56);
    v1 = v1 + s1;
    *(uint32_t *)((char *)v1 + 8) = 0;

i264e_encode0x39c:
    /* fragment 73: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 52);
    v1 = s2 < v1;

    /* fragment 74: Branch */
    s1 = s1 + 12;
    if (v1 == 0) { goto i264e_encode0x440; }

i264e_encode0x3ac:
    /* fragment 75: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 76: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sei_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 8), *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 0), *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 4)); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    gp = local_18;
    if (v0 >= 0) { goto i264e_encode0x360; }

    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20620, s2); /* jalr target resolved by relocation */

    /* fragment 80: Arithmetic */
    v1 = -1;

i264e_encode0x420:
    /* fragment 81: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 82: Arithmetic */
    v0 = v1;

    /* fragment 83: Epilogue */
    /* function epilogue: restore registers and return */

i264e_encode0x440:
    /* fragment 84: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 60);

i264e_encode0x444:
    /* fragment 85: Branch */
    if (t9 == 0) { goto i264e_encode0x468; }

    /* fragment 86: CallSetup */
    /* unmatched fragment 86 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 7802c:	0320f809 	jalr	t9 */
    /* asm: 78030:	8c440038 	lw	a0,56(v0) */

    /* fragment 87: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    gp = local_18;
    v0 = *(uint32_t *)((char *)a0 + 1008);
    *(uint32_t *)((char *)v0 + 56) = 0;
    *(uint32_t *)((char *)v0 + 60) = 0;

i264e_encode0x468:
    /* fragment 88: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3344);

    /* fragment 89: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27348);
    if (v0 != 0) { goto i264e_encode0x484; }

    /* fragment 90: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3288);

    /* fragment 91: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28420);
    if (v0 == 0) { goto i264e_encode0x4c8; }

    /* fragment 92: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27348);

i264e_encode0x484:
    /* fragment 93: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 94: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sei_pic_timing_write)(*(uint32_t *)((char *)(s0) + 16856), (*(uint32_t *)((char *)(s0) + 16856)) + 4076); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 96: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_encode0x7a4; }

    /* fragment 97: CallSetup */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    t9 = *(uint32_t *)((char *)gp + -28420);

i264e_encode0x4c8:
    /* fragment 98: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_slice_init)(a0); /* jalr target resolved by relocation */

    /* fragment 99: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 40);
    v0 = v0 < 2;

    /* fragment 100: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_encode0x6c4; }

    /* fragment 101: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_threadpool_run)(*(uint32_t *)((char *)(s0) + 9928), (*(uint32_t *)((char *)(gp) + -32676)) + 26340, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 102: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 103: Arithmetic */
    v1 = 0;

    /* fragment 104: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 105: Arithmetic */
    v0 = v1;

    /* fragment 106: Epilogue */
    /* function epilogue: restore registers and return */

i264e_encode0x51c:
    /* fragment 107: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 12232);
    s1 = a0 + 11392;

    /* fragment 108: Branch */
    *(uint32_t *)((char *)a0 + 16856) = s1;
    if (v0 != 0) { goto i264e_encode0x690; }

    /* fragment 109: Arithmetic */
    v0 = s1;
    a0 = s1;

i264e_encode0x534:
    /* fragment 110: MemoryAccess */
    *(uint32_t *)((char *)v0 + 876) = s1;
    *(uint32_t *)((char *)v0 + 884) = s1;

    /* fragment 111: Branch */
    *(uint32_t *)((char *)v0 + 880) = s1;
    goto i264e_encode0x170;

i264e_encode0x544:
    /* fragment 112: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 660);

    /* fragment 113: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27348);
    if (v0 == 0) { goto i264e_encode0x344; }

    /* fragment 114: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 115: CallSetup */
    gp = local_18;
    s1 = s0 + 3120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sps_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, s0 + 3120); /* jalr target resolved by relocation */

    /* fragment 116: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 117: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_encode0x7c4; }

    /* fragment 118: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_start)(*(uint32_t *)((char *)(s0) + 16856), 8, 3); /* jalr target resolved by relocation */

    /* fragment 119: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_pps_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, s1, s0 + 3388); /* jalr target resolved by relocation */

    /* fragment 120: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 121: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_encode0x7e4; }

    /* fragment 122: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 16856);
    goto i264e_encode0x344;

i264e_encode0x5e0:
    /* fragment 123: Arithmetic */
    v1 = 5;

    /* fragment 124: MemoryAccess */
    *(uint32_t *)((char *)s1 + 864) = v1;
    v1 = 3;
    *(uint32_t *)((char *)s1 + 868) = v1;
    v1 = 2;

    /* fragment 125: Branch */
    *(uint32_t *)((char *)s1 + 2120) = v1;
    goto i264e_encode0x2ac;

i264e_encode0x5fc:
    /* fragment 126: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 40);
    v0 = v0 < 2;

    /* fragment 127: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30376);
    if (v0 != 0) { goto i264e_encode0x618; }

    /* fragment 128: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_threadpool_wait_all)(s0); /* jalr target resolved by relocation */

    /* fragment 129: CallSetup */
    gp = local_18;

i264e_encode0x618:
    /* fragment 130: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_idr_reconfig)(s0); /* jalr target resolved by relocation */

    /* fragment 131: Branch */
    gp = local_18;
    if (v0 >= 0) { goto i264e_encode0x240; }

    /* fragment 132: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 20528); /* jalr target resolved by relocation */

    /* fragment 133: Branch */
    gp = local_18;
    goto i264e_encode0x240;

i264e_encode0x64c:
    /* fragment 134: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 7304;
    v0 = (uintptr_t)i264e_thread_notify_wait(a0);

    /* fragment 135: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 40);
    gp = local_18;
    a0 = *(uint32_t *)((char *)s0 + 16856);

    /* fragment 136: Unknown */
    /* unmatched fragment 136 (Unknown): no deterministic matcher for Unknown */
    /* asm: 78254:	0266001a 	div	zero,s3,a2 */

    /* fragment 137: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 138: Branch */
    goto i264e_encode0x74;

i264e_encode0x684:
    /* fragment 139: MemoryAccess */
    *(uint32_t *)((char *)s1 + 852) = 0;

    /* fragment 140: Branch */
    a0 = 0;
    goto i264e_encode0x274;

i264e_encode0x690:
    /* fragment 141: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 7304;
    v0 = (uintptr_t)i264e_thread_notify_wait(s1, a0 + 12236);

    /* fragment 142: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    gp = local_18;

    /* fragment 143: Branch */
    v0 = a0;
    goto i264e_encode0x534;

i264e_encode0x6b4:
    /* fragment 144: MemoryAccess */
    *(uint32_t *)((char *)s1 + 864) = a2;
    *(uint32_t *)((char *)s1 + 868) = v1;

    /* fragment 145: Branch */
    *(uint32_t *)((char *)s1 + 2120) = 0;
    goto i264e_encode0x2ac;

i264e_encode0x6c4:
    /* fragment 146: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32676);
    t9 = t9 + 26340;
    v0 = (uintptr_t)i264e_slice_write(*(uint32_t *)((char *)(s0) + 16856));

    /* fragment 147: StackAccess */
    gp = local_18;

    /* fragment 148: Branch */
    v1 = 0;
    if (v0 >= 0) { goto i264e_encode0x420; }

    /* fragment 149: CallSetup */
    local_10 = 1648;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22912, (*(uint32_t *)((char *)(gp) + -32704)) + 23220); /* jalr target resolved by relocation */

    /* fragment 150: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x710:
    /* fragment 151: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 48);

    /* fragment 152: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28524);
    if (v0 == 0) { goto i264e_encode0x1f8; }

    /* fragment 153: Branch */
    v0 = *(uint32_t *)((char *)(a1) + 1008);
    goto i264e_encode0x1e8;

i264e_encode0x724:
    /* fragment 154: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 20556); /* jalr target resolved by relocation */

    /* fragment 155: Branch */
    gp = local_18;
    goto i264e_encode0x254;

i264e_encode0x744:
    /* fragment 156: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22860); /* jalr target resolved by relocation */

    /* fragment 157: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x764:
    /* fragment 158: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22884); /* jalr target resolved by relocation */

    /* fragment 159: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x784:
    /* fragment 160: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 22840); /* jalr target resolved by relocation */

    /* fragment 161: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x7a4:
    /* fragment 162: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20656); /* jalr target resolved by relocation */

    /* fragment 163: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x7c4:
    /* fragment 164: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20580); /* jalr target resolved by relocation */

    /* fragment 165: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_encode0x7e4:
    /* fragment 166: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20600); /* jalr target resolved by relocation */

    /* fragment 167: Branch */
    v1 = -1;
    goto i264e_encode0x420;

i264e_slice_write:
    ;
i264e_thread_notify_wait:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
