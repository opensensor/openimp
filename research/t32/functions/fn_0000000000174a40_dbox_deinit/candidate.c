
int32_t dbox_deinit(void)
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
    gp = gp + 20576;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 25068);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto dbox_deinit0x8c; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);
    a0 = *(uint32_t *)((char *)s1 + 25064);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (a0 != 0) { goto dbox_deinit0x78; }

dbox_deinit0x50:
    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)s0 + 25068) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

dbox_deinit0x78:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;

    /* fragment 11: Branch */
    *(uint32_t *)((char *)s1 + 25064) = 0;
    goto dbox_deinit0x50;

dbox_deinit0x8c:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
