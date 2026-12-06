
int32_t I265eScalingList_create(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp - 9940;
    gp = gp + t9;
    local_28 = s4;
    s4 = *(uint32_t *)((char *)gp + -29432);
    local_24 = s3;
    local_20 = s2;
    local_1c = s1;
    local_10 = gp;
    local_2c = ra;
    local_18 = s0;
    s1 = a0 + 24;
    s3 = a0 + 120;
    s2 = 16;

I265eScalingList_create0x3c:
    /* fragment 1: CallSetup */
    s2 = s2 << 2;
    s0 = s1 - 24;
    t9 = *(uint32_t *)((char *)gp + -28036);

I265eScalingList_create0x48:
    /* fragment 2: CallSetup */
    s0 = s0 + 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(s2); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_10;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    *(uint32_t *)((char *)s0 + 92) = v0;
    if (_bc_v0_4) { goto I265eScalingList_create0xa0; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28036);
    if (s1 != s0) { goto I265eScalingList_create0x48; }

    /* fragment 6: Arithmetic */
    s1 = s1 + 24;

    /* fragment 7: Branch */
    s4 = s4 + 4;
    if (s1 == s3) { goto I265eScalingList_create0x7c; }

    /* fragment 8: Branch */
    s2 = *(uint32_t *)((char *)(s4) + 0);
    goto I265eScalingList_create0x3c;

I265eScalingList_create0x7c:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = 1;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

I265eScalingList_create0xa0:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = 0;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
