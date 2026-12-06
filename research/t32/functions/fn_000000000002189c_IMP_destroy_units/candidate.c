
void IMP_destroy_units(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e8204;

    /* fragment 1: Branch */
    if (a0 == 0) { goto IMP_destroy_units0x158; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: CallSetup */
    s4 = a0 + 32;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 32); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    s0 = *(uint32_t *)((char *)s1 + 60);
    s3 = s1 + 56;
    s5 = *(uint32_t *)((char *)gp + -32740);

    /* fragment 5: Branch */
    s2 = s5 + 21844;
    if (s0 == s3) { goto IMP_destroy_units0xd0; }

IMP_destroy_units0x64:
    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 4)) + 0) = (*(uint32_t *)((char *)(s0) + 0));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 4) = (*(uint32_t *)((char *)(s0) + 4));
    *(uint32_t *)((char *)s0 + 4) = 0;
    *(uint32_t *)((char *)s0 + 0) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s0 + -4) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + -40)) + 0) = (*(uint32_t *)((char *)(s0) + -44));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + -44)) + 4) = (*(uint32_t *)((char *)(s0) + -40));
    *(uint32_t *)((char *)s0 + -40) = 0;
    *(uint32_t *)((char *)s0 + -44) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0 - 44); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 60);

    /* fragment 10: Branch */
    gp = local_10;
    if (s0 != s3) { goto IMP_destroy_units0x64; }

IMP_destroy_units0xd0:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s4); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s4); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s5 + 21844); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s1 + -4) = 0;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + -40)) + 0) = (*(uint32_t *)((char *)(s1) + -44));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + -44)) + 4) = (*(uint32_t *)((char *)(s1) + -40));
    *(uint32_t *)((char *)s1 + -40) = 0;
    *(uint32_t *)((char *)s1 + -44) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s1 - 44); /* jalr target resolved by relocation */

    /* fragment 15: StackAccess */
    gp = local_10;
    ra = local_34;
    s4 = local_2c;
    s3 = local_28;
    s2 = local_24;
    s1 = local_20;
    s0 = local_1c;
    a0 = s5 + 21844;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s5 = local_30;

    /* fragment 16: IndirectTailCall */
    /* unmatched fragment 16 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 219ec:	03200008 	jr	t9 */
    /* asm: 219f0:	27bd0038 	addiu	sp,sp,56 */

IMP_destroy_units0x158:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 219f8:	00000000 	nop */

}
