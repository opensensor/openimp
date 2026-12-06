
int16_t fastForwardDst(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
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

    /* fragment 0: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 1: Arithmetic */
    v0 = a2 - 1;
    t2 = 1;
    t2 = t2 << v0;

    /* fragment 2: StackAccess */
    local_c = s2;
    local_8 = s1;
    local_4 = s0;
    t3 = a0 + 32;

fastForwardDst0x20:
    /* fragment 3: MemoryAccess */
    v1 = *(uint16_t *)((char *)a0 + 2);
    s1 = *(uint16_t *)((char *)a0 + 0);
    t6 = *(uint16_t *)((char *)a0 + 6);
    t5 = *(uint16_t *)((char *)a0 + 4);
    a0 = a0 + 8;
    t8 = s1 + t6;
    t6 = t6 + v1;
    v0 = t5 << 5;
    a3 = t6 << 6;
    t4 = t5 << 2;
    t7 = t8 << 2;
    t0 = t6 << 3;
    t1 = t8 << 5;
    t4 = t4 + v0;
    t1 = t1 - t7;
    t0 = a3 - t0;
    v0 = t4 + t5;
    t1 = t1 + t8;
    t0 = t0 - t6;
    t5 = v0 << 1;
    t0 = t1 + t0;
    t0 = t0 + t5;
    t0 = t0 + t2;
    t0 = (int32_t)t0 >> a2;
    *(uint16_t *)((char *)a1 + 0) = t0;
    t4 = *(uint16_t *)((char *)a0 + -8);
    t7 = *(uint16_t *)((char *)a0 + -6);
    t1 = *(uint16_t *)((char *)a0 + -2);
    s1 = s1 - v1;
    a3 = t4 + t7;

    /* fragment 4: Arithmetic */
    t7 = a3 - t1;
    v0 = t8 << 3;
    a3 = s1 << 6;
    s2 = s1 << 2;
    t0 = s1 << 5;
    s0 = t8 << 6;
    v1 = s1 << 3;
    t9 = t6 << 2;
    s0 = s0 - v0;
    v1 = a3 - v1;
    v0 = t6 << 5;
    t4 = t7 << 2;
    t1 = t7 << 5;
    t0 = t0 - s2;
    t6 = t9 - t6;
    t0 = t0 + s1;
    v1 = v1 - s1;
    t1 = t4 + t1;
    a3 = s0 - t8;
    v0 = t6 - v0;
    a3 = t0 + a3;
    v0 = v1 + v0;
    t1 = t1 + t7;
    v1 = a3 - t5;
    t0 = t1 << 1;
    v0 = v0 + t5;
    a3 = t0 + t2;
    v1 = v1 + t2;
    v0 = v0 + t2;
    a3 = (int32_t)a3 >> a2;

    /* fragment 5: Arithmetic */
    v1 = (int32_t)v1 >> a2;
    v0 = (int32_t)v0 >> a2;

    /* fragment 6: MemoryAccess */
    *(uint16_t *)((char *)a1 + 8) = a3;
    *(uint16_t *)((char *)a1 + 16) = v1;
    *(uint16_t *)((char *)a1 + 24) = v0;

    /* fragment 7: Branch */
    a1 = a1 + 2;
    if (t3 != a0) { goto fastForwardDst0x20; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int16_t)v0;
}
