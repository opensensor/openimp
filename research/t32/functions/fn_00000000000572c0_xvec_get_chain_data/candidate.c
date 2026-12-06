
int32_t xvec_get_chain_data(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1b27e0;

    /* fragment 1: StackAccess */
    local_1c = s1;
    s1 = *(uint32_t *)((char *)a0 + 32);
    local_20 = s2;
    s2 = 1;
    v1 = s2 << 2;
    v0 = s1 + v1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    local_10 = gp;
    local_2c = ra;
    local_28 = s4;
    local_24 = s3;
    local_18 = s0;

    /* fragment 2: Branch */
    v1 = v1 - 4;
    if (v0 != 0) { goto xvec_get_chain_data0x70; }

    /* fragment 3: Arithmetic */
    a0 = 3;
    v1 = s1 + v1;
    a1 = 1073741824;

xvec_get_chain_data0x58:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 12);
    s2 = a0;
    v1 = v1 + 8;
    v0 = v0 & a1;

    /* fragment 5: Branch */
    a0 = a0 + 2;
    if (v0 == 0) { goto xvec_get_chain_data0x58; }

xvec_get_chain_data0x70:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)((*(uint32_t *)((char *)(gp) + -32704)) - 19428, (*(uint32_t *)((char *)(gp) + -32704)) - 19432); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    s3 = v0;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 == 0) { goto xvec_get_chain_data0xf4; }

xvec_get_chain_data0x94:
    /* fragment 9: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32704);
    if (s2 <= 0) { goto xvec_get_chain_data0xcc; }

    /* fragment 10: CallSetup */
    s0 = 0;
    s4 = s4 - 19364;

xvec_get_chain_data0xa4:
    /* fragment 11: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s3, s4, s0, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s1 = s1 + 4;

    /* fragment 13: Branch */
    gp = local_10;
    if (s0 != s2) { goto xvec_get_chain_data0xa4; }

xvec_get_chain_data0xcc:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    a0 = s3;

    /* fragment 16: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28556);
    s3 = local_24;

    /* fragment 17: IndirectTailCall */
    /* unmatched fragment 17 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 573ac:	03200008 	jr	t9 */
    /* asm: 573b0:	27bd0030 	addiu	sp,sp,48 */

xvec_get_chain_data0xf4:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) - 19404); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_10;
    goto xvec_get_chain_data0x94;

    return (int32_t)v0;
}
