
int32_t Entropy_finish(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17e6c8;

    /* fragment 1: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 192);
    a1 = *(uint32_t *)((char *)a0 + 176);
    v0 = a2 + 21;
    v0 = a1 >> v0;
    local_10 = gp;
    local_18 = s0;
    local_1c = ra;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 != 0) { goto Entropy_finish0xac; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 188);

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27520);
    if (v0 <= 0) { goto Entropy_finish0x8c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_writeByte)(*(uint32_t *)((char *)(a0) + 0), *(uint32_t *)((char *)(a0) + 184)); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 188);
    v0 = v0 < 2;

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_finish0x134; }

Entropy_finish0x5c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_writeByte)(*(uint32_t *)((char *)(s0) + 0), 255); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 188);
    gp = local_10;
    v0 = v0 - 1;
    v1 = v0 < 2;

    /* fragment 10: Branch */
    *(uint32_t *)((char *)s0 + 188) = v0;
    if (v1 == 0) { goto Entropy_finish0x5c; }

    /* fragment 11: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 176);
    a2 = *(uint32_t *)((char *)s0 + 192);

Entropy_finish0x8c:
    /* fragment 12: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);
    ra = local_1c;
    s0 = local_18;
    t9 = *(uint32_t *)((char *)gp + -29948);
    a2 = a2 + 13;
    a1 = a1 >> 8;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8b47c:	03200008 	jr	t9 */
    /* asm: 8b480:	27bd0020 	addiu	sp,sp,32 */

Entropy_finish0xac:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_writeByte)(*(uint32_t *)((char *)(a0) + 0), (*(uint32_t *)((char *)(a0) + 184)) + 1); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 188);
    v0 = v0 < 2;

    /* fragment 16: Branch */
    gp = local_10;
    if (v0 != 0) { goto Entropy_finish0xf8; }

Entropy_finish0xd0:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)Bitstream_writeByte)(*(uint32_t *)((char *)(s0) + 0), 0); /* jalr target resolved by relocation */

    /* fragment 18: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 188);
    gp = local_10;
    v0 = v0 - 1;
    v1 = v0 < 2;

    /* fragment 19: Branch */
    *(uint32_t *)((char *)s0 + 188) = v0;
    if (v1 == 0) { goto Entropy_finish0xd0; }

Entropy_finish0xf8:
    /* fragment 20: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 192);
    v0 = *(uint32_t *)((char *)s0 + 176);
    v1 = 1;
    a1 = a2 + 21;
    a1 = v1 << a1;
    a1 = v0 - a1;
    *(uint32_t *)((char *)s0 + 176) = a1;
    a0 = *(uint32_t *)((char *)s0 + 0);
    ra = local_1c;
    s0 = local_18;
    t9 = *(uint32_t *)((char *)gp + -29948);
    a2 = a2 + 13;
    a1 = a1 >> 8;

    /* fragment 21: IndirectTailCall */
    /* unmatched fragment 21 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 8b504:	03200008 	jr	t9 */
    /* asm: 8b508:	27bd0020 	addiu	sp,sp,32 */

Entropy_finish0x134:
    /* fragment 22: MemoryAccess */
    a2 = *(uint32_t *)((char *)s0 + 192);

    /* fragment 23: Branch */
    a1 = *(uint32_t *)((char *)(s0) + 176);
    goto Entropy_finish0x8c;

    return (int32_t)v0;
}
