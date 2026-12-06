
int32_t pixfmt_to_string(uint32_t a0)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e0e58;

    /* fragment 1: Branch */
    if (v0 == 0) { goto pixfmt_to_string0x30; }

    /* fragment 2: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a0 = a0 << 2;
    v0 = v0 - 20460;
    a0 = a0 + v0;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

pixfmt_to_string0x30:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    return (int32_t)v0;
}
