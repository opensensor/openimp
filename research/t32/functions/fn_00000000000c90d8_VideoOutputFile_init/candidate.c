
int32_t VideoOutputFile_init(uintptr_t a0)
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
    gp = gp + 2504;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoOutput_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v0 = -1;
    *(uint32_t *)((char *)s0 + 0) = v0;
    v0 = *(uint32_t *)((char *)gp + -30012);
    ra = local_1c;
    *(uint32_t *)((char *)s0 + 4) = 0;
    *(uint32_t *)((char *)s0 + 8) = v0;
    v0 = *(uint32_t *)((char *)gp + -31440);
    *(uint32_t *)((char *)s0 + 12) = v0;
    v0 = *(uint32_t *)((char *)gp + -28960);
    *(uint32_t *)((char *)s0 + 16) = v0;
    s0 = local_18;

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
