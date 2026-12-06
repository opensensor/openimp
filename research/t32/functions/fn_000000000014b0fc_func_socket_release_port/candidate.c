
int32_t func_socket_release_port(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbe9a4;

    /* fragment 1: StackAccess */
    local_20 = s1;
    s1 = *(uint32_t *)((char *)gp + -32224);
    local_1c = s0;
    local_10 = gp;
    s0 = *(uint32_t *)((char *)s1 + 0);
    local_24 = ra;

    /* fragment 2: Branch */
    if (s0 == 0) { goto func_socket_release_port0x70; }

func_socket_release_port0x30:
    /* fragment 3: CallSetup */
    *(uint32_t *)((char *)s1 + 0) = (*(uint32_t *)((char *)(s0) + 12));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(s0 + 4); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s0); /* jalr target resolved by relocation */

    /* fragment 6: MemoryAccess */
    s0 = *(uint32_t *)((char *)s1 + 0);

    /* fragment 7: Branch */
    gp = local_10;
    if (s0 != 0) { goto func_socket_release_port0x30; }

func_socket_release_port0x70:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(gp) + -32636)) + 21704); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_10;
    ra = local_24;
    s1 = local_20;
    s0 = local_1c;
    t9 = *(uint32_t *)((char *)gp + -30800);

    /* fragment 11: IndirectTailCall */
    /* unmatched fragment 11 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14b1a0:	03200008 	jr	t9 */
    /* asm: 14b1a4:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
