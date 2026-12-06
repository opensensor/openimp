
int32_t i264e_reconfig_qpgai_set(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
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
    gp = gp - 32212;
    gp = gp + t9;
    s2 = a0 + 11312;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 9940);
    a0 = *(uint32_t *)((char *)s0 + 11340);
    v0 = 2097152;
    v1 = v1 | v0;
    gp = local_10;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)s0 + 9940) = v1;
    if (a0 == 0) { goto i264e_reconfig_qpgai_set0xe4; }

    /* fragment 3: CallSetup */
    v1 = *(uint32_t *)((char *)s1 + 4);
    a2 = *(uint32_t *)((char *)s1 + 8);
    a2 = v1 * a2;

i264e_reconfig_qpgai_set0x64:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)(*(uint32_t *)((char *)(s1) + 0)), a2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11344) = (*(uint32_t *)((char *)(s1) + 4));
    *(uint32_t *)((char *)s0 + 11348) = (*(uint32_t *)((char *)(s1) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint8_t *)((char *)(s1) + 12), 0, 2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 11352) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_clip3)(*(uint8_t *)((char *)(s1) + 13), 0, 3); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 11353) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = 0;

i264e_reconfig_qpgai_set0xcc:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

i264e_reconfig_qpgai_set0xe4:
    /* fragment 10: CallSetup */
    local_18 = (*(uint32_t *)((char *)(s1) + 4)) * (*(uint32_t *)((char *)(s1) + 8));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)((*(uint32_t *)((char *)(s1) + 4)) * (*(uint32_t *)((char *)(s1) + 8))); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s0 + 11340) = v0;
    if (_bc_v0_12) { goto i264e_reconfig_qpgai_set0x118; }

    /* fragment 13: Arithmetic */
    a0 = v0;

    /* fragment 14: Branch */
    a2 = local_18;
    goto i264e_reconfig_qpgai_set0x64;

i264e_reconfig_qpgai_set0x118:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(s0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 20960); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    v0 = -1;
    goto i264e_reconfig_qpgai_set0xcc;

    return (int32_t)v0;
}
