
int32_t CKWorkThreadPool_destroy(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 6352;
    gp = gp + t9;
    s3 = a0 + 624;
    local_10 = gp;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKThreadSafeInteger_get)(a0 + 624); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s4 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkList_waitForExit)(s2); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_10;
    if (s4 <= 0) { goto CKWorkThreadPool_destroy0xb4; }

    /* fragment 3: CallSetup */
    s1 = 0;
    s0 = 0;
    s5 = (uintptr_t)&local_18;

CKWorkThreadPool_destroy0x6c:
    /* fragment 4: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThread_stop)((*(uint32_t *)((char *)(s2) + 704)) + s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    local_18 = 0;
    s1 = s1 + 36;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkQueue_popHead)(s2, s5); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKThreadSafeInteger_decr)(s3); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (s4 != s0) { goto CKWorkThreadPool_destroy0x6c; }

CKWorkThreadPool_destroy0xb4:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkList_destroy)(s2); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 704);

    /* fragment 10: Branch */
    gp = local_10;
    if (a0 == 0) { goto CKWorkThreadPool_destroy0xd8; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

CKWorkThreadPool_destroy0xd8:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
