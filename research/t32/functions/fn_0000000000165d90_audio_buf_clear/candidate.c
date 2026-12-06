
int32_t audio_buf_clear(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa3d10;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;
    local_18 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31160);
    if (a0 == 0) { goto audio_buf_clear0x84; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);

    /* fragment 4: Branch */
    s0 = a0;
    if (v0 == 0) { goto audio_buf_clear0xcc; }

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 6: Branch */
    if (v0 != 0) { goto audio_buf_clear0x58; }

    /* fragment 7: Branch */
    goto audio_buf_clear0xf8;

audio_buf_clear0x44:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_put_node)(s0, v0, 0); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;

audio_buf_clear0x58:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_get_node)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_10;

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30768);
    if (v0 != 0) { goto audio_buf_clear0x44; }

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_clear0x84:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_10;
    a3 = v0;
    a2 = 254;
    t9 = *(uint32_t *)((char *)gp + -29488);

audio_buf_clear0xac:
    /* fragment 17: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    ra = local_1c;
    s0 = local_18;
    a1 = a1 + 13728;
    a0 = a0 + 13788;

    /* fragment 18: IndirectTailCall */
    /* unmatched fragment 18 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165e54:	03200008 	jr	t9 */
    /* asm: 165e58:	27bd0020 	addiu	sp,sp,32 */

audio_buf_clear0xcc:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_10;
    a3 = v0;
    a2 = 259;

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto audio_buf_clear0xac;

audio_buf_clear0xf8:
    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 25: StackAccess */
    gp = local_10;
    a3 = v0;
    a2 = 264;

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto audio_buf_clear0xac;

    return (int32_t)v0;
}
