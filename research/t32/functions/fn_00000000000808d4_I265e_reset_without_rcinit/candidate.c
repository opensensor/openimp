
int32_t I265e_reset_without_rcinit(uintptr_t a0)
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
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 28212;
    gp = gp + t9;
    local_18 = gp;
    *(uint32_t *)((char *)a0 + 588) = 0;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_configure)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_18;
    s1 = s0 + 2404;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)enforceLevel)(s0, s0 + 2404); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_18;
    if (v0 == 0) { goto I265e_reset_without_rcinit0xd0; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)determineLevel)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initVPS)(s0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initSPS)(s0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initPPS)(s0); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 583);

    /* fragment 8: Branch */
    gp = local_18;
    if (v0 == 0) { goto I265e_reset_without_rcinit0xb4; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_initHRD)(s0 + 8240, s0, s0 + 2520); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_18;

I265e_reset_without_rcinit0xb4:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    a0 = s0;

    /* fragment 13: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27184);
    s0 = local_24;

    /* fragment 14: IndirectTailCall */
    /* unmatched fragment 14 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8099c:	03200008 	jr	t9 */
    /* asm: 809a0:	27bd0030 	addiu	sp,sp,48 */

I265e_reset_without_rcinit0xd0:
    /* fragment 15: CallSetup */
    local_10 = 651;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 31456, (*(uint32_t *)((char *)(gp) + -32704)) + 31756); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
