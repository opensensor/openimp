
void __jz_imp_video_container_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x13d398;

    /* fragment 1: Branch */
    if (a0 == 0) { goto __jz_imp_video_container_deinit0x1a4; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: StackAccess */
    local_10 = gp;
    local_44 = ra;
    local_28 = s1;
    local_24 = s0;
    s2 = a0;
    local_18 = 0;
    s3 = 0;
    s7 = (uintptr_t)&local_18;
    s6 = a0 + 32;
    s5 = a0 + 64;
    s4 = 3;

__jz_imp_video_container_deinit0x5c:
    /* fragment 4: Branch */
    s0 = s2;
    if (s3 == 0) { goto __jz_imp_video_container_deinit0x74; }

    /* fragment 5: CallSetup */
    s0 = s3 ^ 1;
    v0 = s6;
    s0 = v0;

__jz_imp_video_container_deinit0x74:
    /* fragment 6: CallSetup */
    s1 = s0 + 24;

__jz_imp_video_container_deinit0x78:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_pop_queue)(s0, s1, s7); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    v0 = local_18;

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 == 0) { goto __jz_imp_video_container_deinit0xe8; }

__jz_imp_video_container_deinit0x98:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 8);

    /* fragment 11: Branch */
    a0 = v1;
    if (v1 == 0) { goto __jz_imp_video_container_deinit0x78; }

    /* fragment 12: MemoryAccess */
    t9 = *(uint32_t *)((char *)v0 + 16);

    /* fragment 13: Branch */
    if (t9 == 0) { goto __jz_imp_video_container_deinit0x78; }

    /* fragment 14: CallSetup */
    /* unmatched fragment 14 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: cc7b8:	0320f809 	jalr	t9 */
    /* asm: cc7bc:	00000000 	nop */

    /* fragment 15: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)local_18 + 4) = local_18;
    *(uint32_t *)((char *)local_18 + 0) = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_pop_queue)(s0, s1, s7); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    v0 = local_18;

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 != 0) { goto __jz_imp_video_container_deinit0x98; }

__jz_imp_video_container_deinit0xe8:
    /* fragment 18: CallSetup */
    s3 = s3 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0); /* jalr target resolved by relocation */

    /* fragment 19: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 28) = s1;

    /* fragment 20: Branch */
    *(uint32_t *)((char *)s0 + 24) = s1;
    if (s3 != s4) { goto __jz_imp_video_container_deinit0x5c; }

    /* fragment 21: MemoryAccess */
    s0 = *(uint32_t *)((char *)s2 + 100);
    s1 = s0 - 1;

    /* fragment 22: Branch */
    if (s1 < 0) { goto __jz_imp_video_container_deinit0x1ac; }

    /* fragment 23: CallSetup */
    v0 = s0 << 2;
    a0 = *(uint32_t *)((char *)s2 + 96);
    s0 = s0 << 4;
    s0 = v0 + s0;
    s0 = s0 - 20;
    s3 = -1;

__jz_imp_video_container_deinit0x130:
    /* fragment 24: CallSetup */
    s1 = s1 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(a0 + s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 25: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 96);
    gp = local_10;
    v0 = a0 + s0;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = 0;

    /* fragment 26: Branch */
    s0 = s0 - 20;
    if (s1 != s3) { goto __jz_imp_video_container_deinit0x130; }

__jz_imp_video_container_deinit0x160:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 28: StackAccess */
    gp = local_10;
    ra = local_44;
    s7 = local_40;
    s6 = local_3c;
    s5 = local_38;
    s4 = local_34;
    s3 = local_30;
    s1 = local_28;
    s0 = local_24;
    a0 = s2;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s2 = local_2c;

    /* fragment 29: IndirectTailCall */
    /* unmatched fragment 29 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: cc8a4:	03200008 	jr	t9 */
    /* asm: cc8a8:	27bd0048 	addiu	sp,sp,72 */

__jz_imp_video_container_deinit0x1a4:
    /* fragment 30: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: cc8b0:	00000000 	nop */

__jz_imp_video_container_deinit0x1ac:
    /* fragment 32: Branch */
    a0 = *(uint32_t *)((char *)(s2) + 96);
    goto __jz_imp_video_container_deinit0x160;

}
