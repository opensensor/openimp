
int32_t continuous_dump_to_file(void)
{
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ed4f8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = *(uint32_t *)((char *)v0 + 14128);

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    if (a0 == 0) { goto continuous_dump_to_file0x28; }

    /* fragment 3: Arithmetic */
    t9 = t9 - 19224;

    /* fragment 4: Branch */
    goto continuous_dump_info_to_file;

continuous_dump_to_file0x28:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1c5d4:	00000000 	nop */

continuous_dump_info_to_file:
    ;
    return (int32_t)v0;
}
