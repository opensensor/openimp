
int32_t func_usb_check_version(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1a = 0;
    uint32_t local_2b = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 8548;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_get_cpu_type)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto func_usb_check_version0x94; }

    /* fragment 2: Arithmetic */
    v1 = 1;

    /* fragment 3: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29724);
    if (v0 == v1) { goto func_usb_check_version0xec; }

func_usb_check_version0x44:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s1, 1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)v0 + 0) = s2;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_send)(v0, s1); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    ra = local_3c;
    s2 = local_38;
    s1 = local_34;
    a0 = s0;
    t9 = *(uint32_t *)((char *)gp + -31668);
    s0 = local_30;

    /* fragment 7: IndirectTailCall */
    /* unmatched fragment 7 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14bc90:	03200008 	jr	t9 */
    /* asm: 14bc94:	27bd0040 	addiu	sp,sp,64 */

func_usb_check_version0x94:
    /* fragment 8: CallSetup */
    a1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -29724);
    s0 = (uintptr_t)&local_18;
    a0 = s0;
    a2 = 19;
    a1 = a1 - 3580;

func_usb_check_version0xac:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strncpy)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    local_2b = 0;
    v0 = (uintptr_t)memmove((void *)(uintptr_t)s0, (void *)(uintptr_t)&local_1a, 9); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)atoi)(s0); /* jalr target resolved by relocation */

    /* fragment 12: Arithmetic */
    s2 = v0;

    /* fragment 13: Branch */
    gp = local_10;
    goto func_usb_check_version0x44;

func_usb_check_version0xec:
    /* fragment 14: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32696);
    s0 = (uintptr_t)&local_18;
    a0 = s0;
    a2 = 19;

    /* fragment 15: Branch */
    a1 = a1 - 3568;
    goto func_usb_check_version0xac;

    return (int32_t)v0;
}
