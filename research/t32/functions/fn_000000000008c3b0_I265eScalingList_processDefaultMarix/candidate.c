
int32_t I265eScalingList_processDefaultMarix(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp - 10512;
    gp = gp + t9;
    local_10 = gp;
    s0 = a1;
    s1 = a0;
    s2 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)I265eScalingList_getScalingListDefaultAddress)(a0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    a0 = s0 << 2;
    v1 = *(uint32_t *)((char *)gp + -29432);
    v1 = v1 + a0;
    a1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 2: Branch */
    if (a1 <= 0) { goto I265eScalingList_processDefaultMarix0x94; }

    /* fragment 3: Arithmetic */
    v1 = s0 << 1;
    s0 = s0 << 3;
    v1 = s0 - v1;
    v1 = v1 + s2;
    v1 = v1 + 24;
    v1 = v1 << 2;
    v1 = s1 + v1;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)v1 + 0);
    a1 = a1 << 2;
    a1 = v0 + a1;

I265eScalingList_processDefaultMarix0x7c:
    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 0);
    v1 = v1 + 4;
    v0 = v0 + 4;

    /* fragment 6: Branch */
    *(uint32_t *)((char *)v1 + -4) = a0;
    if (v0 != a1) { goto I265eScalingList_processDefaultMarix0x7c; }

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

I265eScalingList_processDefaultMarix0x94:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
