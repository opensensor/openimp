
int16_t* blockfill_s_64(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t a3 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: b9d34:	7c063620 	seh	a2,a2 */

    /* fragment 1: Arithmetic */
    a1 = a1 << 1;
    a3 = 64;

blockfill_s_640xc:
    /* fragment 2: Arithmetic */
    v1 = a0 + 128;
    v0 = a0;

blockfill_s_640x14:
    /* fragment 3: MemoryAccess */
    *(uint16_t *)((char *)v0 + 0) = a2;
    v0 = v0 + 2;

    /* fragment 4: Branch */
    if (v0 != v1) { goto blockfill_s_640x14; }

    /* fragment 5: Arithmetic */
    a3 = a3 - 1;

    /* fragment 6: Branch */
    a0 = a0 + a1;
    if (a3 != 0) { goto blockfill_s_640xc; }

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: b9d68:	00000000 	nop */

    return (int16_t*)v0;
}
