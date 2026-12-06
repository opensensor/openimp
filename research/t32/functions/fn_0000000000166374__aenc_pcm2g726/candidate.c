
int32_t _aenc_pcm2g726(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa372c;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_40 = s3;
    local_34 = s0;
    local_44 = ra;
    local_3c = s2;
    local_38 = s1;
    s0 = a0;

    /* fragment 2: Branch */
    s3 = a1;
    if (a0 == 0) { goto _aenc_pcm2g7260xdc; }

    /* fragment 3: MemoryAccess */
    s1 = *(uint32_t *)((char *)gp + -32636);

_aenc_pcm2g7260x38:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 23324);

_aenc_pcm2g7260x3c:
    /* fragment 5: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (v0 == 0) { goto _aenc_pcm2g7260x7c; }

    /* fragment 6: Arithmetic */
    v0 = a2 >> 31;
    a3 = v0 + a2;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    a2 = s0;
    a1 = s3;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    a0 = s2 + 23248;

    /* fragment 11: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -28804);
    s2 = local_3c;
    a3 = (int32_t)a3 >> 1;

    /* fragment 12: IndirectTailCall */
    /* unmatched fragment 12 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1663e8:	03200008 	jr	t9 */
    /* asm: 1663ec:	27bd0048 	addiu	sp,sp,72 */

_aenc_pcm2g7260x7c:
    /* fragment 13: CallSetup */
    local_28 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)g726_init)(s2 + 23248, 32000, a2); /* jalr target resolved by relocation */

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 23324);
    a2 = local_28;
    gp = local_20;
    v0 = v0 + 1;
    *(uint32_t *)((char *)s1 + 23324) = v0;
    v0 = a2 >> 31;
    a3 = v0 + a2;
    ra = local_44;
    s1 = local_38;
    a2 = s0;
    a1 = s3;
    s0 = local_34;
    s3 = local_40;
    a0 = s2 + 23248;
    t9 = *(uint32_t *)((char *)gp + -28804);
    s2 = local_3c;
    a3 = (int32_t)a3 >> 1;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 166448:	03200008 	jr	t9 */
    /* asm: 16644c:	27bd0048 	addiu	sp,sp,72 */

_aenc_pcm2g7260xdc:
    /* fragment 16: Branch */
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    if (a1 != 0) { goto _aenc_pcm2g7260x38; }

    /* fragment 17: Branch */
    v0 = *(uint32_t *)((char *)(s1) + 23324);
    if (a2 != 0) { goto _aenc_pcm2g7260x3c; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14164;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 14816;
    local_14 = 90;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14060;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14004); /* jalr target resolved by relocation */

    /* fragment 20: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 21: Arithmetic */
    v0 = -1;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
