
int32_t CKWorkThreadPool_init(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 6076;
    gp = gp + t9;
    s4 = a1;
    local_10 = gp;
    s3 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s4, 36); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 == 0;
    *(uint32_t *)((char *)s3 + 704) = v0;
    if (_bc_v0_2) { goto CKWorkThreadPool_init0xf0; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkList_init)(s3); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (s4 == 0) { goto CKWorkThreadPool_init0xcc; }

    /* fragment 5: CallSetup */
    s5 = s3 + 624;
    s2 = 0;
    s1 = 0;

CKWorkThreadPool_init0x74:
    /* fragment 6: CallSetup */
    s0 = *(uint32_t *)((char *)(s3) + 704);
    s1 = s1 + 1;
    s0 = s0 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThread_init)(s0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    s2 = s2 + 36;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkQueue_pushTail)(s3, s0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKThreadSafeInteger_incr)(s5); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThread_start)(s0); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (s4 != s1) { goto CKWorkThreadPool_init0x74; }

CKWorkThreadPool_init0xcc:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

CKWorkThreadPool_init0xf0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 1784, (*(uint32_t *)((char *)(gp) + -32716)) - 1876, 103, (*(uint32_t *)((char *)(gp) + -32716)) - 1728); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
