
int16_t cpy1Dto2D_shr_64(uint32_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    t1 = a3 - 1;
    v0 = 1;
    t1 = v0 << t1;

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: ba2c8:	7c094e20 	seh	t1,t1 */

    /* fragment 2: Arithmetic */
    a2 = a2 << 1;
    t2 = a1 + 8192;

cpy1Dto2D_shr_640x18:
    /* fragment 3: Arithmetic */
    v1 = a1;
    t0 = a0;
    a1 = a1 + 128;

cpy1Dto2D_shr_640x24:
    /* fragment 4: MemoryAccess */
    v0 = *(uint16_t *)((char *)v1 + 0);
    t0 = t0 + 2;
    v1 = v1 + 2;
    v0 = v0 + t1;
    v0 = (int32_t)v0 >> a3;

    /* fragment 5: Branch */
    *(uint16_t *)((char *)t0 + -2) = v0;
    if (a1 != v1) { goto cpy1Dto2D_shr_640x24; }

    /* fragment 6: Branch */
    a0 = a0 + a2;
    if (a1 != t2) { goto cpy1Dto2D_shr_640x18; }

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: ba308:	00000000 	nop */

    return (int16_t)v0;
}
