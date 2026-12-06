
int32_t VideoInputThread_releaseFrame(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x140d54;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    local_10 = gp;
    t0 = *(uint32_t *)((char *)v0 + 12);
    local_1c = ra;

    /* fragment 2: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32716);
    if (t0 == 0) { goto VideoInputThread_releaseFrame0x60; }

    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 80);
    v0 = *(uint32_t *)((char *)a3 + 40);

    /* fragment 4: Branch */
    int _bc_a1_4 = a1 == v0;
    v0 = a3 + 136;
    if (_bc_a1_4) { goto VideoInputThread_releaseFrame0x80; }

    /* fragment 5: Branch */
    v1 = 0;
    goto VideoInputThread_releaseFrame0x50;

VideoInputThread_releaseFrame0x40:
    /* fragment 6: Arithmetic */
    v0 = v0 + 136;

    /* fragment 7: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + -96);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28288);
    if (a2 == a1) { goto VideoInputThread_releaseFrame0x84; }

VideoInputThread_releaseFrame0x50:
    /* fragment 9: Arithmetic */
    v1 = v1 + 1;

    /* fragment 10: Branch */
    a3 = v0;
    if (t0 != v1) { goto VideoInputThread_releaseFrame0x40; }

    /* fragment 11: CallSetup */
    a3 = *(uint32_t *)((char *)gp + -32716);

VideoInputThread_releaseFrame0x60:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32716)) - 2664, (*(uint32_t *)((char *)(gp) + -32716)) - 2856, 326, a3 - 2544); /* jalr target resolved by relocation */

VideoInputThread_releaseFrame0x80:
    /* fragment 13: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28288);

VideoInputThread_releaseFrame0x84:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)ReadTaskPool_resultRelease)(*(uint32_t *)((char *)(a0) + 76), a3); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
