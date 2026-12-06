
int32_t I265eDecTypeAndRD_releaseRef(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1572864;
    gp = gp + 27184;
    gp = gp + t9;
    s2 = a0 + 4624;
    local_10 = gp;
    s1 = a0;
    s0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(a0 + 4624); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 8960);
    gp = local_10;
    s0 = s0 + 8964;

    /* fragment 2: Branch */
    s1 = s1 + 4648;
    if (v1 != 0) { goto I265eDecTypeAndRD_releaseRef0x64; }

    /* fragment 3: Branch */
    goto I265eDecTypeAndRD_releaseRef0x94;

I265eDecTypeAndRD_releaseRef0x58:
    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + -4);

    /* fragment 5: Branch */
    if (v1 == 0) { goto I265eDecTypeAndRD_releaseRef0x94; }

I265eDecTypeAndRD_releaseRef0x64:
    /* fragment 6: MemoryAccess */
    v0 = *(uint32_t *)((char *)v1 + 220);
    s0 = s0 + 4;
    v0 = v0 - 1;

    /* fragment 7: Branch */
    int _bc_v0_7 = v0 != 0;
    *(uint32_t *)((char *)v1 + 220) = v0;
    if (_bc_v0_7) { goto I265eDecTypeAndRD_releaseRef0x58; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(s1); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + -4);

    /* fragment 10: Branch */
    gp = local_10;
    if (v1 != 0) { goto I265eDecTypeAndRD_releaseRef0x64; }

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

I265eDecTypeAndRD_releaseRef0x94:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    a0 = s2;

    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31244);
    s2 = local_20;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 83118:	03200008 	jr	t9 */
    /* asm: 8311c:	27bd0028 	addiu	sp,sp,40 */

    return (int32_t)v0;
}
