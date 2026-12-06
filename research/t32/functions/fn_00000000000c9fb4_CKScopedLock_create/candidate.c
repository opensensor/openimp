
int32_t CKScopedLock_create(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 1300;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(4); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto CKScopedLock_create0x4c; }

    /* fragment 2: CallSetup */
    *(uint32_t *)((char *)v0 + 0) = s0;
    local_18 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_CKAcquire)(s0); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    v0 = local_18;

CKScopedLock_create0x4c:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
