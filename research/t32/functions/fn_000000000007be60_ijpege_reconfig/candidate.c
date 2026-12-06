
int64_t ijpege_reconfig(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 9152;
    gp = gp + t9;
    s1 = a0 + 1552;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 1552); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 1544);

    /* fragment 2: Branch */
    gp = local_10;
    if (a3 == 0) { goto ijpege_reconfig0x94; }

    /* fragment 3: Arithmetic */
    v0 = a3 & 1;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    v0 = a3 & 2;
    if (_bc_v0_4) { goto ijpege_reconfig0xb8; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 1412);
    a1 = *(uint32_t *)((char *)gp + -32704);
    a0 = s0 + 1413;
    *(uint8_t *)((char *)s0 + 216) = v0;
    v1 = s0 + 220;
    a2 = s0 + 732;
    a1 = a1 + 25472;

ijpege_reconfig0x68:
    /* fragment 6: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);
    v1 = v1 + 4;
    a0 = a0 + 1;
    v0 = v0 << 2;
    v0 = a1 + v0;
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 7: Branch */
    *(uint32_t *)((char *)v1 + -4) = v0;
    if (v1 != a2) { goto ijpege_reconfig0x68; }

    /* fragment 8: CallSetup */
    v0 = -2;
    a3 = a3 & v0;
    *(uint32_t *)((char *)s0 + 1544) = a3;

ijpege_reconfig0x94:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_reconfig0xb8:
    /* fragment 13: Branch */
    v1 = -3;
    if (v0 == 0) { goto ijpege_reconfig0x94; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 1548);
    a3 = a3 & v1;
    *(uint8_t *)((char *)s0 + 85) = v0;

    /* fragment 15: Branch */
    *(uint32_t *)((char *)s0 + 1544) = a3;
    goto ijpege_reconfig0x94;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
