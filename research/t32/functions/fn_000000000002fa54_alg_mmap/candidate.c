
int32_t alg_mmap(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 24500;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -27688);
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_20;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 < 0;
    *(uint32_t *)((char *)s1 + 0) = v0;
    if (_bc_v0_2) { goto alg_mmap0x13c; }

    /* fragment 3: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_20;
    local_14 = 320864256;
    s0 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, (16711680 | 65535) + 1024, 3, 1); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_20;
    v1 = -1;
    a0 = *(uint32_t *)((char *)gp + -27492);

    /* fragment 6: Branch */
    int _bc_v0_6 = v0 == v1;
    *(uint32_t *)((char *)a0 + 0) = v0;
    if (_bc_v0_6) { goto alg_mmap0xcc; }

alg_mmap0xa8:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = s0;

alg_mmap0xb8:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

alg_mmap0xcc:
    /* fragment 10: CallSetup */
    s0 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) - 14228;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 31752;
    local_14 = 144;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 31516;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 31504); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_20;
    goto alg_mmap0xa8;

alg_mmap0x13c:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32720)) + 27396;
    local_18 = (*(uint32_t *)((char *)(gp) + -32720)) + 31752;
    local_14 = 128;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 31516;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 31504); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto alg_mmap0xb8;

    return (int32_t)v0;
}
