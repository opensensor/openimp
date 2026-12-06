
int32_t i264e_sei_version_write(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp + 2076;
    gp = gp + t9;
    local_18 = gp;
    s4 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)i264e_param2string)(*(uint32_t *)((char *)(a0) + 5440), 0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_18;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(v0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_18;
    s3 = v0 + 200;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v0 + 200); /* jalr target resolved by relocation */

    /* fragment 3: Branch */
    gp = local_18;
    if (v0 == 0) { goto i264e_sei_version_write0x140; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32704);
    s0 = v0;
    a3 = *(uint32_t *)((char *)gp + -32704);
    v0 = v1 + 16080;
    a1 = *(uint32_t *)((char *)v1 + 16080);
    a0 = *(uint32_t *)((char *)v0 + 4);
    v1 = *(uint32_t *)((char *)v0 + 8);
    v0 = *(uint32_t *)((char *)v0 + 12);
    a2 = *(uint32_t *)((char *)gp + -32704);
    t9 = *(uint32_t *)((char *)gp + -27552);
    *(uint32_t *)((char *)s0 + 12) = v0;
    v0 = *(uint32_t *)((char *)gp + -32704);
    *(uint32_t *)((char *)s0 + 8) = v1;
    *(uint32_t *)((char *)s0 + 0) = a1;
    v0 = v0 + 15868;
    *(uint32_t *)((char *)s0 + 4) = a0;
    a3 = a3 + 15796;
    a2 = a2 + 15800;
    a1 = s2 + 184;
    a0 = s0 + 16;
    local_14 = s1;

    /* fragment 5: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, a1, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_sei_write)(s4, s0, v0 + 1, 5); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    v0 = 0;

i264e_sei_version_write0x120:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

i264e_sei_version_write0x140:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 15764, s3); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = -1;
    goto i264e_sei_version_write0x120;

    return (int32_t)v0;
}
