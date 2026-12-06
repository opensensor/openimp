
int32_t I265e_reset(uintptr_t a0)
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
    gp = gp - 27920;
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
    if (v0 == 0) { goto I265e_reset0xec; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)determineLevel)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    s1 = s0 + 8240;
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
    if (v0 == 0) { goto I265e_reset0xbc; }

    /* fragment 9: CallSetup */
    s1 = s0 + 8240;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265eRatectrl_initHRD)(s0 + 8240, s0, s0 + 2520); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;

I265e_reset0xbc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265e_initRefIdx)(s0); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_18;
    ra = local_2c;
    a1 = s0;
    a0 = s1;
    s0 = local_24;
    s1 = local_28;
    t9 = *(uint32_t *)((char *)gp + -30524);

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 80894:	03200008 	jr	t9 */
    /* asm: 80898:	27bd0030 	addiu	sp,sp,48 */

I265e_reset0xec:
    /* fragment 14: CallSetup */
    local_10 = 621;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 31456, (*(uint32_t *)((char *)(gp) + -32704)) + 31784); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
