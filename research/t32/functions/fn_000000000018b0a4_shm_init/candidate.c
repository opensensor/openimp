
int64_t shm_init(void)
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
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x7e9fc;

    /* fragment 1: StackAccess */
    local_20 = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_18 = gp;
    local_34 = ra;
    v0 = *(uint32_t *)((char *)s0 + 25216);
    local_30 = s4;
    local_2c = s3;
    local_28 = s2;
    local_24 = s1;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32724);
    if (v0 == 0) { goto shm_init0x90; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28856, a1 - 27992, 53); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 28388); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    v1 = 1;

shm_init0x6c:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = v1;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

shm_init0x90:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(24, 1); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    s1 = v0;

    /* fragment 11: StackAccess */
    gp = local_18;

    /* fragment 12: Branch */
    int _bc_v0_12 = v0 == 0;
    *(uint32_t *)((char *)s0 + 25216) = v0;
    if (_bc_v0_12) { goto shm_init0x484; }

    /* fragment 13: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32724);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)shm_open)(s2 - 28404, 258, 511); /* jalr target resolved by relocation */

    /* fragment 14: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s1 + 8) = v0;
    a0 = *(uint32_t *)((char *)v1 + 8);
    s1 = -1;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31420);
    if (a0 == s1) { goto shm_init0x1f0; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ftruncate)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_18;
    if (v0 == s1) { goto shm_init0x29c; }

    /* fragment 18: CallSetup */
    s2 = *(uint32_t *)((char *)(s0) + 25216);
    local_14 = 0;
    local_10 = *(uint32_t *)((char *)(s2) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, 20480, 3, 1); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    s3 = *(uint32_t *)((char *)s0 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s2 + 12) = v0;
    v0 = *(uint32_t *)((char *)s3 + 12);

    /* fragment 20: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32724);
    if (v0 == s1) { goto shm_init0x38c; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_open)(s2 - 28308, 1280, 438, 0); /* jalr target resolved by relocation */

    /* fragment 22: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s3 + 0) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 23: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31160);
    if (v0 == 0) { goto shm_init0x2f8; }

    /* fragment 24: CallSetup */
    s2 = *(uint32_t *)((char *)gp + -32724);

shm_init0x168:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_open)(s2 - 28264, 1280, 438, 0); /* jalr target resolved by relocation */

    /* fragment 26: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s1 + 4) = v0;
    v0 = *(uint32_t *)((char *)a3 + 4);

    /* fragment 27: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 == 0) { goto shm_init0x360; }

shm_init0x198:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_create)(a3 + 16, 0, *(uint32_t *)((char *)(gp) + -27332)); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    gp = local_18;

    /* fragment 30: Branch */
    v1 = 0;
    if (v0 == 0) { goto shm_init0x6c; }

    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992, 107); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 28244); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_18;
    goto shm_init0x24c;

shm_init0x1f0:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992, 59); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28368, v0, s2 - 28404); /* jalr target resolved by relocation */

    /* fragment 38: StackAccess */
    gp = local_18;

shm_init0x24c:
    /* fragment 39: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 25216);

    /* fragment 40: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto shm_init0x294; }

    /* fragment 41: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 42: StackAccess */
    gp = local_18;
    ra = local_34;
    v1 = -1;
    v0 = *(uint32_t *)((char *)gp + -32636);
    s4 = local_30;
    s3 = local_2c;
    s2 = local_28;
    s1 = local_24;
    s0 = local_20;
    *(uint32_t *)((char *)v0 + 25216) = 0;
    v0 = v1;

    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

shm_init0x294:
    /* fragment 44: Branch */
    v1 = -1;
    goto shm_init0x6c;

shm_init0x29c:
    /* fragment 45: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992, 64); /* jalr target resolved by relocation */

    /* fragment 46: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 47: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28344, v0); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_18;
    goto shm_init0x24c;

shm_init0x2f8:
    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 51: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    s3 = v0;
    v0 = 17;

    /* fragment 52: Branch */
    gp = local_18;
    if (v1 == v0) { goto shm_init0x3e8; }

    /* fragment 53: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 84;

shm_init0x31c:
    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 56: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28288, v0); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_18;
    goto shm_init0x24c;

shm_init0x360:
    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 59: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 0);
    s3 = v0;
    v0 = 17;

    /* fragment 60: Branch */
    gp = local_18;
    if (v1 == v0) { goto shm_init0x438; }

    /* fragment 61: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 62: Branch */
    a2 = 99;
    goto shm_init0x31c;

shm_init0x38c:
    /* fragment 63: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992, 69); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 66: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28324, v0); /* jalr target resolved by relocation */

    /* fragment 67: Branch */
    gp = local_18;
    goto shm_init0x24c;

shm_init0x3e8:
    /* fragment 68: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_unlink)(s2 - 28308); /* jalr target resolved by relocation */

    /* fragment 69: CallSetup */
    gp = local_18;
    s4 = *(uint32_t *)((char *)(s0) + 25216);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_open)(s2 - 28308, 1280, 438, 0); /* jalr target resolved by relocation */

    /* fragment 70: MemoryAccess */
    s1 = *(uint32_t *)((char *)s0 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s4 + 0) = v0;
    v0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 71: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32724);
    if (v0 != 0) { goto shm_init0x168; }

    /* fragment 72: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);

    /* fragment 73: Branch */
    a2 = 80;
    goto shm_init0x31c;

shm_init0x438:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_unlink)(s2 - 28264); /* jalr target resolved by relocation */

    /* fragment 75: CallSetup */
    gp = local_18;
    s4 = *(uint32_t *)((char *)(s1) + 25216);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_open)(s2 - 28264, 1280, 438, 0); /* jalr target resolved by relocation */

    /* fragment 76: MemoryAccess */
    a3 = *(uint32_t *)((char *)s1 + 25216);
    gp = local_18;
    *(uint32_t *)((char *)s4 + 4) = v0;
    v0 = *(uint32_t *)((char *)a3 + 4);

    /* fragment 77: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v0 != 0) { goto shm_init0x198; }

    /* fragment 78: Branch */
    a2 = 95;
    goto shm_init0x31c;

shm_init0x484:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 27992, 48); /* jalr target resolved by relocation */

    /* fragment 80: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 28416); /* jalr target resolved by relocation */

    /* fragment 81: Branch */
    v1 = -1;
    goto shm_init0x6c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
