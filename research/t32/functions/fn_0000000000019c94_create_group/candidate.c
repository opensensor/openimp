
int32_t create_group(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 2031616;
    gp = gp - 500;
    gp = gp + t9;
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    s2 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)AllocModule)(a2, 32); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v1 = s0 << 2;
    s0 = s0 << 4;
    s0 = s0 - v1;
    v1 = *(uint32_t *)((char *)gp + -32740);
    s0 = s0 + s1;
    s0 = s0 << 2;
    v1 = v1 + 12976;
    s0 = s0 + v1;
    v1 = *(uint32_t *)((char *)gp + -32708);
    ra = local_24;
    *(uint32_t *)((char *)v0 + 332) = s2;
    v1 = v1 - 25968;
    *(uint32_t *)((char *)v0 + 312) = s1;
    *(uint32_t *)((char *)v0 + 80) = v1;
    *(uint32_t *)((char *)v0 + 308) = v0;
    s2 = local_20;
    *(uint32_t *)((char *)s0 + 0) = v0;
    s1 = local_1c;
    s0 = local_18;
    v0 = v0 + 304;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
