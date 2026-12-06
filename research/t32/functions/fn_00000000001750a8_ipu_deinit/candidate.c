
int32_t ipu_deinit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 18936;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 25120);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto ipu_deinit0x94; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)s1 + 25116);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (a0 != 0) { goto ipu_deinit0x80; }

ipu_deinit0x50:
    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)s0 + 25120) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 25096) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

ipu_deinit0x80:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s1 + 25116) = 0;
    goto ipu_deinit0x50;

ipu_deinit0x94:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 24340); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -31040)); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 15: Arithmetic */
    v0 = 0;

    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
