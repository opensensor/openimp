
void integral_init4v_c(uintptr_t a0, uint32_t a1)
{
    uint32_t a2 = 0;
    uint32_t ra = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Branch */
    a2 = a1 << 2;
    if (a1 <= 0) { goto integral_init4v_c0x34; }

    /* fragment 1: Arithmetic */
    v0 = a0;
    a1 = a1 << 4;
    a0 = a0 + a1;
    a2 = v0 + a2;

integral_init4v_c0x18:
    /* fragment 2: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 0);
    a1 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + 4;
    a0 = a0 + 4;
    v1 = v1 - a1;

    /* fragment 3: Branch */
    *(uint32_t *)((char *)v0 + -4) = v1;
    if (a2 != v0) { goto integral_init4v_c0x18; }

integral_init4v_c0x34:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: c4a60:	00000000 	nop */

}
