
void IMP_free_unit(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1e7be0;

    /* fragment 1: Branch */
    if (a0 == 0) { goto IMP_free_unit0xa0; }

    /* fragment 2: Branch */
    if (a1 == 0) { goto IMP_free_unit0xa0; }

    /* fragment 3: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 4: CallSetup */
    s2 = a0 + 32;
    s0 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 32); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)memset((void *)(uintptr_t)s1, 0, *(uint32_t *)((char *)(s0) + 72)); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    v0 = *(uint32_t *)((char *)s0 + 64);
    v1 = s0 + 64;
    *(uint32_t *)((char *)s0 + 64) = s1;
    ra = local_24;
    *(uint32_t *)((char *)s1 + 4) = v1;
    *(uint32_t *)((char *)s1 + 0) = v0;
    s0 = local_18;
    *(uint32_t *)((char *)v0 + 4) = s1;
    s1 = local_1c;
    a0 = s2;
    t9 = *(uint32_t *)((char *)gp + -31244);
    s2 = local_20;

    /* fragment 7: IndirectTailCall */
    /* unmatched fragment 7 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 21f58:	03200008 	jr	t9 */
    /* asm: 21f5c:	27bd0028 	addiu	sp,sp,40 */

IMP_free_unit0xa0:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 21f64:	00000000 	nop */

}
