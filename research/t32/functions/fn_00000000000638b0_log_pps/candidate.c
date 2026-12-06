
int32_t log_pps(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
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
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp + 25072;
    gp = gp + t9;
    s0 = a0;
    local_18 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32704)) + 14852, (*(uint32_t *)((char *)(gp) + -32704)) - 31412); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_18;
    if (v0 == 0) { goto log_pps0x45c; }

    /* fragment 2: CallSetup */
    s1 = v0;
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 3388);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 12656); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3392);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14364); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3396);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14376); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3400);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14384); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3404);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14396); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3408);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14416); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3412);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14448); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3416);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14480); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3420);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14496); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3424);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14516); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3428);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14532); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3432);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14548); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3436);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14576); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3440);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14604); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3444);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14632); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3448);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14652); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3452);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14896, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14676); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_18;
    s2 = *(uint32_t *)((char *)(gp) + -32704);
    local_10 = *(uint32_t *)((char *)(s0) + 3456);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14692); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3460);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14740); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3464);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14756); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3468);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14772); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3472);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14788); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3476);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14804); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3480);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14820); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_18;
    local_10 = *(uint32_t *)((char *)(s0) + 3484);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, s2 + 14928, *(uint32_t *)((char *)(s0) + 11392), (*(uint32_t *)((char *)(gp) + -32704)) + 14836); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_18;
    ra = local_2c;
    s2 = local_28;
    s0 = local_20;
    a0 = s1;
    t9 = *(uint32_t *)((char *)gp + -28556);
    s1 = local_24;

    /* fragment 28: IndirectTailCall */
    /* unmatched fragment 28 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 63d04:	03200008 	jr	t9 */
    /* asm: 63d08:	27bd0030 	addiu	sp,sp,48 */

log_pps0x45c:
    /* fragment 29: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32704);
    ra = local_2c;
    s2 = local_28;
    s1 = local_24;
    s0 = local_20;
    t9 = *(uint32_t *)((char *)gp + -31900);
    a0 = a0 + 14864;

    /* fragment 30: IndirectTailCall */
    /* unmatched fragment 30 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 63d28:	03200008 	jr	t9 */
    /* asm: 63d2c:	27bd0030 	addiu	sp,sp,48 */

    return (int32_t)v0;
}
