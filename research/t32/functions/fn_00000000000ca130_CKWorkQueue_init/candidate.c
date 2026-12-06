
int32_t CKWorkQueue_init(uintptr_t a0)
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
    gp = 1310720;
    gp = gp - 1680;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 != 0) { goto CKWorkQueue_init0xa8; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 24, 0); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_10;
    if (v0 != 0) { goto CKWorkQueue_init0xe0; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 72, 0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 != 0) { goto CKWorkQueue_init0xcc; }

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)s0 + 124) = (s0 + 120);
    *(uint32_t *)((char *)s0 + 120) = (s0 + 120);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 128, 0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 152, 0); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s0 + 200) = 0;
    s0 = local_18;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

CKWorkQueue_init0xa8:
    /* fragment 11: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -31344);
    a2 = 110;
    a3 = a3 - 1952;

CKWorkQueue_init0xb8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2260, (*(uint32_t *)((char *)(gp) + -32716)) - 2176); /* jalr target resolved by relocation */

CKWorkQueue_init0xcc:
    /* fragment 13: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -31344);
    a2 = 114;

    /* fragment 14: Branch */
    a3 = a3 - 1952;
    goto CKWorkQueue_init0xb8;

CKWorkQueue_init0xe0:
    /* fragment 15: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -31344);
    a2 = 112;

    /* fragment 16: Branch */
    a3 = a3 - 1952;
    goto CKWorkQueue_init0xb8;

    return (int32_t)v0;
}
