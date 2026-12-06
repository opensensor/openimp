
uint32_t func_socket_release_listenfd(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbe8f8;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = *(uint32_t *)((char *)gp + -27864);
    local_10 = gp;
    local_24 = ra;
    v0 = *(uint32_t *)((char *)s0 + 0);
    local_20 = s1;

    /* fragment 2: Branch */
    if (v0 != 0) { goto func_socket_release_listenfd0x40; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_release_listenfd0x40:
    /* fragment 4: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 2844, s1 - 2704, 609); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_10;
    a3 = v0;
    v0 = -1;
    a0 = *(uint32_t *)((char *)gp + -32696);
    *(uint32_t *)((char *)s0 + 0) = v0;
    ra = local_24;
    s0 = local_1c;
    a1 = s1 - 2704;
    t9 = *(uint32_t *)((char *)gp + -29488);
    s1 = local_20;
    a2 = 613;
    a0 = a0 - 2828;

    /* fragment 7: IndirectTailCall */
    /* unmatched fragment 7 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14b244:	03200008 	jr	t9 */
    /* asm: 14b248:	27bd0028 	addiu	sp,sp,40 */

    return (uint32_t)v0;
}
