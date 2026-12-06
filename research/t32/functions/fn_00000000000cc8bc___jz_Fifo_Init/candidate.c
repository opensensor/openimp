
int32_t __jz_Fifo_Init(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13d1e4;

    /* fragment 1: CallSetup */
    s1 = v0 << 2;
    s0 = a0;
    *(uint32_t *)((char *)a0 + 0) = v0;
    *(uint32_t *)((char *)a0 + 4) = 0;
    *(uint32_t *)((char *)a0 + 8) = 0;
    *(uint32_t *)((char *)a0 + 24) = 0;
    *(uint8_t *)((char *)a0 + 28) = 0;
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(v0 << 2); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;

    /* fragment 3: Branch */
    int _bc_v0_3 = v0 == 0;
    *(uint32_t *)((char *)s0 + 12) = v0;
    if (_bc_v0_3) { goto __jz_Fifo_Init0x18c; }

    /* fragment 4: CallSetup */
    s2 = v0;
    v0 = (uintptr_t)memset((void *)(uintptr_t)v0, 205, s1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(80); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = v0;

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 == 0) { goto __jz_Fifo_Init0x17c; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(v0, 0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s1 + 24, 0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s1 + 72) = 0;
    *(uint32_t *)((char *)s0 + 20) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(16); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s1 = v0;

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 == 0) { goto __jz_Fifo_Init0x1d0; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sem_init)(v0, 0, s3); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 32) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 15: Arithmetic */
    s1 = v0;

    /* fragment 16: Branch */
    gp = local_10;
    if (v0 == 0) { goto __jz_Fifo_Init0x1ac; }

__jz_Fifo_Init0x114:
    /* fragment 17: CallSetup */
    s2 = (uintptr_t)&local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutexattr_init)(&local_18); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutexattr_settype)(s2, 1); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s1, s2); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 32);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 16) = s1;

    /* fragment 21: Branch */
    v0 = 1;
    if (v1 == 0) { goto __jz_Fifo_Init0x1f0; }

__jz_Fifo_Init0x160:
    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Init0x17c:
    /* fragment 23: CallSetup */
    *(uint32_t *)((char *)s0 + 20) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s2); /* jalr target resolved by relocation */

__jz_Fifo_Init0x18c:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 25: Arithmetic */
    v0 = 0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Init0x1ac:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = 0;
    s3 = local_30;
    s2 = local_2c;
    s1 = local_28;
    s0 = local_24;
    v0 = 1;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Init0x1d0:
    /* fragment 30: CallSetup */
    *(uint32_t *)((char *)s0 + 32) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(24); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    s1 = v0;

    /* fragment 32: Branch */
    gp = local_10;
    if (v0 != 0) { goto __jz_Fifo_Init0x114; }

    /* fragment 33: CallSetup */
    *(uint32_t *)((char *)s0 + 16) = 0;

__jz_Fifo_Init0x1f0:
    /* fragment 34: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 - 18176;
    v0 = (uintptr_t)Rtos_DeleteEvent(*(uint32_t *)((char *)(s0) + 20));

    /* fragment 35: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 12)); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    v0 = 0;
    goto __jz_Fifo_Init0x160;

Rtos_DeleteEvent:
    ;
    return (int32_t)v0;
}
