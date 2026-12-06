
int32_t I265eRatectrl_regrw_init(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 26336;
    gp = gp + t9;
    s2 = a0;
    local_18 = gp;
    s1 = 321126400;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32720)) + 27384, 18); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_18;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 < 0;
    *(uint32_t *)((char *)s2 + 1164) = v0;
    if (_bc_v0_2) { goto I265eRatectrl_regrw_init0xb8; }

    /* fragment 3: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, v0 << 2, 3, 1); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    v1 = v0;
    a0 = -1;

    /* fragment 6: StackAccess */
    gp = local_18;
    *(uint32_t *)((char *)s2 + 1168) = v0;

    /* fragment 7: Branch */
    v0 = 0;
    if (v1 == a0) { goto I265eRatectrl_regrw_init0xe0; }

I265eRatectrl_regrw_init0xa0:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

I265eRatectrl_regrw_init0xb8:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32704)) + 23608, 1, 22, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0)); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    v0 = -1;
    goto I265eRatectrl_regrw_init0xa0;

I265eRatectrl_regrw_init0xe0:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32696)) - 14228, 1, 12, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s2) + 1164)); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = -1;
    goto I265eRatectrl_regrw_init0xa0;

    return (int32_t)v0;
}
