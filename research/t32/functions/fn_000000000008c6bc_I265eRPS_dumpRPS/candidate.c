
int32_t I265eRPS_dumpRPS(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17d3e4;

    /* fragment 1: CallSetup */
    s3 = a0;
    local_20 = *(uint32_t *)((char *)(gp) + -32716);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 10208, (*(uint32_t *)((char *)(gp) + -32716)) - 5988, 111); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 10160, *(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 10136, *(uint32_t *)((char *)(s3) + 4)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 10104, *(uint32_t *)((char *)(s3) + 8)); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 10072, *(uint32_t *)((char *)(s3) + 12)); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 <= 0) { goto I265eRPS_dumpRPS0x1d0; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32716);
    s6 = *(uint32_t *)((char *)gp + -32716);
    s5 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 9940;
    local_18 = v0;
    v0 = *(uint32_t *)((char *)gp + -32716);
    s4 = *(uint32_t *)((char *)gp + -32716);
    s8 = *(uint32_t *)((char *)gp + -32716);
    s7 = *(uint32_t *)((char *)gp + -32716);
    v0 = v0 - 9920;
    s1 = s3 + 16;
    s2 = s3 + 144;
    s0 = 0;
    s6 = s6 - 9992;
    s5 = s5 - 9976;
    s4 = s4 - 9956;
    local_1c = v0;

I265eRPS_dumpRPS0x110:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s6, s0, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    s1 = s1 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s5, s0, *(uint32_t *)((char *)(s1) + 64)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s4, s0, *(uint8_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(local_18, s0, *(uint32_t *)((char *)(s1) + 140)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(local_1c, s0, *(uint32_t *)((char *)(s1) + 204)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s8 - 9900, s0, *(uint32_t *)((char *)(s1) + 268)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s7 - 9868, s0, *(uint8_t *)((char *)(s2) + 207)); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 0);
    v0 = s0 < v0;

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265eRPS_dumpRPS0x110; }

I265eRPS_dumpRPS0x1d0:
    /* fragment 18: StackAccess */
    v0 = local_20;
    a0 = *(uint32_t *)((char *)gp + -32716);
    ra = local_4c;
    s8 = local_48;
    s7 = local_44;
    s6 = local_40;
    s5 = local_3c;
    s4 = local_38;
    s3 = local_34;
    s2 = local_30;
    s1 = local_2c;
    s0 = local_28;
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 126;
    a1 = v0 - 5988;
    a0 = a0 - 10040;

    /* fragment 19: IndirectTailCall */
    /* unmatched fragment 19 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8c8cc:	03200008 	jr	t9 */
    /* asm: 8c8d0:	27bd0050 	addiu	sp,sp,80 */

    return (int32_t)v0;
}
