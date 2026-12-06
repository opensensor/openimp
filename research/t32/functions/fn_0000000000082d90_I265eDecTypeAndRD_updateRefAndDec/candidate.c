
int64_t I265eDecTypeAndRD_updateRefAndDec(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uintptr_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 27920;
    gp = gp + t9;
    s0 = a0 + 4624;
    local_10 = gp;
    s3 = a0;
    s5 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 4624); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 4764);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x2b4; }

    /* fragment 3: Arithmetic */
    v0 = s3 + 4768;
    s4 = 0;

I265eDecTypeAndRD_updateRefAndDec0x64:
    /* fragment 4: Arithmetic */
    v0 = v0 + 4;

    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + -4);

    /* fragment 6: Branch */
    s4 = s4 + 1;
    if (v1 != 0) { goto I265eDecTypeAndRD_updateRefAndDec0x64; }

I265eDecTypeAndRD_updateRefAndDec0x74:
    /* fragment 7: Arithmetic */
    s2 = 1152909312;
    s1 = 999948288;
    s7 = 0;
    a2 = 0;
    a3 = 0;
    s6 = (uintptr_t)&local_20;
    s2 = s2 + 12193;
    s1 = s1 | 51712;

I265eDecTypeAndRD_updateRefAndDec0x94:
    /* fragment 8: Arithmetic */
    v1 = s3 + a3;

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 4696);

    /* fragment 10: Branch */
    if (v0 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x134; }

I265eDecTypeAndRD_updateRefAndDec0xa4:
    /* fragment 11: MemoryAccess */
    a1 = *(uint32_t *)((char *)s5 + 1912);
    a0 = 2;

    /* fragment 12: Branch */
    int _bc_a1_12 = a1 == a0;
    a0 = s4 << 2;
    if (_bc_a1_12) { goto I265eDecTypeAndRD_updateRefAndDec0xcc; }

    /* fragment 13: MemoryAccess */
    a0 = *(uint8_t *)((char *)v0 + 216);

    /* fragment 14: Branch */
    if (a0 != 0) { goto I265eDecTypeAndRD_updateRefAndDec0x1cc; }

    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 220);

    /* fragment 16: Branch */
    int _bc_a0_16 = a0 != 0;
    a0 = s4 << 2;
    if (_bc_a0_16) { goto I265eDecTypeAndRD_updateRefAndDec0x1cc; }

I265eDecTypeAndRD_updateRefAndDec0xcc:
    /* fragment 17: Arithmetic */
    a0 = s3 + a0;

    /* fragment 18: MemoryAccess */
    *(uint8_t *)((char *)v0 + 216) = 0;
    *(uint32_t *)((char *)a0 + 4764) = v0;
    *(uint32_t *)((char *)a0 + 4768) = 0;
    v1 = *(uint32_t *)((char *)v1 + 4700);
    s4 = s4 + 1;

    /* fragment 19: Branch */
    a0 = a2 + 1;
    if (v1 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x1d8; }

    /* fragment 20: Arithmetic */
    v0 = a2 + 1174;
    v0 = v0 << 2;

    /* fragment 21: Branch */
    v0 = s3 + v0;
    goto I265eDecTypeAndRD_updateRefAndDec0x100;

I265eDecTypeAndRD_updateRefAndDec0xfc:
    /* fragment 22: Arithmetic */
    a0 = a1;

I265eDecTypeAndRD_updateRefAndDec0x100:
    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = v1;
    v0 = v0 + 4;
    v1 = *(uint32_t *)((char *)v0 + 4);

    /* fragment 24: Branch */
    a1 = a0 + 1;
    if (v1 != 0) { goto I265eDecTypeAndRD_updateRefAndDec0xfc; }

    /* fragment 25: Arithmetic */
    v0 = a0 + 1174;
    v0 = v0 << 2;
    v0 = s3 + v0;

    /* fragment 26: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;

I265eDecTypeAndRD_updateRefAndDec0x124:
    /* fragment 27: Arithmetic */
    v1 = s3 + a3;

    /* fragment 28: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 4696);

    /* fragment 29: Branch */
    if (v0 != 0) { goto I265eDecTypeAndRD_updateRefAndDec0xa4; }

I265eDecTypeAndRD_updateRefAndDec0x134:
    /* fragment 30: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 4764);

    /* fragment 31: Branch */
    int _bc_v0_31 = v0 != 0;
    v0 = s7 < 5;
    if (_bc_v0_31) { goto I265eDecTypeAndRD_updateRefAndDec0x1f0; }

    /* fragment 32: Branch */
    s7 = s7 + 1;
    if (v0 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x1f0; }

    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(s6, 0); /* jalr target resolved by relocation */

    /* fragment 34: StackAccess */
    a0 = local_24;
    gp = local_10;
    a2 = (uintptr_t)&local_18;
    v1 = a0 << 7;
    v0 = a0 << 2;
    v0 = v1 - v0;
    v0 = v0 + a0;
    v0 = v0 << 3;
    a3 = (int32_t)v0 >> 31;
    t9 = *(uint32_t *)((char *)gp + -30744);
    a1 = s0;
    a0 = s3 + 4648;
    v1 = (int32_t)v1 >> 28;
    v1 = v1 - a3;
    a3 = v1 * s1;
    v0 = v0 - a3;
    a3 = local_20;
    local_1c = v0;
    v1 = v1 + a3;
    v1 = v1 + 2;

    /* fragment 35: CallSetup */
    local_18 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_timedwait)(a0); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    gp = local_10;
    if (v0 != 0) { goto I265eDecTypeAndRD_updateRefAndDec0x1f0; }

    /* fragment 37: Arithmetic */
    a2 = 0;

    /* fragment 38: Branch */
    a3 = 0;
    goto I265eDecTypeAndRD_updateRefAndDec0x94;

