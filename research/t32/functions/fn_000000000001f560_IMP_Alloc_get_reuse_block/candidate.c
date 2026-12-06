
int64_t IMP_Alloc_get_reuse_block(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1ea540;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_34 = ra;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32740);
    if (a0 == 0) { goto IMP_Alloc_get_reuse_block0x100; }

    /* fragment 3: Arithmetic */
    v0 = 1;
    s0 = a0;
    s1 = s1 + 21608;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s1 + 56);

    /* fragment 5: Branch */
    s2 = a1;
    if (v1 == v0) { goto IMP_Alloc_get_reuse_block0x5c; }

    /* fragment 6: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32708);
    t9 = t9 - 10212;
    v0 = (uintptr_t)IMP_init_part_1(a0);

    /* fragment 7: Branch */
    gp = local_20;
    if (v0 != 0) { goto IMP_Alloc_get_reuse_block0xa0; }

IMP_Alloc_get_reuse_block0x5c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)continuous_request_reuse_block)(s0 + 136, s0 + 128, s2); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    /* unmatched fragment 9 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1f5d0:	8e39006c 	lw	t9,108(s1) */
    /* asm: 1f5d4:	8e040080 	lw	a0,128(s0) */
    /* asm: 1f5d8:	0320f809 	jalr	t9 */
    /* asm: 1f5dc:	00408825 	move	s1,v0 */

    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)s0 + 132) = v0;
    v0 = s1;

IMP_Alloc_get_reuse_block0x88:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Alloc_get_reuse_block0xa0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 20672;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 23064;
    local_18 = v1;
    v1 = 829;

IMP_Alloc_get_reuse_block0xd0:
    /* fragment 14: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32720)) + 19848;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32720)) + 19788); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    v0 = -1;
    goto IMP_Alloc_get_reuse_block0x88;

IMP_Alloc_get_reuse_block0x100:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32720);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 21976;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32720);
    v1 = v1 + 23064;
    local_18 = v1;

    /* fragment 18: Branch */
    v1 = 824;
    goto IMP_Alloc_get_reuse_block0xd0;

IMP_init_part_1:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
