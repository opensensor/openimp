
int32_t lockSyncList(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18d8cc;

    /* fragment 1: CallSetup */
    s1 = *(uint32_t *)((char *)(a0) + 3352);
    *(uint32_t *)((char *)a1 + 40) = (*(uint32_t *)((char *)(a0) + 952));
    *(uint32_t *)((char *)a0 + 952) = (*(uint32_t *)((char *)(a1) + 40));
    s0 = a1;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKThreadSafeInteger_incr)(a1 + 56, *(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032), *(uint32_t *)((char *)(*(uint32_t *)((char *)(a1) + 40)) + 9032)); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkQueue_pushTail)(s1 + 704, s0 + 44); /* jalr target resolved by relocation */

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = 0;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
