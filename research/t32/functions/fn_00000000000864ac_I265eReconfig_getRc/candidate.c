
int32_t I265eReconfig_getRc(uint32_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 13812;
    gp = gp + t9;
    s1 = a1;
    local_10 = gp;
    s0 = a2;
    s2 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKLock_acquire)(a0); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    t9 = *(uint32_t *)((char *)s1 + 72);
    t8 = *(uint32_t *)((char *)s1 + 76);
    t7 = *(uint32_t *)((char *)s1 + 80);
    t6 = *(uint32_t *)((char *)s1 + 84);
    t5 = *(uint32_t *)((char *)s1 + 88);
    t4 = *(uint32_t *)((char *)s1 + 172);
    t3 = *(uint32_t *)((char *)s1 + 180);
    t2 = *(uint32_t *)((char *)s1 + 92);
    t1 = *(uint32_t *)((char *)s1 + 176);
    t0 = *(uint32_t *)((char *)s1 + 184);
    a3 = *(uint32_t *)((char *)s1 + 96);
    a2 = *(uint32_t *)((char *)s1 + 188);
    a1 = *(uint32_t *)((char *)s1 + 128);
    a0 = *(uint32_t *)((char *)s1 + 132);
    v1 = *(uint32_t *)((char *)s1 + 192);
    v0 = *(uint32_t *)((char *)s1 + 196);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 0) = t9;
    *(uint32_t *)((char *)s0 + 4) = t8;
    *(uint32_t *)((char *)s0 + 8) = t7;
    *(uint32_t *)((char *)s0 + 12) = t6;
    *(uint32_t *)((char *)s0 + 32) = t5;
    *(uint32_t *)((char *)s0 + 16) = t4;
    *(uint32_t *)((char *)s0 + 24) = t3;
    *(uint32_t *)((char *)s0 + 36) = t2;
    *(uint32_t *)((char *)s0 + 20) = t1;
    *(uint32_t *)((char *)s0 + 28) = t0;
    *(uint32_t *)((char *)s0 + 44) = a3;
    *(uint32_t *)((char *)s0 + 48) = a2;
    *(uint32_t *)((char *)s0 + 60) = a1;

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)s0 + 64) = a0;
    *(uint32_t *)((char *)s0 + 40) = v1;
    *(uint32_t *)((char *)s0 + 80) = v0;
    t8 = *(uint32_t *)((char *)s1 + 208);
    t7 = *(uint32_t *)((char *)s1 + 212);
    t6 = *(uint32_t *)((char *)s1 + 216);
    t5 = *(uint32_t *)((char *)s1 + 220);
    t4 = *(uint32_t *)((char *)s1 + 224);
    t3 = *(uint32_t *)((char *)s1 + 228);
    t2 = *(uint32_t *)((char *)s1 + 232);
    t1 = *(uint32_t *)((char *)s1 + 236);
    t0 = *(uint32_t *)((char *)s1 + 240);
    a3 = *(uint32_t *)((char *)s1 + 244);
    a2 = *(uint32_t *)((char *)s1 + 248);
    a1 = *(uint32_t *)((char *)s1 + 252);
    v1 = *(uint32_t *)((char *)s1 + 260);
    t9 = *(uint32_t *)((char *)s1 + 204);
    a0 = *(uint32_t *)((char *)s1 + 256);
    v0 = *(uint32_t *)((char *)s1 + 264);
    *(uint32_t *)((char *)s0 + 56) = t8;
    *(uint32_t *)((char *)s0 + 68) = t7;
    *(uint32_t *)((char *)s0 + 72) = t6;
    *(uint32_t *)((char *)s0 + 84) = t5;
    *(uint32_t *)((char *)s0 + 88) = t4;
    *(uint32_t *)((char *)s0 + 92) = t3;
    *(uint32_t *)((char *)s0 + 96) = t2;
    *(uint32_t *)((char *)s0 + 100) = t1;
    *(uint32_t *)((char *)s0 + 104) = t0;
    *(uint32_t *)((char *)s0 + 108) = a3;
    *(uint32_t *)((char *)s0 + 112) = a2;

    /* fragment 3: CallSetup */
    *(uint32_t *)((char *)s0 + 116) = a1;
    *(uint32_t *)((char *)s0 + 124) = v1;
    *(uint32_t *)((char *)s0 + 52) = t9;
    *(uint32_t *)((char *)s0 + 120) = a0;
    *(uint32_t *)((char *)s0 + 128) = v0;
    *(uint32_t *)((char *)s0 + 132) = (*(uint32_t *)((char *)(s1) + 268));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKLock_release)(s2, a1); /* jalr target resolved by relocation */

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Arithmetic */
    v0 = 0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
