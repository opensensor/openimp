
uint32_t satd_8x4(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_8 = 0;
    uint32_t local_18 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uintptr_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 1: Arithmetic */
    t2 = (uintptr_t)&local_8;
    t6 = t2;

    /* fragment 2: StackAccess */
    local_6c = s8;
    local_68 = s7;
    local_64 = s6;
    local_60 = s5;
    local_5c = s4;
    local_58 = s3;
    local_54 = s2;
    local_50 = s1;
    local_4c = s0;
    t8 = 0;
    t9 = 4;

satd_8x40x38:
    /* fragment 3: MemoryAccess */
    t0 = *(uint8_t *)((char *)a0 + 4);
    v1 = *(uint8_t *)((char *)a2 + 4);
    s8 = *(uint8_t *)((char *)a0 + 5);
    t5 = *(uint8_t *)((char *)a2 + 5);
    s7 = *(uint8_t *)((char *)a0 + 6);
    t1 = *(uint8_t *)((char *)a2 + 6);
    s6 = *(uint8_t *)((char *)a0 + 7);
    t3 = *(uint8_t *)((char *)a2 + 7);
    s2 = *(uint8_t *)((char *)a0 + 0);
    v0 = *(uint8_t *)((char *)a2 + 0);
    s1 = *(uint8_t *)((char *)a0 + 1);
    t4 = *(uint8_t *)((char *)a2 + 1);
    s0 = *(uint8_t *)((char *)a0 + 2);
    s5 = *(uint8_t *)((char *)a2 + 2);
    t7 = *(uint8_t *)((char *)a0 + 3);
    s4 = *(uint8_t *)((char *)a2 + 3);
    s3 = t0 - v1;
    t5 = s8 - t5;
    t1 = s7 - t1;
    t3 = s6 - t3;
    t0 = s3 << 16;
    v0 = s2 - v0;
    t1 = t1 << 16;
    t3 = t3 << 16;
    t5 = t5 << 16;
    t4 = s1 - t4;
    s0 = s0 - s5;
    t7 = t7 - s4;
    v1 = t0 + v0;
    t4 = t5 + t4;

    /* fragment 4: Arithmetic */
    t0 = t1 + s0;
    t1 = t3 + t7;
    v0 = v1 - t4;
    t3 = v1 + t4;
    t4 = t0 + t1;
    v1 = t0 - t1;
    t0 = v0 + v1;
    t1 = t3 + t4;
    v0 = v0 - v1;
    t3 = t3 - t4;
    t8 = t8 + 1;

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)t6 + 0) = t1;
    *(uint32_t *)((char *)t6 + 8) = t3;
    *(uint32_t *)((char *)t6 + 4) = t0;
    *(uint32_t *)((char *)t6 + 12) = v0;
    a0 = a0 + a1;
    a2 = a2 + a3;

    /* fragment 6: Branch */
    t6 = t6 + 16;
    if (t8 != t9) { goto satd_8x40x38; }

    /* fragment 7: Arithmetic */
    t4 = 65536;
    v0 = (uintptr_t)&local_18;
    t5 = 0;
    t4 = t4 + 1;

satd_8x40x10c:
    /* fragment 8: MemoryAccess */
    a2 = *(uint32_t *)((char *)t2 + 0);
    a1 = *(uint32_t *)((char *)t2 + 32);
    t3 = *(uint32_t *)((char *)t2 + 16);
    a3 = *(uint32_t *)((char *)t2 + 48);
    t2 = t2 + 4;
    t0 = a2 + t3;
    a0 = a1 + a3;
    t3 = a2 - t3;
    a3 = a1 - a3;
    a2 = t3 + a3;
    a1 = t0 + a0;
    t7 = a2 >> 15;
    t0 = t0 - a0;
    t6 = a1 >> 15;
    a3 = t3 - a3;
    t6 = t6 & t4;
    t8 = t7 & t4;
    a0 = t0 >> 15;
    a0 = a0 & t4;
    t3 = t6 << 16;
    v1 = a3 >> 15;
    t7 = t8 << 16;
    t6 = t3 - t6;
    t7 = t7 - t8;
    v1 = v1 & t4;
    t3 = a0 << 16;
    a0 = t3 - a0;
    a2 = a2 + t7;
    t3 = v1 << 16;
    t1 = a1 + t6;

    /* fragment 9: Arithmetic */
    v1 = t3 - v1;
    a2 = a2 ^ t7;
    a1 = t1 ^ t6;
    t0 = t0 + a0;
    a1 = a2 + a1;
    a0 = t0 ^ a0;
    a3 = a3 + v1;
    a0 = a1 + a0;
    v1 = a3 ^ v1;
    v1 = a0 + v1;

    /* fragment 10: Branch */
    t5 = t5 + v1;
    if (v0 != t2) { goto satd_8x40x10c; }

    /* fragment 11: Arithmetic */
    v0 = t5 & 65535;
    t5 = t5 >> 16;
    v0 = v0 + t5;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    v0 = v0 >> 1;

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (uint32_t)v0;
}
