
int32_t i264e_reconfig_deinit(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1703936;
    gp = gp - 21056;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0 + 11312); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 10816);

    /* fragment 2: Branch */
    gp = local_10;
    if (a1 == 0) { goto i264e_reconfig_deinit0x4c; }

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 6ed18:	8e1902c8 	lw	t9,712(s0) */
    /* asm: 6ed1c:	0320f809 	jalr	t9 */
    /* asm: 6ed20:	8e040000 	lw	a0,0(s0) */

    /* fragment 4: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 10816) = 0;

i264e_reconfig_deinit0x4c:
    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11000);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto i264e_reconfig_deinit0x68; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 11000) = 0;

i264e_reconfig_deinit0x68:
    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 11340);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto i264e_reconfig_deinit0x80; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s0 + 11340) = 0;

i264e_reconfig_deinit0x80:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = 0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
