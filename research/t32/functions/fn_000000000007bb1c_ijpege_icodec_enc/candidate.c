
int32_t ijpege_icodec_enc(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18df84;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 92);
    v1 = *(uint32_t *)((char *)a0 + 8);
    local_18 = s0;
    s0 = a0;
    a0 = *(uint32_t *)((char *)v0 + 16);
    local_10 = gp;
    local_1c = ra;
    *(uint32_t *)((char *)s0 + 184) = a0;
    a0 = *(uint32_t *)((char *)v0 + 20);

    /* fragment 2: Branch */
    *(uint32_t *)((char *)s0 + 188) = a0;
    if (v1 == 0) { goto ijpege_icodec_enc0x68; }

    /* fragment 3: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16);

    /* fragment 4: Branch */
    if (v1 == 0) { goto ijpege_icodec_enc0x68; }

    /* fragment 5: CallSetup */
    a0 = *(uint32_t *)((char *)v0 + 48);
    v1 = *(uint32_t *)((char *)v0 + 24);
    v1 = v1 * a0;
    *(uint32_t *)((char *)s0 + 192) = v1;
    v1 = *(uint32_t *)((char *)v0 + 28);
    a0 = *(uint32_t *)((char *)v0 + 52);
    v1 = v1 * a0;
    *(uint32_t *)((char *)s0 + 196) = v1;

ijpege_icodec_enc0x68:
    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)s0 + 208) = (*(uint32_t *)((char *)(s0) + 172));
    *(uint32_t *)((char *)s0 + 1312) = 0;
    *(uint32_t *)((char *)s0 + 212) = (*(uint32_t *)((char *)(v0) + 0));
    *(uint8_t *)((char *)s0 + 1316) = (*(uint8_t *)((char *)(v0) + 74));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_reconfig)(s0); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 28);
    v1 = *(uint32_t *)((char *)s0 + 32);
    v0 = *(uint32_t *)((char *)s0 + 92);
    gp = local_10;
    *(uint32_t *)((char *)s0 + 736) = v1;
    *(uint32_t *)((char *)s0 + 732) = a0;
    a0 = *(uint8_t *)((char *)v0 + 56);
    a2 = *(uint8_t *)((char *)s0 + 86);
    v1 = *(uint32_t *)((char *)s0 + 88);
    *(uint8_t *)((char *)s0 + 740) = a0;
    a1 = *(uint32_t *)((char *)v0 + 60);
    a0 = *(uint32_t *)((char *)s0 + 176);
    t9 = *(uint32_t *)((char *)gp + -32468);
    *(uint32_t *)((char *)s0 + 744) = a1;
    a3 = *(uint8_t *)((char *)v0 + 64);
    a1 = s0 + 184;
    *(uint8_t *)((char *)s0 + 748) = a3;
    a3 = *(uint32_t *)((char *)v0 + 68);
    *(uint32_t *)((char *)s0 + 752) = a3;
    a3 = *(uint8_t *)((char *)v0 + 72);
    *(uint8_t *)((char *)s0 + 756) = a3;
    v0 = *(uint8_t *)((char *)v0 + 73);
    *(uint8_t *)((char *)s0 + 758) = a2;
    *(uint32_t *)((char *)s0 + 760) = v1;
    *(uint8_t *)((char *)s0 + 757) = v0;
    ra = local_1c;
    s0 = local_18;

    /* fragment 8: IndirectTailCall */
    /* unmatched fragment 8 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 7bc18:	03200008 	jr	t9 */
    /* asm: 7bc1c:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
