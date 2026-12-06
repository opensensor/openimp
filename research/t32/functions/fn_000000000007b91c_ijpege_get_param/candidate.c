
int32_t ijpege_get_param(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18e184;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    v0 = 1;
    if (a1 == 0) { goto ijpege_get_param0x5c; }

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30300);
    if (a1 != v0) { goto ijpege_get_param0x3c; }

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -27848);
    a1 = a2;

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 7b950:	03200008 	jr	t9 */
    /* asm: 7b954:	27bd0020 	addiu	sp,sp,32 */

ijpege_get_param0x3c:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ijpege_log)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = -1;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

ijpege_get_param0x5c:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28832);
    a1 = a2;

    /* fragment 13: IndirectTailCall */
    /* unmatched fragment 13 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 7b984:	03200008 	jr	t9 */
    /* asm: 7b988:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
