
uint32_t impdbg_ao_get_frm(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xac694;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_34 = ra;
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_24 = s2;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    s4 = *(uint32_t *)((char *)(gp) + -32696);
    if (a0 == 0) { goto impdbg_ao_get_frm0x110; }

    /* fragment 3: CallSetup */
    s0 = a0;
    s5 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)remove)(s4 + 9716); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)remove)(s5 + 9740); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    s3 = *(uint32_t *)((char *)(gp) + -28388);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s4 + 9716, s1 - 32076); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 == 0;
    *(uint32_t *)((char *)s3 + 0) = v0;
    if (_bc_v0_7) { goto impdbg_ao_get_frm0x118; }

    /* fragment 8: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -29812);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s5 + 9740, s1 - 32076); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_10;

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 == 0;
    *(uint32_t *)((char *)s2 + 0) = v0;
    if (_bc_v0_10) { goto impdbg_ao_get_frm0x1a4; }

    /* fragment 11: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -30452);
    v0 = *(uint32_t *)((char *)s0 + 16);
    *(uint32_t *)((char *)s1 + 0) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 12: Branch */
    if (v0 <= 0) { goto impdbg_ao_get_frm0x134; }

impdbg_ao_get_frm0xbc:
    /* fragment 13: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28556);
    if (s0 != 0) { goto impdbg_ao_get_frm0xbc; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(*(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(*(uint32_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)s3 + 0) = 0;
    *(uint32_t *)((char *)s2 + 0) = 0;

impdbg_ao_get_frm0xe8:
    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

impdbg_ao_get_frm0xec:
    /* fragment 19: Arithmetic */
    v0 = s0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

impdbg_ao_get_frm0x110:
    /* fragment 21: Branch */
    s0 = -1;
    goto impdbg_ao_get_frm0xe8;

impdbg_ao_get_frm0x118:
    /* fragment 22: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 208); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    goto impdbg_ao_get_frm0xec;

impdbg_ao_get_frm0x134:
    /* fragment 24: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 256, *(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(*(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 26: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(*(uint32_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 27: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s3 + 0) = 0;
    *(uint32_t *)((char *)s2 + 0) = 0;
    *(uint32_t *)((char *)s1 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)remove)(s4 + 9716); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)remove)(s5 + 9740); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    goto impdbg_ao_get_frm0xec;

impdbg_ao_get_frm0x1a4:
    /* fragment 30: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 232); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    goto impdbg_ao_get_frm0xec;

    return (uint32_t)v0;
}
