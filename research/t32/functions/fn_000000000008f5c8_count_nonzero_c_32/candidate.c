
int32_t count_nonzero_c_32(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17a4d8;

    /* fragment 1: Branch */
    a1 = a0 + 2048;
    if (v0 != 0) { goto count_nonzero_c_320x38; }

    /* fragment 2: Arithmetic */
    v0 = 0;

count_nonzero_c_320x1c:
    /* fragment 3: MemoryAccess */
    v1 = *(uint16_t *)((char *)a0 + 0);
    a0 = a0 + 2;
    v1 = 0 < v1;

    /* fragment 4: Branch */
    v0 = v0 + v1;
    if (a1 != a0) { goto count_nonzero_c_320x1c; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: CallSetup */
    /* unmatched fragment 6 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 8f5fc:	00000000 	nop */

count_nonzero_c_320x38:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)count_nonzero_c_16_part_1)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
