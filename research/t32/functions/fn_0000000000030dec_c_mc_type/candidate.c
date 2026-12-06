
int32_t c_mc_type(uint32_t a0, uint32_t a1)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d8cb4;

    /* fragment 1: Branch */
    v1 = a1 < 6;
    if (a0 == v0) { goto c_mc_type0x40; }

    /* fragment 2: Branch */
    v0 = 0;
    if (v1 == 0) { goto c_mc_type0x38; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    a1 = a1 << 2;
    v0 = v0 + 31824;
    a1 = a1 + v0;
    v0 = *(uint32_t *)((char *)a1 + 0);

c_mc_type0x38:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 30e28:	00000000 	nop */

c_mc_type0x40:
    /* fragment 6: Branch */
    v0 = 0;
    if (v1 == 0) { goto c_mc_type0x38; }

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32720);
    a1 = a1 << 2;
    v0 = v0 + 31848;
    a1 = a1 + v0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)a1 + 0);

    return (int32_t)v0;
}
