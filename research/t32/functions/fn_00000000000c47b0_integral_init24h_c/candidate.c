
int32_t integral_init24h_c(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    a3 = *(uint8_t *)((char *)a1 + 0);
    t0 = *(uint8_t *)((char *)a1 + 1);
    v1 = *(uint8_t *)((char *)a1 + 2);
    v0 = *(uint8_t *)((char *)a1 + 3);
    t0 = a3 + t0;
    t2 = *(uint8_t *)((char *)a1 + 4);
    v1 = t0 + v1;
    t1 = *(uint8_t *)((char *)a1 + 5);
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)a1 + 6);
    v0 = v1 + t2;
    t2 = *(uint8_t *)((char *)a1 + 7);
    v0 = v0 + t1;
    t0 = *(uint8_t *)((char *)a1 + 8);
    t1 = v0 + a3;
    v1 = *(uint8_t *)((char *)a1 + 9);
    a3 = t1 + t2;
    t1 = *(uint8_t *)((char *)a1 + 10);
    a3 = a3 + t0;
    v0 = *(uint8_t *)((char *)a1 + 11);
    t0 = a3 + v1;
    t2 = *(uint8_t *)((char *)a1 + 12);
    v1 = t0 + t1;
    t1 = *(uint8_t *)((char *)a1 + 13);
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)a1 + 14);
    v0 = v1 + t2;
    t2 = *(uint8_t *)((char *)a1 + 15);
    v0 = v0 + t1;
    t0 = *(uint8_t *)((char *)a1 + 16);

    /* fragment 1: Arithmetic */
    t1 = v0 + a3;

    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)a1 + 17);
    a3 = t1 + t2;
    t2 = *(uint8_t *)((char *)a1 + 18);
    a3 = a3 + t0;
    v0 = *(uint8_t *)((char *)a1 + 19);
    t0 = a3 + v1;
    t1 = *(uint8_t *)((char *)a1 + 20);
    v1 = t0 + t2;
    t0 = *(uint8_t *)((char *)a1 + 21);
    v1 = v1 + v0;
    a3 = *(uint8_t *)((char *)a1 + 22);
    v0 = v1 + t1;
    v1 = *(uint8_t *)((char *)a1 + 23);
    v0 = v0 + t0;
    v0 = v0 + a3;
    t2 = a2 - 24;
    a3 = v0 + v1;
    v1 = 0;

    /* fragment 3: Branch */
    v0 = 0;
    if (t2 <= 0) { goto integral_init24h_c0x114; }

integral_init24h_c0xcc:
    /* fragment 4: Arithmetic */
    v1 = v1 - a2;
    v1 = v1 << 2;
    v1 = a0 + v1;

    /* fragment 5: MemoryAccess */
    t0 = *(uint32_t *)((char *)v1 + 0);
    v1 = v0 << 2;
    v1 = a0 + v1;
    t0 = t0 + a3;
    t1 = a1 + v0;
    *(uint32_t *)((char *)v1 + 0) = t0;
    t0 = *(uint8_t *)((char *)t1 + 0);
    v1 = *(uint8_t *)((char *)t1 + 24);
    v0 = v0 + 1;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: c48ac:	7c021620 	seh	v0,v0 */

    /* fragment 7: Arithmetic */
    v1 = v1 - t0;
    t0 = v0 < t2;
    a3 = a3 + v1;

    /* fragment 8: Branch */
    v1 = v0;
    if (t0 != 0) { goto integral_init24h_c0xcc; }

integral_init24h_c0x114:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: c48c8:	00000000 	nop */

    return (int32_t)v0;
}
