
int32_t ijpege_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 6744;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0 + 1552); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_icodec_release_vbinfo)(s0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_icodec_deinit)(s0); /* jalr target resolved by relocation */

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 20);

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto ijpege_deinit0x68; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 1376)); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;

ijpege_deinit0x68:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    a0 = s0;

    /* fragment 9: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_18;

    /* fragment 10: IndirectTailCall */
    /* unmatched fragment 10 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 7b570:	03200008 	jr	t9 */
    /* asm: 7b574:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
