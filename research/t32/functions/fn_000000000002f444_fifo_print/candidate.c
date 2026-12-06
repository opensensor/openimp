
int32_t fifo_print(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 22948;
    gp = gp + t9;
    s0 = a0;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32720)) + 31300); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v1 = *(uint32_t *)((char *)s0 + 0);
    v0 = 1179189248;
    v0 = v0 + 17999;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v1 == v0) { goto fifo_print0x74; }

    /* fragment 3: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32720);
    a0 = *(uint32_t *)((char *)gp + -32720);
    ra = local_24;
    s1 = local_20;
    s0 = local_1c;
    a2 = 240;
    a1 = a1 + 31372;
    a0 = a0 + 31208;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 2f4b0:	03200008 	jr	t9 */
    /* asm: 2f4b4:	27bd0028 	addiu	sp,sp,40 */

fifo_print0x74:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1320, *(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 7: Branch */
    gp = local_10;
    if (s0 == 0) { goto fifo_print0xb8; }

    /* fragment 8: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32720);
    s1 = s1 + 31324;

fifo_print0x98:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s1, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 4)) + 0)); /* jalr target resolved by relocation */

    /* fragment 10: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 11: Branch */
    gp = local_10;
    if (s0 != 0) { goto fifo_print0x98; }

fifo_print0xb8:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
