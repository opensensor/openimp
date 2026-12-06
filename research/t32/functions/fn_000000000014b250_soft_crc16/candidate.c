
void* soft_crc16(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Branch */
    v0 = a2 & 65535;
    if (a1 <= 0) { goto soft_crc160x44; }

    /* fragment 1: Arithmetic */
    a0 = a0 + 1;

soft_crc160xc:
    /* fragment 2: MemoryAccess */
    a2 = *(uint8_t *)((char *)a0 + -1);
    v1 = 8;
    v0 = v0 ^ a2;
    a2 = v0 & 1;

soft_crc160x1c:
    /* fragment 3: Arithmetic */
    v0 = v0 >> 1;
    v1 = v1 - 1;

    /* fragment 4: Branch */
    a3 = v0 ^ 4129;
    if (a2 == 0) { goto soft_crc160x30; }

    /* fragment 5: Arithmetic */
    v0 = a3 & 65535;

soft_crc160x30:
    /* fragment 6: Branch */
    a2 = v0 & 1;
    if (v1 != 0) { goto soft_crc160x1c; }

    /* fragment 7: Arithmetic */
    a1 = a1 - 1;

    /* fragment 8: Branch */
    a0 = a0 + 1;
    if (a1 > 0) { goto soft_crc160xc; }

soft_crc160x44:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b298:	00000000 	nop */

    return (void*)v0;
}
