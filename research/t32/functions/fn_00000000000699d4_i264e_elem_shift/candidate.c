
int32_t* i264e_elem_shift(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a00cc;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a1 + 0);
    v0 = a0;

    /* fragment 2: Branch */
    a0 = *(uint32_t *)((char *)(a1) + 4);
    if (a3 == 0) { goto i264e_elem_shift0x48; }

    /* fragment 3: Arithmetic */
    a1 = a1 + 8;

i264e_elem_shift0x20:
    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 4);
    a2 = *(uint32_t *)((char *)a1 + 0);
    a1 = a1 + 8;
    *(uint32_t *)((char *)a1 + -12) = v1;
    v1 = *(uint32_t *)((char *)a1 + -8);

    /* fragment 5: Branch */
    *(uint32_t *)((char *)a1 + -16) = a2;
    if (v1 != 0) { goto i264e_elem_shift0x20; }

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: CallSetup */
    *(uint32_t *)((char *)v0 + 4) = a0;

i264e_elem_shift0x48:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__assert)((*(uint32_t *)((char *)(gp) + -32704)) + 18060, (*(uint32_t *)((char *)(gp) + -32704)) + 17968, 96, (*(uint32_t *)((char *)(gp) + -32704)) + 18464); /* jalr target resolved by relocation */

    return (int32_t*)v0;
}