I265eDecTypeAndRD_updateRefAndDec0x1cc:
    /* fragment 39: Arithmetic */
    a2 = a2 + 1;

    /* fragment 40: Branch */
    a3 = a2 << 2;
    goto I265eDecTypeAndRD_updateRefAndDec0x94;

I265eDecTypeAndRD_updateRefAndDec0x1d8:
    /* fragment 41: Arithmetic */
    a0 = a2;
    v0 = a0 + 1174;
    v0 = v0 << 2;
    v0 = s3 + v0;

    /* fragment 42: Branch */
    *(uint32_t *)((char *)v0 + 0) = 0;
    goto I265eDecTypeAndRD_updateRefAndDec0x124;

I265eDecTypeAndRD_updateRefAndDec0x1f0:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0); /* jalr target resolved by relocation */

    /* fragment 44: MemoryAccess */
    v0 = *(uint32_t *)((char *)s3 + 4764);

    /* fragment 45: Branch */
    gp = local_10;
    if (v0 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x2bc; }

    /* fragment 46: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 0);
    *(uint32_t *)((char *)s5 + 9028) = v0;
    v1 = *(uint8_t *)((char *)v1 + 600);

    /* fragment 47: Branch */
    if (v1 == 0) { goto I265eDecTypeAndRD_updateRefAndDec0x228; }

    /* fragment 48: MemoryAccess */
    v1 = *(uint32_t *)((char *)s5 + 1928);

    /* fragment 49: Branch */
    int _bc_v1_49 = v1 == 0;
    v1 = 1;
    if (_bc_v1_49) { goto I265eDecTypeAndRD_updateRefAndDec0x2a8; }

I265eDecTypeAndRD_updateRefAndDec0x228:
    /* fragment 50: MemoryAccess */
    *(uint8_t *)((char *)v0 + 216) = 0;

I265eDecTypeAndRD_updateRefAndDec0x22c:
    /* fragment 51: MemoryAccess */
    v1 = *(uint8_t *)((char *)s5 + 8712);
    t0 = *(uint32_t *)((char *)s5 + 8688);
    t1 = *(uint32_t *)((char *)s5 + 8692);
    a2 = *(uint32_t *)((char *)s5 + 8696);
    a3 = *(uint32_t *)((char *)s5 + 8700);
    a0 = *(uint32_t *)((char *)s5 + 8704);
    a1 = *(uint32_t *)((char *)s5 + 8708);
    t2 = *(uint32_t *)((char *)s5 + 8896);
    t3 = *(uint32_t *)((char *)s5 + 8900);
    ra = local_4c;
    *(uint8_t *)((char *)v0 + 24) = v1;
    v1 = 6;
    s7 = local_48;
    s6 = local_44;
    s5 = local_40;
    s4 = local_3c;
    s3 = local_38;
    s2 = local_34;
    s1 = local_30;
    s0 = local_2c;
    *(uint32_t *)((char *)v0 + 0) = t0;
    *(uint32_t *)((char *)v0 + 4) = t1;
    *(uint32_t *)((char *)v0 + 8) = a2;
    *(uint32_t *)((char *)v0 + 12) = a3;
    *(uint32_t *)((char *)v0 + 16) = a0;
    *(uint32_t *)((char *)v0 + 20) = a1;
    *(uint32_t *)((char *)v0 + 28) = v1;
    *(uint32_t *)((char *)v0 + 208) = t2;
    *(uint32_t *)((char *)v0 + 212) = t3;

    /* fragment 52: Epilogue */
    /* function epilogue: restore registers and return */

I265eDecTypeAndRD_updateRefAndDec0x2a8:
    /* fragment 53: MemoryAccess */
    *(uint8_t *)((char *)v0 + 216) = v1;

    /* fragment 54: Branch */
    *(uint8_t *)((char *)s3 + 4836) = v1;
    goto I265eDecTypeAndRD_updateRefAndDec0x22c;

I265eDecTypeAndRD_updateRefAndDec0x2b4:
    /* fragment 55: Branch */
    s4 = 0;
    goto I265eDecTypeAndRD_updateRefAndDec0x74;

I265eDecTypeAndRD_updateRefAndDec0x2bc:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 32280, (*(uint32_t *)((char *)(gp) + -32704)) + 32128, 258, (*(uint32_t *)((char *)(gp) + -32704)) + 32304); /* jalr target resolved by relocation */

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
