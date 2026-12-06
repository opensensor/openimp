
int32_t I265eEncodeFrame_init(uintptr_t a0, uintptr_t a1)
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
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 26992;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    s1 = a1;
    *(uint32_t *)((char *)s0 + 0) = a1;
    *(uint8_t *)((char *)s0 + 8680) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)codec_io_init)(a1, s0 + 3256); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4432), 0, 144); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4580), 0, 4096); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 3360) = (*(uint32_t *)((char *)(s1) + 908));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, *(uint32_t *)((char *)(s1) + 908)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 3484) = v0;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, *(uint32_t *)((char *)(s1) + 8364)); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;

    /* fragment 6: Branch */
    *(uint32_t *)((char *)s0 + 3476) = v0;
    if (s2 == 0) { goto I265eEncodeFrame_init0x1f0; }

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -26856);
    if (v0 == 0) { goto I265eEncodeFrame_init0x1f0; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Bitstream_init)(s0 + 1980); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)NALList_init)(s0 + 2960); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 4), 0, 1976); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 1968) = 1;
    *(uint32_t *)((char *)s0 + 1972) = 1;
    *(uint8_t *)((char *)s0 + 1961) = 1;
    *(uint32_t *)((char *)s0 + 1936) = (-1);
    *(uint32_t *)((char *)s0 + 1932) = 0;
    *(uint32_t *)((char *)s0 + 1964) = 0;
    *(uint32_t *)((char *)s0 + 1924) = 0;
    *(uint32_t *)((char *)s0 + 1920) = 0;
    *(uint32_t *)((char *)s0 + 1540) = 0;
    *(uint32_t *)((char *)s0 + 1544) = 0;
    *(uint32_t *)((char *)s0 + 1548) = 0;
    *(uint32_t *)((char *)s0 + 1552) = 0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1620), 0, 64); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1556), 0, 64); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1684), 0, 16); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1700), 0, 64); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1764), 0, 64); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1828), 0, 64); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)(s0 + 1892), 0, 16); /* jalr target resolved by relocation */

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: Arithmetic */
    v0 = 0;

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

I265eEncodeFrame_init0x1f0:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 32508, (*(uint32_t *)((char *)(gp) + -32704)) + 32416, 16, (*(uint32_t *)((char *)(gp) + -32704)) + 32608); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
