
int32_t VideoInputThread_flushFrame(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x140cb4;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_28 = s1;
    local_24 = s0;
    local_2c = ra;
    s0 = a0;
    local_18 = 0;

    /* fragment 2: Branch */
    s1 = (uintptr_t)&local_18;
    goto VideoInputThread_flushFrame0x50;

VideoInputThread_flushFrame0x30:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VideoInputThread_readFrame)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)VideoInputThread_releaseFrame)(s0, local_18); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;

VideoInputThread_flushFrame0x50:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ReadTaskPool_leftTaskCnt)(*(uint32_t *)((char *)(s0) + 76)); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_10;
    a1 = s1;
    a0 = s0;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27424);
    if (v0 != 0) { goto VideoInputThread_flushFrame0x30; }

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
