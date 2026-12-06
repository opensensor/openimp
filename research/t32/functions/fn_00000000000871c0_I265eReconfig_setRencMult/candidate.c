
int32_t I265eReconfig_setRencMult(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 10464;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 28) = ((*(uint32_t *)((char *)(s0) + 28)) | 65536);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_release)(s0); /* jalr target resolved by relocation */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: Arithmetic */
    v0 = 0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
