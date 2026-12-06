
char* transpose_64(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Arithmetic */
    t0 = a0 + 4096;

transpose_640x4:
    /* fragment 1: Arithmetic */
    a3 = a0 + 64;
    v0 = a1;

transpose_640xc:
    /* fragment 2: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    a0 = a0 + 1;
    v0 = v0 + a2;

    /* fragment 3: Branch */
    *(uint8_t *)((char *)a0 + -1) = v1;
    if (a3 != a0) { goto transpose_640xc; }

    /* fragment 4: Arithmetic */
    a1 = a1 + 1;

    /* fragment 5: Branch */
    a0 = a3;
    if (t0 != a3) { goto transpose_640x4; }

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: ba5b0:	00000000 	nop */

    return (char*)v0;
}
