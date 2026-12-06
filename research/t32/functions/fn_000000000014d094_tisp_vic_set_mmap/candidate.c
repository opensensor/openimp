
int32_t tisp_vic_set_mmap(void)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 13812;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    s0 = *(uint32_t *)((char *)(gp) + -27584);
    local_14 = 0;
    local_10 = *(uint32_t *)((char *)(s1) + 22128);
    local_18 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)mmap)(0, *(uint32_t *)((char *)(s0) + 8), 3, 1); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = -1;

    /* fragment 2: Branch */
    gp = local_18;
    if (v0 == v1) { goto tisp_vic_set_mmap0x80; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 22128);
    a2 = s0;
    s1 = local_28;
    s0 = local_24;
    t9 = *(uint32_t *)((char *)gp + -26960);
    a1 = 536870912;
    a1 = a1 + 30208;

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14d10c:	03200008 	jr	t9 */
    /* asm: 14d110:	27bd0030 	addiu	sp,sp,48 */

tisp_vic_set_mmap0x80:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)((*(uint32_t *)((char *)(gp) + -32696)) - 1392); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = -1;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
