
int32_t i264e_reconfig_fps_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 30832;
    gp = gp + t9;
    s1 = a0 + 11312;
    local_18 = gp;
    s2 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)s2 + 4);
    gp = local_18;

    /* fragment 2: Branch */
    v1 = *(uint32_t *)((char *)(s2) + 8);
    if (a3 == 0) { goto i264e_reconfig_fps_set0x8c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v1 == 0) { goto i264e_reconfig_fps_set0x8c; }

    /* fragment 4: CallSetup */
    *(uint32_t *)((char *)s0 + 11260) = a3;
    *(uint32_t *)((char *)s0 + 11264) = v1;
    *(uint32_t *)((char *)s0 + 9932) = (*(uint32_t *)((char *)(s0) + 9932) | 32);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_fps_set0x8c:
    /* fragment 8: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20900); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = -1;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
