
int32_t tisp_usb_ctrl_deinit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 11348;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(*(uint32_t *)((char *)(s0 + 21752) + 4), *(uint32_t *)((char *)(s0 + 21752) + 8)); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 21752)); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;
    ra = local_1c;
    s0 = local_18;
    t9 = *(uint32_t *)((char *)gp + -30800);

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14c74c:	03200008 	jr	t9 */
    /* asm: 14c750:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
