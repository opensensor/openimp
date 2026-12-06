
int32_t i264e_reconfig_perqpbound_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 31924;
    gp = gp + t9;
    s2 = a0 + 11312;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11076) = (*(uint32_t *)((char *)(s1) + 8));
    *(uint32_t *)((char *)s0 + 11080) = (*(uint32_t *)((char *)(s1) + 12));
    *(uint32_t *)((char *)s0 + 11084) = (*(uint32_t *)((char *)(s1) + 16));
    *(uint32_t *)((char *)s0 + 11088) = (*(uint32_t *)((char *)(s1) + 20));
    *(uint32_t *)((char *)s0 + 9932) = ((*(uint32_t *)((char *)(s0) + 9932)) | 524288);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2, *(uint32_t *)((char *)(s1) + 12), *(uint32_t *)((char *)(s1) + 8), 524288); /* jalr target resolved by relocation */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = 0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
