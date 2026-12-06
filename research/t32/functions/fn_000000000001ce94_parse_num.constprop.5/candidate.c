
int32_t parse_num_constprop_5(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 2031616;
    gp = gp - 13300;
    gp = gp + t9;
    s1 = a0;
    local_10 = gp;
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)(*(uint32_t *)((char *)(gp) + -26840)), (const char *)(uintptr_t)s1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto parse_num_constprop_50x6c; }

    /* fragment 2: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;
    ra = local_24;
    s1 = local_20;
    a0 = s0 + v0;
    t9 = *(uint32_t *)((char *)gp + -31732);
    s0 = local_1c;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1cef8:	03200008 	jr	t9 */
    /* asm: 1cefc:	27bd0028 	addiu	sp,sp,40 */

parse_num_constprop_50x6c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
