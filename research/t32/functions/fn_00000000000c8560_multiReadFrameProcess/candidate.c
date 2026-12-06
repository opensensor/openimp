
void* multiReadFrameProcess(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_b0 = 0;
    uint32_t local_c8 = 0;
    uint32_t local_cc = 0;
    uint32_t local_d0 = 0;
    uint32_t local_d4 = 0;
    uint32_t local_138 = 0;
    uint32_t local_1b8 = 0;
    uint32_t local_1c0 = 0;
    uint32_t local_1c4 = 0;
    uint32_t local_1c8 = 0;
    uint32_t local_1cc = 0;
    uint32_t local_1d0 = 0;
    uint32_t local_1d8 = 0;
    uint32_t local_1dc = 0;
    uint32_t local_1e0 = 0;
    uint32_t local_1e4 = 0;
    uint32_t local_1e8 = 0;
    uint32_t local_1ec = 0;
    uint32_t local_1f0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 5440;
    gp = gp + t9;
    local_20 = gp;
    local_1f0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sched_get_priority_max)(2); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    local_1b8 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_1b8); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    local_1c4 = *(uint32_t *)((char *)(local_1f0) + 0);
    local_1c0 = 0;
    local_1c8 = *(uint32_t *)((char *)(local_1f0) + 76);
    local_1cc = local_1f0;
    local_1d0 = (*(uint32_t *)((char *)(gp) + -32640)) - 31728;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__sigsetjmp)(&local_138, 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_20;
    if (v0 != 0) { goto multiReadFrameProcess0x220; }

    /* fragment 5: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32640);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_register_cancel)(&local_138); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_20;
    s2 = *(uint32_t *)((char *)gp + -32716);
    s1 = *(uint32_t *)((char *)gp + -32640);
    s2 = s2 - 2880;

    /* fragment 7: Branch */
    s1 = s1 - 32208;
    goto multiReadFrameProcess0x144;

multiReadFrameProcess0xd8:
    /* fragment 8: CallSetup */
    s0 = (uintptr_t)&local_b0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ReadPicTask_init)(&local_b0, s2, s4, 0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    local_1c0 = s4 + 1;
    local_c8 = local_1cc;
    local_cc = 96;
    local_d4 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ReadTaskPool_workReceive)(local_1c8, s0, s3 - 32304, local_1c8); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_20;

multiReadFrameProcess0x144:
    /* fragment 11: StackAccess */
    v0 = local_1c4;
    v0 = *(uint32_t *)((char *)v0 + 68);

    /* fragment 12: Branch */
    if (v0 == 0) { goto multiReadFrameProcess0x164; }

    /* fragment 13: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 0);
    v0 = v0 & 255;

    /* fragment 14: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 != 0) { goto multiReadFrameProcess0x180; }

multiReadFrameProcess0x164:
    /* fragment 15: StackAccess */
    v0 = local_1c4;
    v1 = local_1c0;
    v0 = *(uint32_t *)((char *)v0 + 20);
    v0 = v1 < v0;

    /* fragment 16: Branch */
    s4 = local_1c0;
    if (v0 != 0) { goto multiReadFrameProcess0xd8; }

    /* fragment 17: CallSetup */
    a1 = *(uint32_t *)((char *)gp + -32716);

multiReadFrameProcess0x180:
    /* fragment 18: CallSetup */
    s0 = (uintptr_t)&local_28;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ReadPicTask_init)(&local_28, a1 - 2896, -1, -1); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_20;
    local_40 = local_1f0;
    local_44 = 96;
    local_48 = (*(uint32_t *)((char *)(gp) + -32640)) - 32208;
    local_4c = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ReadTaskPool_workReceive)(local_1c8, s0, (*(uint32_t *)((char *)(gp) + -32640)) - 32304, local_1c8); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unregister_cancel)(&local_138); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Arithmetic */
    v0 = 0;

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

multiReadFrameProcess0x220:
    /* fragment 24: CallSetup */
    /* unmatched fragment 24 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: c8780:	8fb901d0 	lw	t9,464(sp) */
    /* asm: c8784:	0320f809 	jalr	t9 */
    /* asm: c8788:	8fa401c8 	lw	a0,456(sp) */

    /* fragment 25: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__pthread_unwind_next)(&local_138); /* jalr target resolved by relocation */

    return (void*)v0;
}
