
int32_t* I265eRPS_sortPocLSBLT(uintptr_t a0)
{
    uint32_t local_0 = 0;
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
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
    uintptr_t v1 = 0;

    /* fragment 0: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 8);
    local_c = s3;
    s3 = *(uint32_t *)((char *)a0 + 4);
    v0 = *(uint32_t *)((char *)a0 + 0);
    local_14 = s5;
    s3 = s3 + v1;
    v1 = s3 + 1;
    v1 = v1 < v0;
    local_10 = s4;
    local_8 = s2;
    local_4 = s1;

    /* fragment 2: Branch */
    if (v1 == 0) { goto I265eRPS_sortPocLSBLT0x13c; }

    /* fragment 3: Arithmetic */
    s1 = s3 + 72;
    t4 = s3 + 71;
    s1 = s1 << 2;
    s2 = s3 + 144;
    v0 = v0 + 143;
    t4 = t4 << 2;
    s5 = -144;
    s1 = a0 + s1;
    s2 = a0 + s2;
    s4 = a0 + v0;
    t4 = a0 + t4;
    s5 = s5 - a0;

I265eRPS_sortPocLSBLT0x68:
    /* fragment 4: Arithmetic */
    a0 = s5 + s2;
    a0 = a0 < s3;

    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + -268);
    t9 = *(uint32_t *)((char *)s1 + -204);
    t8 = *(uint8_t *)((char *)s2 + 1);
    a1 = *(uint32_t *)((char *)s1 + -124);
    t7 = *(uint32_t *)((char *)s1 + -60);
    t5 = *(uint32_t *)((char *)s1 + 4);
    t6 = *(uint8_t *)((char *)s2 + 209);
    v1 = s2;

    /* fragment 6: Branch */
    v0 = s1;
    if (a0 == 0) { goto I265eRPS_sortPocLSBLT0xfc; }

    /* fragment 7: Branch */
    s2 = s2 + 1;
    goto I265eRPS_sortPocLSBLT0x134;

I265eRPS_sortPocLSBLT0xa0:
    /* fragment 8: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);

I265eRPS_sortPocLSBLT0xa4:
    /* fragment 9: MemoryAccess */
    t1 = *(uint8_t *)((char *)v1 + 0);
    a3 = *(uint8_t *)((char *)v1 + 208);
    t3 = *(uint32_t *)((char *)v0 + -272);
    t2 = *(uint32_t *)((char *)v0 + -208);
    t0 = *(uint32_t *)((char *)v0 + -64);
    *(uint32_t *)((char *)v0 + -268) = t3;
    *(uint32_t *)((char *)v0 + -204) = t2;
    *(uint8_t *)((char *)v1 + 1) = t1;
    *(uint32_t *)((char *)v0 + -124) = a0;
    *(uint32_t *)((char *)v0 + -60) = t0;
    *(uint32_t *)((char *)v0 + 4) = a2;
    *(uint8_t *)((char *)v1 + 209) = a3;
    *(uint32_t *)((char *)v0 + -272) = s0;
    *(uint32_t *)((char *)v0 + -208) = t9;
    *(uint8_t *)((char *)v1 + 0) = t8;
    *(uint32_t *)((char *)v0 + -128) = a1;
    *(uint32_t *)((char *)v0 + -64) = t7;
    *(uint32_t *)((char *)v0 + 0) = t5;
    *(uint8_t *)((char *)v1 + 208) = t6;

I265eRPS_sortPocLSBLT0xf0:
    /* fragment 10: Arithmetic */
    v0 = v0 - 4;

    /* fragment 11: Branch */
    v1 = v1 - 1;
    if (v0 == t4) { goto I265eRPS_sortPocLSBLT0x130; }

I265eRPS_sortPocLSBLT0xfc:
    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + -128);
    a2 = a0 < a1;

    /* fragment 13: Branch */
    if (a2 != 0) { goto I265eRPS_sortPocLSBLT0xa0; }

    /* fragment 14: Branch */
    if (a1 != a0) { goto I265eRPS_sortPocLSBLT0xf0; }

    /* fragment 15: MemoryAccess */
    a2 = *(uint32_t *)((char *)v0 + 0);
    a3 = t5 < a2;

    /* fragment 16: Branch */
    if (a3 != 0) { goto I265eRPS_sortPocLSBLT0xa4; }

    /* fragment 17: Arithmetic */
    v0 = v0 - 4;

    /* fragment 18: Branch */
    v1 = v1 - 1;
    if (v0 != t4) { goto I265eRPS_sortPocLSBLT0xfc; }

I265eRPS_sortPocLSBLT0x130:
    /* fragment 19: Arithmetic */
    s2 = s2 + 1;

I265eRPS_sortPocLSBLT0x134:
    /* fragment 20: Branch */
    s1 = s1 + 4;
    if (s2 != s4) { goto I265eRPS_sortPocLSBLT0x68; }

I265eRPS_sortPocLSBLT0x13c:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t*)v0;
}
