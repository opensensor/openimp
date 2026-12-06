
int32_t VideoInputThread_openFile(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 4256;
    gp = gp + t9;
    s1 = a0;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoInput_openFile)(*(uint32_t *)((char *)(a0) + 72)); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_20;
    if (v0 < 0) { goto VideoInputThread_openFile0x188; }

    /* fragment 2: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 0)) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s0, 136); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_20;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    *(uint32_t *)((char *)s1 + 80) = v0;
    if (_bc_v0_4) { goto VideoInputThread_openFile0x1cc; }

    /* fragment 5: Branch */
    int _bc_s0_5 = s0 == 0;
    s0 = v0;
    if (_bc_s0_5) { goto VideoInputThread_openFile0x10c; }

    /* fragment 6: Arithmetic */
    s3 = 0;

    /* fragment 7: Branch */
    s2 = 0;
    goto VideoInputThread_openFile0x80;

VideoInputThread_openFile0x7c:
    /* fragment 8: CallSetup */
    s0 = *(uint32_t *)((char *)s1 + 80);

VideoInputThread_openFile0x80:
    /* fragment 9: CallSetup */
    s0 = s0 + s3;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ReadPicTask_init)(s0, 0, 0, 0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 560); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_20;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s0 + 40) = v0;
    if (_bc_v0_12) { goto VideoInputThread_openFile0x1a8; }

    /* fragment 13: CallSetup */
    s2 = s2 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VideoInput_pictureAlloc)(*(uint32_t *)((char *)(s1) + 72), v0); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_20;
    s3 = s3 + 136;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ReadTaskPool_taskQueue)(*(uint32_t *)((char *)(s1) + 76), s0); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = *(uint32_t *)((char *)v0 + 12);
    v0 = s2 < v0;

    /* fragment 16: Branch */
    gp = local_20;
    if (v0 != 0) { goto VideoInputThread_openFile0x7c; }

VideoInputThread_openFile0x10c:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkBond_bondTaskToThreadPool)(*(uint32_t *)((char *)(s1) + 88)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(s1 + 92, 0, (*(uint32_t *)((char *)(gp) + -32640)) - 31392, s1); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_20;
    if (v0 != 0) { goto VideoInputThread_openFile0x15c; }

VideoInputThread_openFile0x140:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

VideoInputThread_openFile0x15c:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(v0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 2600, v0); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    v0 = -1;
    goto VideoInputThread_openFile0x140;

VideoInputThread_openFile0x188:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 2692, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 0)) + 36)); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    v0 = -1;
    goto VideoInputThread_openFile0x140;

VideoInputThread_openFile0x1a8:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2636, (*(uint32_t *)((char *)(gp) + -32716)) - 2856, 245, (*(uint32_t *)((char *)(gp) + -32716)) - 2512); /* jalr target resolved by relocation */

VideoInputThread_openFile0x1cc:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2672, (*(uint32_t *)((char *)(gp) + -32716)) - 2856, 239, (*(uint32_t *)((char *)(gp) + -32716)) - 2512); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
