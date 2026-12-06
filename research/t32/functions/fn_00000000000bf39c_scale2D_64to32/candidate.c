
char scale2D_64to32(uint32_t a0, uintptr_t a1, uintptr_t a2)
{
    uintptr_t a3 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    t7 = a2 << 1;
    a1 = a1 + 1;
    t5 = 0;
    t6 = a2 - 1;
    t4 = 64;

scale2D_64to320x14:
    /* fragment 1: Arithmetic */
    t3 = t5 >> 1;
    t3 = t3 << 5;
    t0 = t6 + a1;
    a3 = a1;
    a2 = 0;
    t3 = a0 + t3;

scale2D_64to320x2c:
    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)a3 + -1);
    t2 = *(uint8_t *)((char *)a3 + 0);
    v0 = *(uint8_t *)((char *)t0 + 0);
    t1 = *(uint8_t *)((char *)t0 + 1);
    v1 = v1 + t2;
    v0 = v1 + v0;
    v0 = v0 + t1;
    v1 = a2 >> 1;
    v0 = v0 + 2;
    v1 = t3 + v1;
    v0 = (int32_t)v0 >> 2;
    a2 = a2 + 2;
    *(uint8_t *)((char *)v1 + 0) = v0;
    a3 = a3 + 2;

    /* fragment 3: Branch */
    t0 = t0 + 2;
    if (a2 != t4) { goto scale2D_64to320x2c; }

    /* fragment 4: Arithmetic */
    t5 = t5 + 2;

    /* fragment 5: Branch */
    a1 = a1 + t7;
    if (t5 != a2) { goto scale2D_64to320x14; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: bf418:	00000000 	nop */

    return (char)v0;
}
