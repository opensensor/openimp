
int32_t I265eScalingList_destroy(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17da18;

    /* fragment 1: StackAccess */
    local_30 = s5;
    local_2c = s4;
    local_28 = s3;
    local_10 = gp;
    local_34 = ra;
    local_24 = s2;
    local_20 = s1;
    local_1c = s0;
    s4 = a0;
    s3 = a0 + 360;
    s5 = a0 + 936;

I265eScalingList_destroy0x3c:
    /* fragment 2: Arithmetic */
    s1 = s3 - 144;
    s2 = s4;

I265eScalingList_destroy0x44:
    /* fragment 3: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 96);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto I265eScalingList_destroy0x60; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s2 + 96) = 0;

I265eScalingList_destroy0x60:
    /* fragment 7: Arithmetic */
    s0 = s1 - 24;

I265eScalingList_destroy0x64:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);
    t9 = *(uint32_t *)((char *)gp + -31668);

    /* fragment 9: Branch */
    a0 = v0;
    if (v0 == 0) { goto I265eScalingList_destroy0x84; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = 0;

I265eScalingList_destroy0x84:
    /* fragment 12: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 576);
    t9 = *(uint32_t *)((char *)gp + -31668);

    /* fragment 13: Branch */
    a0 = v0;
    if (v0 == 0) { goto I265eScalingList_destroy0xa4; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 576) = 0;

I265eScalingList_destroy0xa4:
    /* fragment 16: Arithmetic */
    s0 = s0 + 4;

    /* fragment 17: Branch */
    if (s0 != s1) { goto I265eScalingList_destroy0x64; }

    /* fragment 18: Arithmetic */
    s1 = s0 + 24;

    /* fragment 19: Branch */
    s2 = s2 + 4;
    if (s3 != s1) { goto I265eScalingList_destroy0x44; }

    /* fragment 20: Arithmetic */
    s3 = s0 + 168;

    /* fragment 21: Branch */
    s4 = s4 + 24;
    if (s5 != s3) { goto I265eScalingList_destroy0x3c; }

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
