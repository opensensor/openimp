
int32_t ldc_crc32(uint32_t a0, uint32_t a1)
{
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x10efd4;

    /* fragment 1: Branch */
    v0 = 0;
    if (a1 == 0) { goto ldc_crc320x48; }

    /* fragment 2: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32716);
    a2 = 0;
    a3 = a3 + 32476;

ldc_crc320x20:
    /* fragment 3: Arithmetic */
    a0 = a0 + 4;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + -4);
    a2 = a2 + 1;
    v0 = v0 ^ v1;
    v1 = v0 & 7;
    v1 = v1 << 2;
    v1 = a3 + v1;
    v1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 5: Branch */
    v0 = v0 ^ v1;
    if (a1 != a2) { goto ldc_crc320x20; }

ldc_crc320x48:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: fab18:	00000000 	nop */

    return (int32_t)v0;
}
