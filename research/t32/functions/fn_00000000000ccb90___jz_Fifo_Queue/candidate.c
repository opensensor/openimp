
int32_t __jz_Fifo_Queue(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13cf10;

    /* fragment 1: StackAccess */
    local_24 = s0;
    s0 = *(uint32_t *)((char *)a0 + 32);
    local_10 = gp;
    local_3c = ra;
    local_38 = s5;
    local_34 = s4;
    local_30 = s3;
    local_2c = s2;
    local_28 = s1;

    /* fragment 2: Branch */
    s2 = a1;
    if (s0 == 0) { goto __jz_Fifo_Queue0x1f0; }

    /* fragment 3: Branch */
    s1 = a0;
    if (a2 == 0) { goto __jz_Fifo_Queue0x1b0; }

    /* fragment 4: Arithmetic */
    v0 = -1;

    /* fragment 5: Branch */
    int _bc_a2_5 = a2 == v0;
    v0 = 274857984;
    if (_bc_a2_5) { goto __jz_Fifo_Queue0x21c; }

    /* fragment 6: Arithmetic */
    v0 = v0 + 19923;
    s5 = (uintptr_t)&local_18;
    s3 = -1;
    s4 = 4;
    v0 = v0 >> 6;
    a0 = v0 << 2;
    v1 = v0 << 7;
    v1 = v1 - a0;
    v1 = v1 + v0;
    v1 = v1 << 3;
    a2 = a2 - v1;
    v1 = a2 << 8;
    a0 = a2 << 3;
    a0 = v1 - a0;
    v1 = a0 << 6;
    v1 = v1 - a0;
    a2 = v1 + a2;
    a2 = a2 << 6;

    /* fragment 7: StackAccess */
    local_18 = v0;

    /* fragment 8: Branch */
    local_1c = a2;
    goto __jz_Fifo_Queue0xc0;

__jz_Fifo_Queue0xac:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 != s4) { goto __jz_Fifo_Queue0x1f0; }

__jz_Fifo_Queue0xc0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)sem_timedwait)(s0, s5); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    gp = local_10;

    /* fragment 14: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31160);
    if (v0 == s3) { goto __jz_Fifo_Queue0xac; }

    /* fragment 15: Arithmetic */
    s3 = v0 < 1;

__jz_Fifo_Queue0xe0:
    /* fragment 16: Branch */
    if (s3 == 0) { goto __jz_Fifo_Queue0x1f4; }

    /* fragment 17: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 18: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31428);
    if (a0 == 0) { goto __jz_Fifo_Queue0x100; }

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;

__jz_Fifo_Queue0x100:
    /* fragment 21: CallSetup */
    *(uint32_t *)((char *)((*(uint32_t *)((char *)(s1) + 12)) + ((*(uint32_t *)((char *)(s1) + 4)) << 2)) + 0) = s2;
    s0 = *(uint32_t *)((char *)(s1) + 20);
    *(uint32_t *)((char *)s1 + 24) = ((*(uint32_t *)((char *)(s1) + 24)) + 1);
    *(uint32_t *)((char *)s1 + 4) = ((*(uint32_t *)((char *)(s1) + 4)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)(s0, *(uint32_t *)((char *)(s1) + 12)); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    *(uint8_t *)((char *)s0 + 72) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(s0 + 24); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 24: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 16);

    /* fragment 25: Branch */
    gp = local_10;
    if (a0 == 0) { goto __jz_Fifo_Queue0x188; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

__jz_Fifo_Queue0x188:
    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = s3;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Queue0x1b0:
    /* fragment 30: Arithmetic */
    s3 = -1;

    /* fragment 31: Branch */
    s4 = 4;
    goto __jz_Fifo_Queue0x1d0;

__jz_Fifo_Queue0x1bc:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 33: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 34: Branch */
    gp = local_10;
    if (v0 != s4) { goto __jz_Fifo_Queue0x1f0; }

__jz_Fifo_Queue0x1d0:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_trywait)(s0); /* jalr target resolved by relocation */

    /* fragment 36: StackAccess */
    gp = local_10;

    /* fragment 37: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31160);
    if (v0 == s3) { goto __jz_Fifo_Queue0x1bc; }

    /* fragment 38: Branch */
    s3 = v0 < 1;
    goto __jz_Fifo_Queue0xe0;

__jz_Fifo_Queue0x1f0:
    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Queue0x1f4:
    /* fragment 40: Arithmetic */
    s3 = 0;
    v0 = s3;

    /* fragment 41: Epilogue */
    /* function epilogue: restore registers and return */

__jz_Fifo_Queue0x21c:
    /* fragment 42: Arithmetic */
    s3 = -1;

    /* fragment 43: Branch */
    s4 = 4;
    goto __jz_Fifo_Queue0x23c;

__jz_Fifo_Queue0x228:
    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 45: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 46: Branch */
    gp = local_10;
    if (v0 != s4) { goto __jz_Fifo_Queue0x1f0; }

__jz_Fifo_Queue0x23c:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s0); /* jalr target resolved by relocation */

    /* fragment 48: StackAccess */
    gp = local_10;

    /* fragment 49: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31160);
    if (v0 == s3) { goto __jz_Fifo_Queue0x228; }

    /* fragment 50: Branch */
    s3 = v0 < 1;
    goto __jz_Fifo_Queue0xe0;

    return (int32_t)v0;
}
