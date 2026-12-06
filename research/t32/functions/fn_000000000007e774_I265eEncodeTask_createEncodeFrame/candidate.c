
int32_t I265eEncodeTask_createEncodeFrame(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 19668;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(10240); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 == 0;
    *(uint32_t *)((char *)s0 + 40) = v0;
    if (_bc_v0_2) { goto I265eEncodeTask_createEncodeFrame0x68; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265eEncodeFrame_init)(v0, s1); /* jalr target resolved by relocation */

    /* fragment 4: Arithmetic */
    v0 = 0;

I265eEncodeTask_createEncodeFrame0x54:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

I265eEncodeTask_createEncodeFrame0x68:
    /* fragment 6: Branch */
    v0 = -1;
    goto I265eEncodeTask_createEncodeFrame0x54;

    return (int32_t)v0;
}
