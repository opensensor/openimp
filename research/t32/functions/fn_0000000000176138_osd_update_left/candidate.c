
int32_t osd_update_left(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x93968;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 8);
    local_24 = s0;
    v1 = v0 << 3;
    v0 = v0 << 5;
    v0 = v1 + v0;
    v1 = v0 << 3;
    v0 = v1 - v0;
    s0 = *(uint32_t *)((char *)a0 + 0);
    v1 = v0 << 5;
    v0 = v0 + v1;
    s0 = s0 + v0;
    v0 = *(uint32_t *)((char *)s0 + 9320);
    local_10 = gp;
    local_28 = s1;
    local_2c = ra;

    /* fragment 2: Branch */
    s1 = a1;
    if (v0 != 0) { goto osd_update_left0x8c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    local_18 = 50;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_18); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    v0 = 1;
    gp = local_10;
    *(uint32_t *)((char *)s0 + 9320) = v0;

osd_update_left0x8c:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)VBMUnlockFrameByPaddr)(*(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
