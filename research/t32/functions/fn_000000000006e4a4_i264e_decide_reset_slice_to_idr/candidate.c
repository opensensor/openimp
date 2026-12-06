
int64_t i264e_decide_reset_slice_to_idr(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19b5fc;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 208);

    /* fragment 2: Branch */
    if (v0 == 0) { goto i264e_decide_reset_slice_to_idr0x2c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 3560);
    v0 = v0 - 5;
    v0 = v0 < 2;

    /* fragment 4: Branch */
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x34; }

i264e_decide_reset_slice_to_idr0x2c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

i264e_decide_reset_slice_to_idr0x34:
    /* fragment 7: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 0);
    local_1c = s1;
    s1 = *(uint32_t *)((char *)a0 + 680);
    v1 = *(uint32_t *)((char *)a0 + 676);
    local_10 = gp;
    s1 = v0 * s1;
    local_2c = ra;
    local_28 = s4;
    local_24 = s3;
    local_20 = s2;
    local_18 = s0;

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 6e508:	0223001b 	divu	zero,s1,v1 */

    /* fragment 10: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 11: Branch */
    v0 = 0;
    if (s1 != 0) { goto i264e_decide_reset_slice_to_idr0x90; }

    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 3616);
    v0 = v0 - 1;
    v0 = v0 < 2;

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30900);
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0xb0; }

i264e_decide_reset_slice_to_idr0x8c:
    /* fragment 14: Arithmetic */
    v0 = 0;

i264e_decide_reset_slice_to_idr0x90:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

i264e_decide_reset_slice_to_idr0xb0:
    /* fragment 16: CallSetup */
    s0 = a0;
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_is_larger_lastidr)(a1); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 == 0) { goto i264e_decide_reset_slice_to_idr0x8c; }

    /* fragment 18: CallSetup */
    s3 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 852);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_end)(s2); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s2) + 1008)) + 68) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_ratecontrol_init)(s0, s3); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_type_and_rd)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_ratecontrol_start)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_decide_slice_qp)(s0, *(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 40);
    v0 = v0 < 2;

    /* fragment 24: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x154; }

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_threadpool_wait_all)(s0); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;

i264e_decide_reset_slice_to_idr0x154:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_idr_reconfig)(s0); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    gp = local_10;
    if (v0 < 0) { goto i264e_decide_reset_slice_to_idr0x47c; }

i264e_decide_reset_slice_to_idr0x168:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_reconfig)(s0); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    gp = local_10;
    if (v0 < 0) { goto i264e_decide_reset_slice_to_idr0x45c; }

i264e_decide_reset_slice_to_idr0x17c:
    /* fragment 31: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 16856);
    v0 = *(uint32_t *)((char *)s2 + 1008);
    v1 = *(uint32_t *)((char *)s2 + 852);
    a0 = *(uint32_t *)((char *)s2 + 0);
    t0 = *(uint32_t *)((char *)s2 + 1024);
    t4 = *(uint32_t *)((char *)v0 + 24);
    t5 = *(uint32_t *)((char *)v0 + 28);
    a3 = *(uint32_t *)((char *)s3 + 4072);
    a0 = a0 << 1;
    *(uint32_t *)((char *)s2 + 4116) = v1;
    v1 = 5;
    *(uint32_t *)((char *)v0 + 4) = a0;
    t2 = *(uint32_t *)((char *)s3 + 4068);
    *(uint32_t *)((char *)t0 + 4) = a0;
    *(uint32_t *)((char *)s2 + 864) = v1;
    v1 = 3;
    *(uint32_t *)((char *)s2 + 868) = v1;
    v1 = 2;
    *(uint32_t *)((char *)s2 + 2120) = v1;
    s4 = a3 & 3;
    *(uint32_t *)((char *)t0 + 24) = t4;
    *(uint32_t *)((char *)t0 + 28) = t5;
    a0 = *(uint32_t *)((char *)v0 + 24);
    a1 = *(uint32_t *)((char *)v0 + 28);
    v1 = *(uint32_t *)((char *)v0 + 44);

    /* fragment 32: CallSetup */
    t1 = a3 - s4;
    *(uint32_t *)((char *)t0 + 36) = a1;
    *(uint32_t *)((char *)t0 + 44) = v1;
    *(uint32_t *)((char *)t0 + 32) = a0;
    *(uint32_t *)((char *)t0 + 40) = (*(uint32_t *)((char *)(v0) + 40));
    *(uint32_t *)((char *)s3 + 4076) = t1;
    *(uint32_t *)((char *)s3 + 4080) = t1;
    *(uint32_t *)((char *)s3 + 4084) = (a3 + t2);
    *(uint32_t *)((char *)s3 + 4092) = ((a2 << 3) + 32);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)endian_fix32)(*(uint32_t *)((char *)(a3 - s4) + 0), a1, (a2 << 3) + 32, a3 + t2); /* jalr target resolved by relocation */

    /* fragment 33: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    v1 = 4;
    v1 = v1 - s4;
    a1 = *(uint32_t *)((char *)a0 + 848);
    v1 = v1 << 3;
    v0 = v0 >> v1;
    v1 = 1;
    gp = local_10;
    *(uint32_t *)((char *)s3 + 4088) = v0;

    /* fragment 34: Branch */
    *(uint32_t *)((char *)a0 + 4056) = 0;
    if (a1 == v1) { goto i264e_decide_reset_slice_to_idr0x3c0; }

i264e_decide_reset_slice_to_idr0x250:
    /* fragment 35: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 1008);
    v1 = *(uint32_t *)((char *)v0 + 52);

    /* fragment 36: Branch */
    s3 = 0;
    if (v1 > 0) { goto i264e_decide_reset_slice_to_idr0x2b4; }

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(v0) + 60);
    goto i264e_decide_reset_slice_to_idr0x330;

