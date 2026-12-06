
int32_t __ao_dev_set_dgain_part_3(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 15804;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;
    ra = local_1c;
    a1 = v0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 15d8a8:	03200008 	jr	t9 */
    /* asm: 15d8ac:	2484257c 	addiu	a0,a0,9596 */

    return (int32_t)v0;
}
