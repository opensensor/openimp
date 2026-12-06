
int32_t AllocModule(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 11196;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(a1 + 304, 1); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto AllocModule0x220; }

    /* fragment 2: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s1); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    v1 = v0 < 17;

    /* fragment 4: Branch */
    gp = local_10;
    if (v1 == 0) { goto AllocModule0x1a0; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)strncpy)(s0, s1, 15); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    v0 = s0 + 20;
    *(uint8_t *)((char *)s0 + 15) = 0;
    *(uint32_t *)((char *)s0 + 60) = 0;
    v1 = s0 + 60;

AllocModule0x84:
    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = 0;
    v0 = v0 + 8;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28104);
    if (v0 != v1) { goto AllocModule0x84; }

    /* fragment 9: CallSetup */
    *(uint32_t *)((char *)s0 + 16) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 236, 0, 0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(s0 + 252, 0, 16); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 272, 0); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 != 0) { goto AllocModule0x188; }

AllocModule0xe0:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(s0 + 268, 0, (*(uint32_t *)((char *)(gp) + -32708)) + 26852, s0); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 != 0) { goto AllocModule0x1e0; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32708);
    v1 = s0 + 104;
    *(uint32_t *)((char *)s0 + 100) = v1;
    v0 = v0 + 26348;
    *(uint32_t *)((char *)s0 + 64) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    *(uint32_t *)((char *)s0 + 96) = 0;
    v1 = s0 + 112;
    v0 = v0 + 26204;
    *(uint32_t *)((char *)s0 + 68) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    v0 = v0 + 26488;
    *(uint32_t *)((char *)s0 + 72) = v0;
    v0 = *(uint32_t *)((char *)gp + -32708);
    v0 = v0 + 26016;
    *(uint32_t *)((char *)s0 + 76) = v0;
    v0 = s0 + 232;

AllocModule0x148:
    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)v1 + -8) = 0;
    *(uint32_t *)((char *)v1 + -4) = v1;
    v1 = v1 + 8;

    /* fragment 17: Branch */
    if (v1 != v0) { goto AllocModule0x148; }

    /* fragment 18: Arithmetic */
    v0 = s0 + 96;

    /* fragment 19: MemoryAccess */
    *(uint32_t *)((char *)s0 + 220) = v0;
    *(uint32_t *)((char *)s0 + 224) = v0;
    *(uint32_t *)((char *)s0 + 228) = v0;
    *(uint32_t *)((char *)s0 + 232) = 0;
    v0 = s0;

AllocModule0x174:
    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

AllocModule0x188:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32720)) + 26760); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_10;
    goto AllocModule0xe0;

AllocModule0x1a0:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 17196, v0, 16); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_10;

AllocModule0x1bc:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: Arithmetic */
    v0 = 0;

    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

AllocModule0x1e0:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32720)) + 26788, s0, v0); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_10;
    goto AllocModule0x1bc;

AllocModule0x220:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32720)) + 26740); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = 0;
    goto AllocModule0x174;

    return (int32_t)v0;
}
