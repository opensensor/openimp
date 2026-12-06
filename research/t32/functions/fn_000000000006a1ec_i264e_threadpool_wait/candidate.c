
int32_t i264e_threadpool_wait(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x19f8b4;

    /* fragment 1: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a1 == 0) { goto i264e_threadpool_wait0x128; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: CallSetup */
    s1 = a0 + 308;
    s3 = a0;
    s0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 308); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    s5 = (uintptr_t)&local_18;
    s2 = s3 + 336;

i264e_threadpool_wait0x58:
    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)s3 + 304);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29060);
    if (a3 <= 0) { goto i264e_threadpool_wait0xa0; }

    /* fragment 7: MemoryAccess */
    a1 = *(uint32_t *)((char *)s3 + 296);
    v0 = *(uint32_t *)((char *)a1 + 0);
    v0 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 8: Branch */
    v1 = a1 + 8;
    if (s0 == v0) { goto i264e_threadpool_wait0xb4; }

    /* fragment 9: Branch */
    v0 = 0;
    goto i264e_threadpool_wait0x90;

i264e_threadpool_wait0x80:
    /* fragment 10: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 0);
    a2 = *(uint32_t *)((char *)a2 + 4);

    /* fragment 11: Branch */
    v1 = v1 + 8;
    if (s0 == a2) { goto i264e_threadpool_wait0xb4; }

i264e_threadpool_wait0x90:
    /* fragment 12: Arithmetic */
    v0 = v0 + 1;

    /* fragment 13: Branch */
    a1 = v1;
    if (v0 != a3) { goto i264e_threadpool_wait0x80; }

i264e_threadpool_wait0x9c:
    /* fragment 14: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29060);

i264e_threadpool_wait0xa0:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_wait)(s2, s1); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_10;
    goto i264e_threadpool_wait0x58;

i264e_threadpool_wait0xb4:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i264e_elem_shift)(s5); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 304);
    s4 = local_18;
    gp = local_10;
    v0 = v0 - 1;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s3 + 304) = v0;
    if (s4 == 0) { goto i264e_threadpool_wait0x9c; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    s0 = *(uint32_t *)((char *)(s4) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sync_elem_list_push)(s3 + 24, local_18, local_1c); /* jalr target resolved by relocation */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = s0;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

i264e_threadpool_wait0x128:
    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = 0;

    return (int32_t)v0;
}
