
int32_t clear_msg(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 11504;
    gp = gp + t9;
    s7 = a0 + 272;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 272); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 232);
    v0 = v0 < 2;

    /* fragment 2: Branch */
    gp = local_28;
    if (v0 != 0) { goto clear_msg0x100; }

    /* fragment 3: CallSetup */
    s1 = *(uint32_t *)((char *)gp + -32720);
    s4 = *(uint32_t *)((char *)gp + -32720);
    s3 = *(uint32_t *)((char *)gp + -32720);
    s2 = *(uint32_t *)((char *)gp + -32720);
    s6 = s0 + 252;
    s1 = s1 + 27276;
    s4 = s4 + 26724;
    s3 = s3 + 26548;
    s5 = 156;
    s2 = s2 + 26480;

clear_msg0x84:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_28;
    local_24 = *(uint32_t *)((char *)(s0) + 232);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, s2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 232) = ((*(uint32_t *)((char *)(s0) + 232)) - 1);
    *(uint32_t *)((char *)s0 + 228) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 228)) + 4));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s6); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 232);
    v0 = v0 < 2;

    /* fragment 8: Branch */
    gp = local_28;
    if (v0 == 0) { goto clear_msg0x84; }

clear_msg0x100:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    a0 = s7;

    /* fragment 11: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31244);
    s7 = local_50;

    /* fragment 12: IndirectTailCall */
    /* unmatched fragment 12 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 26edc:	03200008 	jr	t9 */
    /* asm: 26ee0:	27bd0058 	addiu	sp,sp,88 */

    return (int32_t)v0;
}
