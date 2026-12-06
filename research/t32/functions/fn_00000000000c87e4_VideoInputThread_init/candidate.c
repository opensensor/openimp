
int32_t VideoInputThread_init(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 4796;
    gp = gp + t9;
    local_10 = gp;
    s1 = a1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoInput_init)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 72) = (*(uint32_t *)((char *)(s1) + 44));
    *(uint32_t *)((char *)s1 + 44) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(912); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 76) = v0;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(712); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;

    /* fragment 4: Branch */
    *(uint32_t *)((char *)s0 + 84) = v0;
    if (s2 == 0) { goto VideoInputThread_init0x10c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ReadTaskPool_init)(s2); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    a0 = *(uint32_t *)((char *)s0 + 84);

VideoInputThread_init0x88:
    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27980);
    if (a0 == 0) { goto VideoInputThread_init0x9c; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKWorkThreadPool_init)(a0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;

VideoInputThread_init0x9c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(20); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s0 + 88) = v0;
    if (_bc_v0_12) { goto VideoInputThread_init0xd4; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKWorkBond_init)(v0, *(uint32_t *)((char *)(s0) + 76), *(uint32_t *)((char *)(s0) + 84), (*(uint32_t *)((char *)(gp) + -32716)) - 2868); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_10;

VideoInputThread_init0xd4:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 76);

    /* fragment 16: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto VideoInputThread_init0x114; }

    /* fragment 17: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 84);

    /* fragment 18: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32716);
    if (v0 == 0) { goto VideoInputThread_init0x118; }

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 88);

    /* fragment 20: Branch */
    if (v0 == 0) { goto VideoInputThread_init0x114; }

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

VideoInputThread_init0x10c:
    /* fragment 22: Branch */
    a0 = v0;
    goto VideoInputThread_init0x88;

VideoInputThread_init0x114:
    /* fragment 23: CallSetup */
    a1 = *(uint32_t *)((char *)gp + -32716);

VideoInputThread_init0x118:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2760, a1 - 2856, 99, a3 - 2484); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
