
int32_t CKWorkThread_start(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 5812;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(a0 + 32, 0, (*(uint32_t *)((char *)(gp) + -32640)) - 19016, a0); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    a0 = v0;

    /* fragment 2: StackAccess */
    gp = local_10;

    /* fragment 3: Branch */
    v0 = 0;
    if (a0 != 0) { goto CKWorkThread_start0x50; }

CKWorkThread_start0x44:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

CKWorkThread_start0x50:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 1920, v0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    v0 = -1;
    goto CKWorkThread_start0x44;

    return (int32_t)v0;
}
