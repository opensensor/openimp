
int32_t audio_buf_free(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa3f48;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;
    local_18 = s0;

    /* fragment 2: Branch */
    s0 = a0;
    if (a0 == 0) { goto audio_buf_free0x5c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)buf_list_free)(*(uint32_t *)((char *)(a0) + 0)); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)buf_list_free)(*(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 5: StackAccess */
    gp = local_10;
    ra = local_1c;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_18;

    /* fragment 6: IndirectTailCall */
    /* unmatched fragment 6 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165bac:	03200008 	jr	t9 */
    /* asm: 165bb0:	27bd0020 	addiu	sp,sp,32 */

audio_buf_free0x5c:
    /* fragment 7: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    ra = local_1c;
    s0 = local_18;
    t9 = *(uint32_t *)((char *)gp + -29488);
    a2 = 281;
    a1 = a1 + 13728;
    a0 = a0 + 13816;

    /* fragment 8: IndirectTailCall */
    /* unmatched fragment 8 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 165bd4:	03200008 	jr	t9 */
    /* asm: 165bd8:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
