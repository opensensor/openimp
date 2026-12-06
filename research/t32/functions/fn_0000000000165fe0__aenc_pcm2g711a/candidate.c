
int32_t _aenc_pcm2g711a(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa3ac0;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_2c = ra;

    /* fragment 2: Branch */
    v1 = a1;
    if (a0 == 0) { goto _aenc_pcm2g711a0x44; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

_aenc_pcm2g711a0x24:
    /* fragment 4: Arithmetic */
    v0 = a2 >> 31;

_aenc_pcm2g711a0x28:
    /* fragment 5: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32060);
    a2 = v0 + a2;
    a1 = a0;
    a2 = (int32_t)a2 >> 1;
    a0 = v1;

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 16601c:	03200008 	jr	t9 */
    /* asm: 166020:	27bd0030 	addiu	sp,sp,48 */

_aenc_pcm2g711a0x44:
    /* fragment 7: Branch */
    if (a1 != 0) { goto _aenc_pcm2g711a0x24; }

    /* fragment 8: Branch */
    v0 = a2 >> 31;
    if (a2 != 0) { goto _aenc_pcm2g711a0x28; }

    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 14012;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 14864;
    local_14 = 48;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 14060;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 14004); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = -1;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
