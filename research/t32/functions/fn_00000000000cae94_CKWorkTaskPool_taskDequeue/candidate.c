
int32_t CKWorkTaskPool_taskDequeue(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 5108;
    gp = gp + t9;
    local_10 = gp;
    s0 = a1;
    local_18 = 0;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkQueue_popHead)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKThreadSafeInteger_decr)(s1 + 624); /* jalr target resolved by relocation */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