i264e_decide_reset_slice_to_idr0x268:
    /* fragment 38: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    v0 = *(uint32_t *)((char *)a0 + 1008);
    t9 = *(uint32_t *)((char *)v0 + 60);

    /* fragment 39: Branch */
    s3 = s3 + 1;
    if (t9 == 0) { goto i264e_decide_reset_slice_to_idr0x2a4; }

    /* fragment 40: CallSetup */
    /* unmatched fragment 40 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6e720:	8c420038 	lw	v0,56(v0) */
    /* asm: 6e724:	00511021 	addu	v0,v0,s1 */
    /* asm: 6e728:	0320f809 	jalr	t9 */
    /* asm: 6e72c:	8c440008 	lw	a0,8(v0) */

    /* fragment 41: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    gp = local_10;
    v0 = *(uint32_t *)((char *)a0 + 1008);
    v1 = *(uint32_t *)((char *)v0 + 56);
    v1 = v1 + s1;
    *(uint32_t *)((char *)v1 + 8) = 0;

i264e_decide_reset_slice_to_idr0x2a4:
    /* fragment 42: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 52);
    v1 = s3 < v1;

    /* fragment 43: Branch */
    s1 = s1 + 12;
    if (v1 == 0) { goto i264e_decide_reset_slice_to_idr0x32c; }

i264e_decide_reset_slice_to_idr0x2b4:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sei_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 8), *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 0), *(uint32_t *)((char *)((*(uint32_t *)((char *)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 16856)) + 1008)) + 56)) + s1) + 4)); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_10;
    if (v0 >= 0) { goto i264e_decide_reset_slice_to_idr0x268; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20620, s3); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    v0 = -1;
    goto i264e_decide_reset_slice_to_idr0x90;

i264e_decide_reset_slice_to_idr0x32c:
    /* fragment 50: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 60);

i264e_decide_reset_slice_to_idr0x330:
    /* fragment 51: Branch */
    if (t9 == 0) { goto i264e_decide_reset_slice_to_idr0x354; }

    /* fragment 52: CallSetup */
    /* unmatched fragment 52 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6e7dc:	0320f809 	jalr	t9 */
    /* asm: 6e7e0:	8c440038 	lw	a0,56(v0) */

    /* fragment 53: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16856);
    gp = local_10;
    v0 = *(uint32_t *)((char *)a0 + 1008);
    *(uint32_t *)((char *)v0 + 56) = 0;
    *(uint32_t *)((char *)v0 + 60) = 0;

i264e_decide_reset_slice_to_idr0x354:
    /* fragment 54: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3344);

    /* fragment 55: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27348);
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x370; }

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 3288);

    /* fragment 57: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28420);
    if (v0 == 0) { goto i264e_decide_reset_slice_to_idr0x3b0; }

    /* fragment 58: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27348);

i264e_decide_reset_slice_to_idr0x370:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sei_pic_timing_write)(*(uint32_t *)((char *)(s0) + 16856), (*(uint32_t *)((char *)(s0) + 16856)) + 4076); /* jalr target resolved by relocation */

    /* fragment 61: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 62: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x49c; }

    /* fragment 63: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28420);

i264e_decide_reset_slice_to_idr0x3b0:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_slice_init)(s2); /* jalr target resolved by relocation */

    /* fragment 65: Branch */
    v0 = 1;
    goto i264e_decide_reset_slice_to_idr0x90;

i264e_decide_reset_slice_to_idr0x3c0:
    /* fragment 66: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 660);

    /* fragment 67: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27348);
    if (v0 == 0) { goto i264e_decide_reset_slice_to_idr0x250; }

    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_start)(a0); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_10;
    s3 = s0 + 3120;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_sps_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, s0 + 3120); /* jalr target resolved by relocation */

    /* fragment 70: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 71: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x4dc; }

    /* fragment 72: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_nal_start)(*(uint32_t *)((char *)(s0) + 16856), 8, 3); /* jalr target resolved by relocation */

    /* fragment 73: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_pps_write)((*(uint32_t *)((char *)(s0) + 16856)) + 4076, s3, s0 + 3388); /* jalr target resolved by relocation */

    /* fragment 74: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_nal_end)(*(uint32_t *)((char *)(s0) + 16856)); /* jalr target resolved by relocation */

    /* fragment 75: Branch */
    gp = local_10;
    if (v0 != 0) { goto i264e_decide_reset_slice_to_idr0x4bc; }

    /* fragment 76: Branch */
    a0 = *(uint32_t *)((char *)(s0) + 16856);
    goto i264e_decide_reset_slice_to_idr0x250;

i264e_decide_reset_slice_to_idr0x45c:
    /* fragment 77: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 20556); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    gp = local_10;
    goto i264e_decide_reset_slice_to_idr0x17c;

i264e_decide_reset_slice_to_idr0x47c:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 1, (*(uint32_t *)((char *)(gp) + -32704)) + 20528); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    gp = local_10;
    goto i264e_decide_reset_slice_to_idr0x168;

i264e_decide_reset_slice_to_idr0x49c:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20656); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    v0 = -1;
    goto i264e_decide_reset_slice_to_idr0x90;

i264e_decide_reset_slice_to_idr0x4bc:
    /* fragment 83: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20600); /* jalr target resolved by relocation */

    /* fragment 84: Branch */
    v0 = -1;
    goto i264e_decide_reset_slice_to_idr0x90;

i264e_decide_reset_slice_to_idr0x4dc:
    /* fragment 85: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20580); /* jalr target resolved by relocation */

    /* fragment 86: Branch */
    v0 = -1;
    goto i264e_decide_reset_slice_to_idr0x90;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
