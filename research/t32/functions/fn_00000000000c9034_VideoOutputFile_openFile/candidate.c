
int32_t VideoOutputFile_openFile(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 2668;
    gp = gp + t9;
    s0 = a1;
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)open)(s0, 770, 420); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 < 0;
    *(uint32_t *)((char *)s1 + 0) = v0;
    if (_bc_v0_2) { goto VideoOutputFile_openFile0x64; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)s1 + 4) = s0;
    v0 = 0;

VideoOutputFile_openFile0x50:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

VideoOutputFile_openFile0x64:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 2408, s0, v0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    v0 = -1;
    goto VideoOutputFile_openFile0x50;

    return (int32_t)v0;
}
