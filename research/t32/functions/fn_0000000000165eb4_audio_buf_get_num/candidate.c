
int32_t audio_buf_get_num(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa3bec;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (a0 == 0) { goto audio_buf_get_num0x84; }

    /* fragment 3: Branch */
    v0 = 1;
    if (a1 == 0) { goto audio_buf_get_num0x5c; }

    /* fragment 4: Branch */
    a3 = a1;
    if (a1 == v0) { goto audio_buf_get_num0x70; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13972, (*(uint32_t *)((char *)(gp) + -32696)) + 13728, 368); /* jalr target resolved by relocation */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_get_num0x50:
    /* fragment 7: Arithmetic */
    v0 = 0;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_get_num0x5c:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27012);

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165f1c:	03200008 	jr	t9 */
    /* asm: 165f20:	27bd0020 	addiu	sp,sp,32 */

audio_buf_get_num0x70:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 4);
    t9 = *(uint32_t *)((char *)gp + -27012);

    /* fragment 14: IndirectTailCall */
    /* unmatched fragment 14 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165f30:	03200008 	jr	t9 */
    /* asm: 165f34:	27bd0020 	addiu	sp,sp,32 */

audio_buf_get_num0x84:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13948, (*(uint32_t *)((char *)(gp) + -32696)) + 13728, 358); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    goto audio_buf_get_num0x50;

    return (int32_t)v0;
}
