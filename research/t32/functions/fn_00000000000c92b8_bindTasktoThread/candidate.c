
int32_t bindTasktoThread(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_bc = 0;
    uint32_t local_c0 = 0;
    uint32_t local_c4 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 2024;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sched_get_priority_max)(2); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    local_a0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_a0); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_getWorkTaskPool)(s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    local_ac = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_getWorkThreadPool)(s0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    local_b0 = v0;
    local_9c = 0;
    local_98 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_enableBond)(s0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    local_b4 = (*(uint32_t *)((char *)(gp) + -32640)) - 28208;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__sigsetjmp)(&local_18, 0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 != 0) { goto bindTasktoThread0x190; }

    /* fragment 8: CallSetup */
    s1 = (uintptr_t)&local_9c;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_register_cancel)(&local_18); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    s0 = (uintptr_t)&local_98;

    /* fragment 10: Branch */
    gp = local_10;
    goto bindTasktoThread0x158;

bindTasktoThread0xe0:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_workGet)(local_ac, s1); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkThreadPool_workGet)(local_b0, s0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKWorkThread_work)(local_98, local_9c, local_a8); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(0); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;

bindTasktoThread0x158:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_getBondStatus)(local_a8); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_10;
    if (v0 != 0) { goto bindTasktoThread0xe0; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unregister_cancel)(&local_18); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = 0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

bindTasktoThread0x190:
    /* fragment 24: CallSetup */
    /* unmatched fragment 24 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: c9448:	8fb900b4 	lw	t9,180(sp) */
    /* asm: c944c:	0320f809 	jalr	t9 */
    /* asm: c9450:	8fa400ac 	lw	a0,172(sp) */

    /* fragment 25: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unwind_next)(&local_18); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
