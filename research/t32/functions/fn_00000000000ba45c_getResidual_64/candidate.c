
char* getResidual_64(uintptr_t a0, uintptr_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    t5 = a3 << 1;
    t4 = 64;

getResidual_640x8:
    /* fragment 1: Arithmetic */
    v0 = a0;
    t1 = a1;
    t0 = a2;
    t3 = a0 + 64;

getResidual_640x18:
    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    t2 = *(uint8_t *)((char *)t1 + 0);
    v0 = v0 + 1;
    t1 = t1 + 1;
    v1 = v1 - t2;
    *(uint16_t *)((char *)t0 + 0) = v1;

    /* fragment 3: Branch */
    t0 = t0 + 2;
    if (t3 != v0) { goto getResidual_640x18; }

    /* fragment 4: Arithmetic */
    t4 = t4 - 1;
    a0 = a0 + a3;
    a2 = a2 + t5;

    /* fragment 5: Branch */
    a1 = a1 + a3;
    if (t4 != 0) { goto getResidual_640x8; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: ba4ac:	00000000 	nop */

    return (char*)v0;
}
