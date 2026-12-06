
int32_t IMP_MemPool_InitPool(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 20552;
    gp = gp + t9;
    local_10 = gp;
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)request_mempool)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto IMP_MemPool_InitPool0xe0; }

    /* fragment 2: Arithmetic */
    s0 = v0;

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)v0 + 12);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v0 = *(uint32_t *)((char *)gp + -32708);
    t9 = *(uint32_t *)((char *)gp + -30720);
    a2 = s1;
    v0 = v0 + 17056;
    *(uint32_t *)((char *)s0 + 204) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    v0 = v0 + 18100;
    *(uint32_t *)((char *)s0 + 212) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    v0 = v0 + 17084;
    *(uint32_t *)((char *)s0 + 232) = v0;
    v0 = *(uint32_t *)((char *)gp + -30720);
    *(uint32_t *)((char *)s0 + 176) = v0;
    v0 = *(uint32_t *)((char *)gp + -30868);
    *(uint32_t *)((char *)s0 + 188) = v0;
    v0 = *(uint32_t *)((char *)gp + -32064);
    *(uint32_t *)((char *)s0 + 180) = v0;
    v0 = *(uint32_t *)((char *)gp + -29912);
    *(uint32_t *)((char *)s0 + 184) = v0;
    v0 = *(uint32_t *)((char *)gp + -28868);
    *(uint32_t *)((char *)s0 + 192) = v0;
    v0 = *(uint32_t *)((char *)gp + -30748);
    *(uint32_t *)((char *)s0 + 196) = v0;
    v0 = *(uint32_t *)((char *)gp + -31304);
    *(uint32_t *)((char *)s0 + 132) = v0;
    v0 = *(uint32_t *)((char *)gp + -28116);
    *(uint32_t *)((char *)s0 + 136) = v0;
    v0 = *(uint32_t *)((char *)gp + -29924);

    /* fragment 4: CallSetup */
    *(uint32_t *)((char *)s0 + 140) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)mempool_continuous_init)(a0); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    v1 = v0;

    /* fragment 6: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 236) = v0;

    /* fragment 7: Branch */
    v0 = 0;
    if (v1 == 0) { goto IMP_MemPool_InitPool0xe8; }

IMP_MemPool_InitPool0xcc:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

IMP_MemPool_InitPool0xe0:
    /* fragment 9: Branch */
    v0 = -1;
    goto IMP_MemPool_InitPool0xcc;

IMP_MemPool_InitPool0xe8:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)release_mempool)(s0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    v0 = -1;
    goto IMP_MemPool_InitPool0xcc;

    return (int32_t)v0;
}
