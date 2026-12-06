
int32_t c_kalloc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d8800;

    /* fragment 1: StackAccess */
    local_20 = s0;
    s0 = *(uint32_t *)((char *)gp + -32740);
    local_10 = gp;
    local_24 = ra;
    s0 = s0 - 18976;
    v0 = *(uint8_t *)((char *)s0 + 24);

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28632);
    if (v0 == 0) { goto c_kalloc0x94; }

c_kalloc0x30:
    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)s0 + 12);
    v0 = a2 - 1;
    a0 = *(uint32_t *)((char *)s0 + 20);
    v0 = v0 + a3;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 312e0:	00063023 	negu	a2,a2 */

    /* fragment 5: Arithmetic */
    v0 = v0 & a2;
    a3 = v0 - a3;
    v1 = a0 - a3;
    a0 = a1 < v1;

    /* fragment 6: Branch */
    if (a0 != 0) { goto c_kalloc0x6c; }

c_kalloc0x5c:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

c_kalloc0x6c:
    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 32);
    a2 = v0 + a1;
    v1 = v1 - a1;
    a0 = a0 + 1;
    *(uint32_t *)((char *)s0 + 12) = a2;
    *(uint32_t *)((char *)s0 + 20) = v1;
    *(uint32_t *)((char *)s0 + 32) = a0;
    s0 = local_20;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

c_kalloc0x94:
    /* fragment 12: CallSetup */
    local_1c = a2;
    local_18 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)kmmc_init)(a0); /* jalr target resolved by relocation */

    /* fragment 13: StackAccess */
    a1 = local_18;

    /* fragment 14: Branch */
    a2 = local_1c;
    if (v0 >= 0) { goto c_kalloc0x30; }

    /* fragment 15: Branch */
    goto c_kalloc0x5c;

    return (int32_t)v0;
}
