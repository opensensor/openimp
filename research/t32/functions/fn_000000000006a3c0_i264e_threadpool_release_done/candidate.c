
int32_t i264e_threadpool_release_done(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 2336;
    gp = gp + t9;
    s1 = a0 + 308;
    local_18 = gp;
    s0 = a0;
    s2 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 308); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 304);

    /* fragment 2: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_threadpool_release_done0xf8; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_elem_shift)(&local_20, *(uint32_t *)((char *)(s0) + 296)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    s3 = local_20;
    *(uint32_t *)((char *)s0 + 304) = ((*(uint32_t *)((char *)(s0) + 304)) - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_18;
    if (s2 != s3) { goto i264e_threadpool_release_done0xb8; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_push)(s0 + 24, local_20, local_24); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = 0;

i264e_threadpool_release_done0x9c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_release_done0xb8:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18376, s3); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = -1;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_release_done0xf8:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 18352); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto i264e_threadpool_release_done0x9c;

    return (int32_t)v0;
}
