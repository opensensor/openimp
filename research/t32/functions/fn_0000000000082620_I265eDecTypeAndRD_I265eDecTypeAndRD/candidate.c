
int32_t I265eDecTypeAndRD_I265eDecTypeAndRD(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 29824;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, 0, 4624); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4696), 0, 68); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4764), 0, 72); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 4624, 0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265eDecTypeAndRD_I265eDecTypeAndRD0xac; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 4648, 0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265eDecTypeAndRD_I265eDecTypeAndRD0xd0; }

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: MemoryAccess */
    *(uint8_t *)((char *)s0 + 4836) = 0;
    *(uint8_t *)((char *)s0 + 4837) = 0;
    s0 = local_18;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

I265eDecTypeAndRD_I265eDecTypeAndRD0xac:
    /* fragment 10: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -31344);
    a2 = 23;
    a3 = a3 + 32372;

I265eDecTypeAndRD_I265eDecTypeAndRD0xbc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 32220, (*(uint32_t *)((char *)(gp) + -32704)) + 32128); /* jalr target resolved by relocation */

I265eDecTypeAndRD_I265eDecTypeAndRD0xd0:
    /* fragment 12: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -31344);
    a2 = 25;

    /* fragment 13: Branch */
    a3 = a3 + 32372;
    goto I265eDecTypeAndRD_I265eDecTypeAndRD0xbc;

    return (int32_t)v0;
}
