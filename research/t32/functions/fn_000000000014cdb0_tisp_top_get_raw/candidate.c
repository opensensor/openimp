
int32_t tisp_top_get_raw(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 13072;
    gp = gp + t9;
    s2 = a0;
    local_10 = gp;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system)((*(uint32_t *)((char *)(gp) + -32696)) - 1776); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32696)) - 1728, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto tisp_top_get_raw0xa0; }

    /* fragment 3: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)read)(s2, s1, 983040 | 53760); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -28556);
    s0 = local_18;

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14ce48:	03200008 	jr	t9 */
    /* asm: 14ce4c:	27bd0028 	addiu	sp,sp,40 */

tisp_top_get_raw0xa0:
    /* fragment 6: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    ra = local_24;
    s2 = local_20;
    s1 = local_1c;
    s0 = local_18;
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 23;
    a1 = a1 - 1480;
    a0 = a0 - 1712;

    /* fragment 7: IndirectTailCall */
    /* unmatched fragment 7 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14ce78:	03200008 	jr	t9 */
    /* asm: 14ce7c:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
