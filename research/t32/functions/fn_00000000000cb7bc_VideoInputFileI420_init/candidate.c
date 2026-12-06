
int32_t VideoInputFileI420_init(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 7452;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoInput_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    ra = local_1c;
    v0 = *(uint32_t *)((char *)gp + -27756);
    *(uint32_t *)((char *)s0 + 48) = v0;
    v0 = *(uint32_t *)((char *)gp + -29624);
    *(uint32_t *)((char *)s0 + 52) = v0;
    v0 = *(uint32_t *)((char *)gp + -29980);
    *(uint32_t *)((char *)s0 + 56) = v0;
    v0 = *(uint32_t *)((char *)gp + -29644);
    *(uint32_t *)((char *)s0 + 60) = v0;
    v0 = *(uint32_t *)((char *)gp + -28928);
    *(uint32_t *)((char *)s0 + 64) = v0;
    v0 = *(uint32_t *)((char *)gp + -27300);
    *(uint32_t *)((char *)s0 + 68) = v0;
    s0 = local_18;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
