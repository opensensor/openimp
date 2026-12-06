
void* frame_pooling_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_78 = 0;
    uint32_t local_80 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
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
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xd0f0c;

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -27552);
    a3 = *(uint32_t *)((char *)a0 + 0);
    v0 = -1;
    local_8c = s1;
    s1 = (uintptr_t)&local_38;
    local_30 = gp;
    local_ac = ra;
    local_a8 = s8;
    local_a4 = s7;
    local_a0 = s6;
    local_9c = s5;
    local_98 = s4;
    local_94 = s3;
    local_90 = s2;
    local_88 = s0;
    a2 = a2 - 14576;
    a1 = 64;
    s0 = a0;
    local_78 = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)s1, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_30;
    s4 = 3221487616;
    s8 = (uintptr_t)&local_78;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_30;
    s6 = 410;
    s4 = s4 + 21644;
    v0 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    s1 = *(uint32_t *)((char *)gp + -32696);
    s3 = *(uint32_t *)((char *)gp + -32696);
    s2 = *(uint32_t *)((char *)gp + -32696);
    s7 = *(uint32_t *)((char *)gp + -32740);
    v0 = v0 - 14544;
    s5 = s5 - 14564;
    s1 = s1 - 5124;
    s3 = s3 - 16220;
    local_80 = v0;
    s2 = s2 - 16296;
    s7 = s7 + 2320;

frame_pooling_thread0xc4:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcanceltype)(1, 0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_30;
    local_20 = *(uint32_t *)((char *)(s0) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(2, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_30;
    a1 = s4;
    a2 = s8;
    v1 = 1;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26960);
    if (v0 != 0) { goto frame_pooling_thread0x170; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 1052);

    /* fragment 14: Branch */
    if (v0 == v1) { goto frame_pooling_thread0x1fc; }

frame_pooling_thread0x170:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 476)); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_30;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31672);
    if (v0 < 0) { goto frame_pooling_thread0x1a8; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)direct_encoder_check_wake_up_thread)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    /* unmatched fragment 19 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 138d20:	8e020224 	lw	v0,548(s0) */
    /* asm: 138d24:	8c440004 	lw	a0,4(v0) */
    /* asm: 138d28:	8c99004c 	lw	t9,76(a0) */
    /* asm: 138d2c:	0320f809 	jalr	t9 */
    /* asm: 138d30:	02e02825 	move	a1,s7 */

    /* fragment 20: Branch */
    gp = local_30;
    goto frame_pooling_thread0xc4;

frame_pooling_thread0x1a8:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_30;
    local_28 = local_78;
    local_24 = 420;
    local_1c = local_80;
    local_14 = 420;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_30;

frame_pooling_thread0x1fc:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_30;
    goto frame_pooling_thread0xc4;

    return (void*)v0;
}
