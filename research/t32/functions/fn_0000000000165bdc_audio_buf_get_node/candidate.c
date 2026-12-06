
int32_t audio_buf_get_node(uintptr_t a0, uint32_t a1)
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
    gp = 0xa3ec4;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (a0 == 0) { goto audio_buf_get_node0x84; }

    /* fragment 3: Branch */
    v0 = 1;
    if (a1 == 0) { goto audio_buf_get_node0x40; }

    /* fragment 4: Branch */
    if (a1 != v0) { goto audio_buf_get_node0x54; }

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 4);
    t9 = *(uint32_t *)((char *)gp + -27936);

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165c14:	03200008 	jr	t9 */
    /* asm: 165c18:	27bd0020 	addiu	sp,sp,32 */

audio_buf_get_node0x40:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 0);
    t9 = *(uint32_t *)((char *)gp + -27936);

    /* fragment 9: IndirectTailCall */
    /* unmatched fragment 9 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165c28:	03200008 	jr	t9 */
    /* asm: 165c2c:	27bd0020 	addiu	sp,sp,32 */

audio_buf_get_node0x54:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13972, (*(uint32_t *)((char *)(gp) + -32696)) + 13728, 302, a1); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_get_node0x78:
    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_get_node0x84:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13948, (*(uint32_t *)((char *)(gp) + -32696)) + 13728, 292); /* jalr target resolved by relocation */

    /* fragment 15: Branch */
    goto audio_buf_get_node0x78;

    return (int32_t)v0;
}
