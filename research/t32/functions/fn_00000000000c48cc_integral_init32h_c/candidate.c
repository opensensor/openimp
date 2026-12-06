
uint32_t integral_init32h_c(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uintptr_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    v0 = *(uint8_t *)((char *)a1 + 0);
    t0 = *(uint8_t *)((char *)a1 + 1);
    a3 = *(uint8_t *)((char *)a1 + 2);
    v1 = *(uint8_t *)((char *)a1 + 3);
    t0 = v0 + t0;
    t2 = *(uint8_t *)((char *)a1 + 4);
    a3 = t0 + a3;
    t1 = *(uint8_t *)((char *)a1 + 5);
    a3 = a3 + v1;
    v0 = *(uint8_t *)((char *)a1 + 6);
    v1 = a3 + t2;
    t2 = *(uint8_t *)((char *)a1 + 7);
    v1 = v1 + t1;
    t0 = *(uint8_t *)((char *)a1 + 8);
    t1 = v1 + v0;
    a3 = *(uint8_t *)((char *)a1 + 9);
    v0 = t1 + t2;
    t1 = *(uint8_t *)((char *)a1 + 10);
    v0 = v0 + t0;
    v1 = *(uint8_t *)((char *)a1 + 11);
    t0 = v0 + a3;
    t2 = *(uint8_t *)((char *)a1 + 12);
    a3 = t0 + t1;
    t1 = *(uint8_t *)((char *)a1 + 13);
    a3 = a3 + v1;
    v0 = *(uint8_t *)((char *)a1 + 14);
    v1 = a3 + t2;
    t2 = *(uint8_t *)((char *)a1 + 15);
    v1 = v1 + t1;
    t0 = *(uint8_t *)((char *)a1 + 16);

    /* fragment 1: Arithmetic */
    t1 = v1 + v0;

    /* fragment 2: MemoryAccess */
    a3 = *(uint8_t *)((char *)a1 + 17);
    v0 = t1 + t2;
    t1 = *(uint8_t *)((char *)a1 + 18);
    v0 = v0 + t0;
    v1 = *(uint8_t *)((char *)a1 + 19);
    t0 = v0 + a3;
    t2 = *(uint8_t *)((char *)a1 + 20);
    a3 = t0 + t1;
    t1 = *(uint8_t *)((char *)a1 + 21);
    a3 = a3 + v1;
    v0 = *(uint8_t *)((char *)a1 + 22);
    v1 = a3 + t2;
    t2 = *(uint8_t *)((char *)a1 + 23);
    v1 = v1 + t1;
    t0 = *(uint8_t *)((char *)a1 + 24);
    t1 = v1 + v0;
    a3 = *(uint8_t *)((char *)a1 + 25);
    v0 = t1 + t2;
    t2 = *(uint8_t *)((char *)a1 + 26);
    v0 = v0 + t0;
    v1 = *(uint8_t *)((char *)a1 + 27);
    t0 = v0 + a3;
    t1 = *(uint8_t *)((char *)a1 + 28);
    a3 = t0 + t2;
    t0 = *(uint8_t *)((char *)a1 + 29);
    a3 = a3 + v1;
    v0 = *(uint8_t *)((char *)a1 + 30);
    v1 = a3 + t1;
    a3 = *(uint8_t *)((char *)a1 + 31);
    v1 = v1 + t0;

    /* fragment 3: Arithmetic */
    v1 = v1 + v0;
    t2 = a2 - 32;
    v0 = v1 + a3;
    a3 = 0;

    /* fragment 4: Branch */
    v1 = 0;
    if (t2 <= 0) { goto integral_init32h_c0x154; }

integral_init32h_c0x10c:
    /* fragment 5: Arithmetic */
    a3 = a3 - a2;
    a3 = a3 << 2;
    a3 = a0 + a3;

    /* fragment 6: MemoryAccess */
    t0 = *(uint32_t *)((char *)a3 + 0);
    a3 = v1 << 2;
    a3 = a0 + a3;
    t0 = t0 + v0;
    t1 = a1 + v1;
    *(uint32_t *)((char *)a3 + 0) = t0;
    t0 = *(uint8_t *)((char *)t1 + 0);
    a3 = *(uint8_t *)((char *)t1 + 32);
    v1 = v1 + 1;

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: c4a08:	7c031e20 	seh	v1,v1 */

    /* fragment 8: Arithmetic */
    a3 = a3 - t0;
    t0 = v1 < t2;
    v0 = v0 + a3;

    /* fragment 9: Branch */
    a3 = v1;
    if (t0 != 0) { goto integral_init32h_c0x10c; }

integral_init32h_c0x154:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: c4a24:	00000000 	nop */

    return (uint32_t)v0;
}
