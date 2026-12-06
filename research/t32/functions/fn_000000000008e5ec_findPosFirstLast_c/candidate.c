
int32_t findPosFirstLast_c(uintptr_t a0, uint32_t a1, uintptr_t a2)
{
    uintptr_t a3 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    a3 = a2 + 30;
    t0 = 15;
    t1 = -1;

findPosFirstLast_c0xc:
    /* fragment 1: MemoryAccess */
    v0 = *(uint16_t *)((char *)a3 + 0);
    v1 = v0 >> 2;
    t2 = v1 * a1;
    v0 = v0 & 3;
    v0 = t2 + v0;
    v0 = v0 << 1;
    v0 = a0 + v0;
    v0 = *(uint16_t *)((char *)v0 + 0);

    /* fragment 2: Branch */
    a3 = a3 - 2;
    if (v0 != 0) { goto findPosFirstLast_c0x90; }

    /* fragment 3: Arithmetic */
    t0 = t0 - 1;

    /* fragment 4: Branch */
    t4 = -256;
    if (t0 != t1) { goto findPosFirstLast_c0xc; }

findPosFirstLast_c0x40:
    /* fragment 5: Arithmetic */
    t1 = a2;
    t2 = 0;
    t5 = 16;

findPosFirstLast_c0x4c:
    /* fragment 6: MemoryAccess */
    v1 = *(uint16_t *)((char *)t1 + 0);
    t3 = t2;
    t1 = t1 + 2;
    a3 = v1 >> 2;
    v0 = a3 * a1;
    v1 = v1 & 3;
    v1 = v0 + v1;
    v1 = v1 << 1;
    v1 = a0 + v1;
    v0 = *(uint16_t *)((char *)v1 + 0);

    /* fragment 7: Branch */
    t2 = t2 + 1;
    if (v0 != 0) { goto findPosFirstLast_c0x98; }

    /* fragment 8: Branch */
    t3 = 16;
    if (t2 != t5) { goto findPosFirstLast_c0x4c; }

findPosFirstLast_c0x84:
    /* fragment 9: Arithmetic */
    t3 = t3 | t4;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = t3 | v0;

findPosFirstLast_c0x90:
    /* fragment 12: Branch */
    t4 = t0 << 8;
    goto findPosFirstLast_c0x40;

findPosFirstLast_c0x98:
    /* fragment 13: Arithmetic */
    v1 = t0 < t3;

    /* fragment 14: Branch */
    v0 = 0;
    if (v1 != 0) { goto findPosFirstLast_c0x84; }

    /* fragment 15: Arithmetic */
    v1 = t0 + 1;
    v1 = v1 << 1;
    t0 = t3 << 1;
    t0 = a2 + t0;
    a2 = a2 + v1;

findPosFirstLast_c0xb8:
    /* fragment 16: MemoryAccess */
    v1 = *(uint16_t *)((char *)t0 + 0);
    t0 = t0 + 2;
    a3 = v1 >> 2;
    t1 = a3 * a1;
    v1 = v1 & 3;
    v1 = t1 + v1;
    v1 = v1 << 1;
    v1 = a0 + v1;
    a3 = *(uint16_t *)((char *)v1 + 0);

    /* fragment 17: Branch */
    v0 = v0 + a3;
    if (a2 != t0) { goto findPosFirstLast_c0xb8; }

    /* fragment 18: Arithmetic */
    t3 = t3 | t4;
    v0 = v0 << 31;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = t3 | v0;

    return (int32_t)v0;
}
