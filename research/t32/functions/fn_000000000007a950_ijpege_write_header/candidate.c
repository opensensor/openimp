
void* ijpege_write_header(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uintptr_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18f150;

    /* fragment 1: MemoryAccess */
    t0 = *(uint32_t *)((char *)a0 + 4);
    v0 = -1;
    v1 = local_10;
    *(uint32_t *)((char *)a0 + 0) = 0;
    *(uint8_t *)((char *)t0 + 0) = v0;
    *(uint8_t *)((char *)t0 + 2) = v0;
    v0 = -37;
    t2 = -40;
    *(uint8_t *)((char *)t0 + 3) = v0;
    v0 = 67;
    *(uint8_t *)((char *)t0 + 5) = v0;
    t1 = local_14;
    *(uint8_t *)((char *)t0 + 1) = t2;
    *(uint8_t *)((char *)t0 + 4) = 0;
    v0 = t0 + 7;

    /* fragment 2: Branch */
    *(uint8_t *)((char *)t0 + 6) = 0;
    if (v1 != 0) { goto ijpege_write_header0x5c; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -31176);
    t1 = a3 << 7;
    t1 = v1 + t1;

ijpege_write_header0x5c:
    /* fragment 4: Arithmetic */
    t2 = t0 + 71;
    v1 = t1;

ijpege_write_header0x64:
    /* fragment 5: Arithmetic */
    v1 = v1 + 1;

    /* fragment 6: MemoryAccess */
    a3 = *(uint8_t *)((char *)v1 + -1);
    v0 = v0 + 1;

    /* fragment 7: Branch */
    *(uint8_t *)((char *)v0 + -1) = a3;
    if (t2 != v0) { goto ijpege_write_header0x64; }

    /* fragment 8: Arithmetic */
    v1 = -1;

    /* fragment 9: MemoryAccess */
    *(uint8_t *)((char *)t0 + 71) = v1;
    v1 = -37;
    *(uint8_t *)((char *)t0 + 72) = v1;
    v1 = 67;
    *(uint8_t *)((char *)t0 + 74) = v1;
    v1 = 1;
    v0 = t1 + 64;
    *(uint8_t *)((char *)t0 + 75) = v1;
    *(uint8_t *)((char *)t0 + 73) = 0;
    v1 = t0 + 76;
    t1 = t1 + 128;

ijpege_write_header0xa8:
    /* fragment 10: Arithmetic */
    v0 = v0 + 1;

    /* fragment 11: MemoryAccess */
    a3 = *(uint8_t *)((char *)v0 + -1);
    v1 = v1 + 1;

    /* fragment 12: Branch */
    *(uint8_t *)((char *)v1 + -1) = a3;
    if (v0 != t1) { goto ijpege_write_header0xa8; }

    /* fragment 13: Arithmetic */
    t3 = (a1 >> 8) & 0xff;
    t6 = -1;

    /* fragment 14: MemoryAccess */
    t2 = *(uint32_t *)((char *)gp + -30892);
    *(uint8_t *)((char *)t0 + 147) = t3;
    t3 = *(uint32_t *)((char *)gp + -32704);
    *(uint8_t *)((char *)t0 + 140) = t6;
    *(uint8_t *)((char *)t0 + 148) = a1;
    t6 = -64;
    a1 = 34;
    a3 = *(uint32_t *)((char *)gp + -32288);
    t4 = *(uint32_t *)((char *)gp + -28252);
    v1 = 17;
    v0 = 1;
    t1 = 3;
    *(uint8_t *)((char *)t0 + 141) = t6;
    *(uint8_t *)((char *)t0 + 151) = a1;
    t6 = 8;
    a1 = 2;
    *(uint8_t *)((char *)t0 + 143) = v1;
    *(uint8_t *)((char *)t0 + 144) = t6;
    *(uint8_t *)((char *)t0 + 145) = t5;
    *(uint8_t *)((char *)t0 + 153) = a1;
    *(uint8_t *)((char *)t0 + 154) = v1;
    *(uint8_t *)((char *)t0 + 157) = v1;
    *(uint8_t *)((char *)t0 + 142) = 0;
    *(uint8_t *)((char *)t0 + 146) = a2;
    *(uint8_t *)((char *)t0 + 149) = t1;
    *(uint8_t *)((char *)t0 + 150) = v0;
    *(uint8_t *)((char *)t0 + 152) = 0;
    *(uint8_t *)((char *)t0 + 155) = v0;
    *(uint8_t *)((char *)t0 + 156) = t1;

    /* fragment 15: Arithmetic */
    v1 = t0 + 159;

    /* fragment 16: MemoryAccess */
    *(uint8_t *)((char *)t0 + 158) = v0;
    t3 = t3 + 24800;
    t7 = t2 + 16;
    a1 = 0;
    t6 = -1;
    t5 = -60;

ijpege_write_header0x158:
    /* fragment 17: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = t6;
    *(uint8_t *)((char *)v1 + 1) = t5;
    a2 = *(uint32_t *)((char *)t2 + 0);
    *(uint8_t *)((char *)v1 + 4) = a1;
    v0 = v1 + 5;
    *(uint8_t *)((char *)v1 + 2) = a1;
    *(uint8_t *)((char *)v1 + 3) = a2;
    a1 = a3;
    v1 = v1 + 21;

ijpege_write_header0x180:
    /* fragment 18: MemoryAccess */
    a2 = *(uint8_t *)((char *)a1 + 0);
    v0 = v0 + 1;
    a1 = a1 + 1;

    /* fragment 19: Branch */
    *(uint8_t *)((char *)v0 + -1) = a2;
    if (v0 != v1) { goto ijpege_write_header0x180; }

    /* fragment 20: Arithmetic */
    t1 = a3 + 16;
    t0 = t4;

ijpege_write_header0x19c:
    /* fragment 21: MemoryAccess */
    v0 = *(uint8_t *)((char *)a3 + 0);
    a2 = t0;

    /* fragment 22: Branch */
    a1 = 0;
    if (v0 == 0) { goto ijpege_write_header0x1cc; }

ijpege_write_header0x1ac:
    /* fragment 23: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 0);
    v1 = v1 + 1;
    a1 = a1 + 1;
    *(uint8_t *)((char *)v1 + -1) = v0;
    v0 = *(uint8_t *)((char *)a3 + 0);
    v0 = a1 < v0;

    /* fragment 24: Branch */
    a2 = a2 + 1;
    if (v0 != 0) { goto ijpege_write_header0x1ac; }

ijpege_write_header0x1cc:
    /* fragment 25: Arithmetic */
    a3 = a3 + 1;

    /* fragment 26: Branch */
    t0 = t0 + 256;
    if (a3 != t1) { goto ijpege_write_header0x19c; }

    /* fragment 27: Arithmetic */
    t2 = t2 + 4;
    t3 = t3 + 1;

    /* fragment 28: Branch */
    t4 = t4 + 4096;
    if (t2 == t7) { goto ijpege_write_header0x1f0; }

    /* fragment 29: Branch */
    a1 = *(uint8_t *)((char *)(t3) + 0);
    goto ijpege_write_header0x158;

ijpege_write_header0x1f0:
    /* fragment 30: Arithmetic */
    a2 = -1;

    /* fragment 31: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = a2;
    a2 = -38;
    *(uint8_t *)((char *)v1 + 1) = a2;
    a2 = 12;
    *(uint8_t *)((char *)v1 + 3) = a2;
    v0 = 17;
    a2 = 1;
    *(uint8_t *)((char *)v1 + 5) = a2;
    *(uint8_t *)((char *)v1 + 8) = v0;
    *(uint8_t *)((char *)v1 + 10) = v0;
    a1 = 3;
    a2 = 2;
    v0 = 63;
    *(uint8_t *)((char *)v1 + 2) = 0;
    *(uint8_t *)((char *)v1 + 4) = a1;
    *(uint8_t *)((char *)v1 + 6) = 0;
    *(uint8_t *)((char *)v1 + 7) = a2;
    *(uint8_t *)((char *)v1 + 9) = a1;
    *(uint8_t *)((char *)v1 + 11) = 0;
    *(uint8_t *)((char *)v1 + 12) = v0;
    *(uint8_t *)((char *)v1 + 13) = 0;
    v0 = *(uint32_t *)((char *)a0 + 4);
    v1 = v1 + 14;
    v0 = v1 - v0;

    /* fragment 32: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 33: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;

    return (void*)v0;
}
