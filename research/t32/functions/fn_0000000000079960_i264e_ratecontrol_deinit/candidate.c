
int32_t i264e_ratecontrol_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x190140;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = a0;
    a0 = *(uint32_t *)((char *)a0 + 3104);
    local_10 = gp;
    local_20 = s1;
    local_24 = ra;

    /* fragment 2: Branch */
    s1 = *(uint32_t *)((char *)(s0) + 3108);
    if (a0 <= 0) { goto i264e_ratecontrol_deinit0x40; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;

i264e_ratecontrol_deinit0x40:
    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27436);
    if (s1 == 0) { goto i264e_ratecontrol_deinit0x68; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getpagesize)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(s1, v0 << 2); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_10;

i264e_ratecontrol_deinit0x68:
    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    v0 = v0 - 4;
    v0 = v0 < 4;

    /* fragment 10: Branch */
    if (v0 != 0) { goto i264e_ratecontrol_deinit0x8c; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

i264e_ratecontrol_deinit0x8c:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    a0 = s0 + 864;

    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31532);
    s0 = local_1c;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 799fc:	03200008 	jr	t9 */
    /* asm: 79a00:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
