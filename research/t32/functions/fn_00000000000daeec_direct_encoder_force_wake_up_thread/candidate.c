
int32_t direct_encoder_force_wake_up_thread(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x12ebb4;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_30 = s0;
    local_34 = ra;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto direct_encoder_force_wake_up_thread0x88; }

direct_encoder_force_wake_up_thread0x28:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)lock_wait_cond_mutex)(s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_wait_cond_flag)(s0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_28;
    if (v0 == 0) { goto direct_encoder_force_wake_up_thread0x70; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)set_wait_cond_flag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)force_signal_wait_cond)(s0); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_28;

direct_encoder_force_wake_up_thread0x70:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    a0 = s0;

    /* fragment 11: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28504);
    s0 = local_30;

    /* fragment 12: IndirectTailCall */
    /* unmatched fragment 12 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: daf6c:	03200008 	jr	t9 */
    /* asm: daf70:	27bd0038 	addiu	sp,sp,56 */

direct_encoder_force_wake_up_thread0x88:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15248;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30220;
    local_14 = 4035;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    gp = local_28;
    goto direct_encoder_force_wake_up_thread0x28;

    return (int32_t)v0;
}
