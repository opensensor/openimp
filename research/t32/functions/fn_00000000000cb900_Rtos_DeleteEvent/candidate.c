
int32_t Rtos_DeleteEvent(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13e1a0;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_18 = s0;
    local_1c = ra;

    /* fragment 2: Branch */
    s0 = a0;
    if (a0 == 0) { goto Rtos_DeleteEvent0x44; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(a0 + 24); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;

Rtos_DeleteEvent0x44:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    a0 = s0;

    /* fragment 8: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_18;

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: cb954:	03200008 	jr	t9 */
    /* asm: cb958:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
