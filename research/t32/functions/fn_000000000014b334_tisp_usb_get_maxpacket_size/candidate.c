
int32_t tisp_usb_get_maxpacket_size(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 6292;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21752), 536870912 + 19713, *(uint32_t *)((char *)(gp) + -26908)); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    ra = local_1c;
    v0 = *(uint32_t *)((char *)gp + -26908);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29488);
    a1 = *(uint16_t *)((char *)v0 + 0);
    a0 = a0 - 2448;

    /* fragment 2: IndirectTailCall */
    /* unmatched fragment 2 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14b384:	03200008 	jr	t9 */
    /* asm: 14b388:	27bd0020 	addiu	sp,sp,32 */

    return (int32_t)v0;
}
